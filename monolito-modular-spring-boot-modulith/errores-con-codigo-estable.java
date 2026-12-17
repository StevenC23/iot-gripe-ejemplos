public class DomainException extends RuntimeException {
    private final HttpStatus status;
    private final String code; // TOO_SOON, CARD_NOT_FOUND, REWARD_PENDING...
}

@RestControllerAdvice
@Order(-1)
class ApiExceptionHandler {

    @ExceptionHandler(DomainException.class)
    ProblemDetail manejar(DomainException e) {
        ProblemDetail p = ProblemDetail.forStatusAndDetail(e.getStatus(), e.getMessage());
        p.setProperty("code", e.getCode());
        return p;
    }
}
