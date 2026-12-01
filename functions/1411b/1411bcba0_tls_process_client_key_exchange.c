/* tls_process_client_key_exchange @ 0x1411bcba0
 * name: tls_process_client_key_exchange (string, likely)
 * source (likely, from 3 reporter calls): ssl\statem\statem_srvr.c:3297-3343
 * name from strings (likely, unique): "tls_process_client_key_exchange" in ssl\statem\statem_srvr.c:3297-3336
 * 389 bytes, 23 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bcbb0 __chkstk
 *   0x1411bcbd0 tls_process_cke_psk_preamble
 *   0x1411bcbea sub_1411f1920
 *   0x1411bcc02 sub_1411f1a40
 *   0x1411bcc20 sub_1411c3100
 *   0x1411bcc33 tls_process_cke_rsa
 *   0x1411bcc48 tls_process_cke_dhe
 *   0x1411bcc5b tls_process_cke_ecdhe
 *   0x1411bcc6e tls_process_cke_srp
 *   0x1411bcc81 tls_process_cke_gost
 *   0x1411bcc94 tls_process_cke_gost18
 *   0x1411bccb2 sub_1411f1920
 *   0x1411bccca sub_1411f1a40
 *   0x1411bcce0 sub_1411a0480
 *   0x1411bcd00 sub_1411e1820
 * structure: 11 ifs, 0 switches, 0 loops, 9 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5af68 "tls_process_client_key_exchange"
 * interface:
 *   signature: i32@rax tls_process_client_key_exchange(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bcba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_1411bcba0_32 * */
    uint8_t _pad_0x2e8[136];
    uint64_t f0x370_64; /* pointer */
    uint64_t f0x378_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bcba0_0) == 896, "");

struct s_1411bcba0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bcba0_1) == 16, "");

struct s_1411bcba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bcba0_32) == 32, "");

// 0x1411bcba0 tls_process_client_key_exchange (389 bytes)
// likely: the result (heuristic)
int32_t tls_process_client_key_exchange(struct s_1411bcba0_0 *a1, struct s_1411bcba0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    __chkstk();
    v1 = *(uint32_u *)(a1->f0x2e0_64 + 28);
    if ((v1 & 0x1c8) != 0) {
        if ((uint32_t)tls_process_cke_psk_preamble(a1, a2) == 0) goto L_b22;
    }
    if (((uint8_t)v1 & 8) == 0) {
        if (((uint8_t)v1 & 0x41) != 0) {
            v2 = tls_process_cke_rsa(a1, a2);
            goto L_b18;
        }
        if ((v1 & 0x102) != 0) {
            v2 = tls_process_cke_dhe(a1, a2);
            goto L_b18;
        }
        if (((uint8_t)v1 & 0x84) != 0) {
            v2 = tls_process_cke_ecdhe(a1, a2);
            goto L_b18;
        }
        if (((uint8_t)v1 & 0x20) != 0) {
            v2 = tls_process_cke_srp(a1, a2);
            goto L_b18;
        }
        if (((uint8_t)v1 & 0x10) != 0) {
            v2 = tls_process_cke_gost(a1, a2);
            goto L_b18;
        }
        if ((v1 >> 9) & 1) {
            v2 = tls_process_cke_gost18(a1, a2);
            goto L_b18;
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3336, "tls_process_client_key_exchange");
        v3 = 80;
        v4 = 249;
    } else {
        if (a2->f0x8_64 == 0) {
            v2 = sub_1411c3100(a1, 0, 0, 0);
            goto L_b18;
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3297, "tls_process_client_key_exchange");
        v3 = 50;
        v4 = 159;
    }
    sub_1411a0480(a1, v3, v4, 0);
    goto L_b22;
L_b18:
    if ((uint32_t)v2 != 0) {
        return 2;
    }
L_b22:
    sub_1411e1820(a1->f0x370_64, a1->f0x378_64, "ssl\\statem\\statem_srvr.c", 3343) /* likely */;
    a1->f0x370_64 = 0;
    a1->f0x378_64 = 0;
    return 0;
}
