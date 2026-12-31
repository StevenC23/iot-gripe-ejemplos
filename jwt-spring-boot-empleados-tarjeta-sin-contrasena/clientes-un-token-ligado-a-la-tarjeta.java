http.authorizeHttpRequests(auth -> auth
    .requestMatchers("/v1/auth/login", "/v1/auth/refresh", "/v1/auth/logout").permitAll()
    .requestMatchers("/v1/public/**").permitAll()
    .requestMatchers("/v1/cards/me/**").hasRole("CUSTOMER")
    .anyRequest().hasAnyRole("OWNER", "MANAGER", "CASHIER"));
