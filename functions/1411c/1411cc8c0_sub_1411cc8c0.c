/* sub_1411cc8c0 @ 0x1411cc8c0
 * source (likely, from 2 reporter calls): ssl\statem\statem_clnt.c:2699-2704
 * contains code of (likely; no name: none is this function's alone): tls_process_initial_server_flight (ssl\statem\statem_clnt.c:2699-2704, in 2 functions)
 * 239 bytes, 12 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411cc8c7 __chkstk
 *   0x1411cc8d2 ssl3_check_cert_and_algorithm
 *   0x1411cc909 (indirect)
 *   0x1411cc90f sub_1411f1920
 *   0x1411cc927 sub_1411f1a40
 *   0x1411cc93c sub_1411a0480
 *   0x1411cc94b sub_1411f1920
 *   0x1411cc963 sub_1411f1a40
 *   0x1411cc978 sub_1411a0480
 *   0x1411cc992 ssl_validate_ct
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f61fc8 "tls_process_initial_server_flight"
 * interface:
 *   signature: i32@rax sub_1411cc8c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411cc8c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2400];
    uint8_t f0x960_8;
    uint8_t _pad_0x961[63];
    uint64_t f0x9a0_64; /* pointer */
    uint8_t _pad_0x9a8[176];
    uint32_t f0xa58_32;
    uint8_t _pad_0xa5c[260];
    uint64_t f0xb60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cc8c0_0) == 2920, "");

// 0x1411cc8c0 sub_1411cc8c0 (239 bytes)
// likely: the result (heuristic)
int32_t sub_1411cc8c0(struct s_1411cc8c0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    __chkstk();
    if ((uint32_t)ssl3_check_cert_and_algorithm(a1) == 0) {
        return 0;
    }
    if (a1->f0xa58_32 != -1) {
        v1 = (void *)a1->f0x9a0_64;
        v2 = *(uint64_u *)(v1 + 584);
        if (v2 != 0) {
            v3 = ((fn_t)v2)(a1, *(uint64_u *)(v1 + 592)) /* likely */;
            if ((uint32_t)v3 == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2699, "tls_process_initial_server_flight");
                sub_1411a0480(a1, 113, 328, 0);
                return 0;
            }
            if ((v3 >> 31) & 1) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2704, "tls_process_initial_server_flight");
                sub_1411a0480(a1, 80, 305, 0);
                return 0;
            }
        }
    }
    if (a1->f0xb60_64 != 0) {
        if ((uint32_t)ssl_validate_ct(a1) == 0 && (a1->f0x960_8 & 1) != 0) {
            return 0;
        }
    }
    return 1;
}
