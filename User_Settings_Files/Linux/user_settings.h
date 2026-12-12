#ifndef _LINUX_USER_SETTINGS_H_
#define _LINUX_USER_SETTINGS_H_

/* Core Transport & TLS/DTLS Protocols */
#define USE_WOLFSSL_IO
#define WOLFSSL_TLS13
#define WOLFSSL_DTLS
#define WOLFSSL_DTLS13
#define WOLFSSL_SEND_HRR_COOKIE
#define WOLFSSL_DTLS_CID
#define HAVE_TLS_EXTENSIONS
#define HAVE_SUPPORTED_CURVES
#define HAVE_EXTENDED_MASTER
#define HAVE_SECURE_RENEGOTIATION

/* Key Derivation & Hashing Prerequisites */
#define HAVE_HKDF
#define WOLFSSL_SHA224
#define WOLFSSL_SHA384
#define WOLFSSL_SHA512
#define WOLFSSL_SHA3
#define WOLFSSL_SHAKE128
#define WOLFSSL_SHAKE256

/* Symmetric Ciphers (AES + Camellia) */
#define HAVE_AESGCM
#define WOLFSSL_AESGCM_STREAM
#define HAVE_CAMELLIA

/* Asymmetric Cryptography (RSA + ECC + Curve448/ED448) */
#define WC_RSA_PSS
#define WC_RSA_BLINDING
#define WOLFSSL_KEY_GEN
#define HAVE_FFDHE_4096
#define HAVE_ECC
#define ECC_SHAMIR
#define ECC_TIMING_RESISTANT
#define HAVE_ED448
#define HAVE_CURVE448

/* Architecture-Specific Single Precision (SP) Math */
#if defined(__x86_64__) || defined(_M_X64)
    #define WOLFSSL_SP_X86_64
#elif defined(__aarch64__) || defined(_M_ARM64)
    #define WOLFSSL_SP_ARM64
#else
    #define WOLFSSL_SP_MATH_ALL
#endif
#define SP_INT_BITS 4096

/* Post-Quantum Cryptography (ML-KEM, ML-DSA, FrodoKEM, SLH-DSA) */
#define HAVE_MLKEM
#define WOLFSSL_HAVE_MLKEM
#define WOLFSSL_WC_MLKEM

#define HAVE_MLDSA
#define WOLFSSL_HAVE_MLDSA
#define WOLFSSL_WC_MLDSA

#define WOLFSSL_HAVE_FRODOKEM
#define WOLFSSL_FRODOKEM_SHAKE

#define WOLFSSL_HAVE_SLHDSA
#define WOLFSSL_WC_SLHDSA

/* Certificates, CRL, OCSP & General API Exports */
#define NO_MULTIBYTE_PRINT
#define HAVE_CRL
#define HAVE_CRL_MONITOR
#define HAVE_OCSP
#define HAVE_OCSP_RESPONDER
#define WOLFSSL_CERT_GEN
#define WOLFSSL_CERT_REQ
#define WOLFSSL_CERT_EXT
#define HAVE_CERTIFICATE_STATUS_REQUEST

/* Library & API Compatibility Exports */
#define OPENSSL_EXTRA
#define WOLFSSL_RIPEMD
#define NO_PSK
#define WOLFSSL_SNIFFER

#endif /* _LINUX_USER_SETTINGS_H_ */
