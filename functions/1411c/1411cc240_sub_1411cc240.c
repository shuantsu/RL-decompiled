/* sub_1411cc240 @ 0x1411cc240
 * source (likely, from 4 reporter calls): ssl\statem\statem_clnt.c:2637-2648
 * contains code of (likely; no name: none is this function's alone): tls_process_cert_status_body (ssl\statem\statem_clnt.c:2637-2648, in 2 functions)
 * 411 bytes, 13 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411cc24b __chkstk
 *   0x1411cc2d6 sub_1411e16d0
 *   0x1411cc2ee sub_1411f1920
 *   0x1411cc306 sub_1411f1a40
 *   0x1411cc328 sub_1411b5af0
 *   0x1411cc331 sub_1411f1920
 *   0x1411cc349 sub_1411f1a40
 *   0x1411cc35d sub_1411a0480
 *   0x1411cc389 sub_1411f1920
 *   0x1411cc39c sub_1411f1920
 *   0x1411cc3b4 sub_1411f1a40
 *   0x1411cc3c9 sub_1411a0480
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f61fa8 "tls_process_cert_status_body"
 * interface:
 *   signature: i32@rax sub_1411cc240(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411cc240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2688];
    uint64_t f0xa80_64;
    uint64_t f0xa88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cc240_0) == 2704, "");

struct s_1411cc240_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cc240_1) == 16, "");

// 0x1411cc240 sub_1411cc240 (411 bytes)
// likely: the result (heuristic)
int32_t sub_1411cc240(struct s_1411cc240_0 *a1, struct s_1411cc240_1 *a2)
{
    uint64_t v1, v3, v6, v8, v9, v10, v11, v12, v13, v14, v15;
    void *v2, *v5, *v7, *v16;
    uint8_t v4;

    __chkstk();
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        v2 = (void *)a2->f0x0_64;
        v3 = v1 - 1;
        v4 = *(uint8_t *)v2;
        v5 = v2 + 1;
        a2->f0x0_64 = (uint64_t)v5;
        a2->f0x8_64 = v3;
        if (v4 == 1) {
            if (v3 < 3) {
                sub_1411f1920();
                v6 = 2642;
                v7 = (void *)"tls_process_cert_status_body";
            } else {
                v8 = v1 - 4;
                v9 = *(uint8_t *)(v2 + 3);
                v10 = ((uint64_t)*(uint8_t *)v5 << 8) | *(uint8_t *)(v2 + 2);
                a2->f0x0_64 = (uint64_t)v2 + 4;
                v11 = (v10 << 8) | v9;
                a2->f0x8_64 = v8;
                if (v8 == v11) {
                    v12 = sub_1411e16d0(v11);
                    a1->f0xa80_64 = v12;
                    if (v12 == 0) {
                        a1->f0xa88_64 = v12;
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2648, "tls_process_cert_status_body");
                        v13 = 80;
                        v14 = 0xc0100;
                        sub_1411a0480(a1, v13, v14, 0);
                        return 0;
                    }
                    a1->f0xa88_64 = v11;
                    if ((uint32_t)sub_1411b5af0(a2, v12, v11) != 0) {
                        return 1;
                    }
                    sub_1411f1920();
                    v15 = 2653;
                    v16 = (void *)"tls_process_cert_status_body";
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", v15, v16);
                    v13 = 50;
                    v14 = 159;
                    sub_1411a0480(a1, v13, v14, 0);
                    return 0;
                }
                sub_1411f1920();
                v6 = 2642;
                v7 = (void *)"tls_process_cert_status_body";
            }
            sub_1411f1a40("ssl\\statem\\statem_clnt.c", v6, v7);
            v13 = 50;
            v14 = 159;
            sub_1411a0480(a1, v13, v14, 0);
            return 0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2637, "tls_process_cert_status_body");
    sub_1411a0480(a1, 50, 329, 0);
    return 0;
}
