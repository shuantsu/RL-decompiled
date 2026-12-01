/* sub_14130f910 @ 0x14130f910
 * source (likely, from 4 reporter calls): providers\implementations\kdfs\tls1_prf.c:389-400
 * contains code of (likely; no name: none is this function's alone): tls1_prf_alg (providers\implementations\kdfs\tls1_prf.c:389)
 * 607 bytes, 23 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130f928 __chkstk
 *   0x14130f97e sub_14130f700
 *   0x14130f9a0 sub_1411e16d0
 *   0x14130f9ad sub_1411f1920
 *   0x14130f9c5 sub_1411f1a40
 *   0x14130f9d5 sub_1411f1b40
 *   0x14130fa20 sub_14130f700
 *   0x14130fa3c sub_1411e1820
 *   0x14130fb14 sub_1411e1820
 *   0x14130fb55 sub_14130f700
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141feaa10 "providers\\implementations\\kdfs\\tls1_prf.c"
 *   0x141feaa70 "tls1_prf_alg"
 * interface:
 *   signature: i32@rax sub_14130f910(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000f260_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141216e60_0; /* likely: accessed elsewhere (types.h) */

// 0x14130f910 sub_14130f910 (607 bytes)
// likely: the result (heuristic)
int32_t sub_14130f910(struct s_141216e60_0 *a1, struct s_141216e60_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v4, v5, v7, v8, v12, v16;
    void *v3, *v6, *v9, *v10, *v11, *v13, *v14, *v15;

    v1 = a5;
    v2 = a6;
    v3 = (void *)a7;
    v4 = a8;
    __chkstk();
    if (a2 != NULL) {
        v5 = (a4 + 1) >> 1;
        if ((uint32_t)sub_14130f700(a1, a3, v5, v1, v2, v3, v4) == 0) {
            return 0;
        }
        v6 = (void *)sub_1411e16d0(v4);
        if (v6 != NULL) {
            if ((uint32_t)sub_14130f700(a2, a4 + (a3 - v5), v5, v1, v2, v6, v4) != 0) {
                if (v4 == 0) {
                    sub_1411e1820(v6, v4, "providers\\implementations\\kdfs\\tls1_prf.c", 400) /* likely */;
                    return 1;
                }
                if (v4 < 64) {
                    v7 = 0;
                } else if ((uint64_t)v3 > v4 - 1 + (uint64_t)v6 || (uint64_t)v3 - 1 + v4 < (uint64_t)v6) {
                    v8 = (uint64_t)v6 - (uint64_t)v3;
                    v9 = v3;
                    v7 = 0;
                    do {
                        v7 = v7 + 64;
                        v10 = v9 + 64;
                        *(uint128_u *)v9 = *(uint128_u *)(v9 + v8) ^ *(uint128_u *)v9;
                        v11 = v9 + 16;
                        v12 = v8 + (uint64_t)v10;
                        *(uint128_u *)v11 = *(uint128_u *)(v12 - 48) ^ *(uint128_u *)v11;
                        v13 = v9 + 32;
                        *(uint128_u *)v13 = *(uint128_u *)(v12 - 32) ^ *(uint128_u *)v13;
                        v14 = v9 + 48;
                        *(uint128_u *)v14 = *(uint128_u *)(v12 - 16) ^ *(uint128_u *)v14;
                        v9 = v10;
                    } while (v7 < (v4 & 0xffffffffffffffc0));
                } else {
                    v7 = 0;
                }
                if (v7 < v4) {
                    v15 = v3 + v7;
                    v16 = v4 - v7;
                    do {
                        *(uint8_t *)v15 = *(uint8_t *)v15 ^ *(uint8_t *)(v15 + ((uint64_t)v6 - (uint64_t)v3));
                        v15 = v15 + 1;
                        v16 = v16 - 1;
                    } while (v16 != 0);
                }
                sub_1411e1820(v6, v4, "providers\\implementations\\kdfs\\tls1_prf.c", 400) /* likely */;
                return 1;
            }
            sub_1411e1820(v6, v4, "providers\\implementations\\kdfs\\tls1_prf.c", 395) /* likely */;
        } else {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\kdfs\\tls1_prf.c", 389, "tls1_prf_alg");
            sub_1411f1b40((uint32_t)((uint64_t)v6 + 57), 0xc0100, 0) /* likely */;
        }
        return 0;
    }
    if ((uint32_t)sub_14130f700(a1, a3, a4, v1, v2, v3, v4) != 0) {
        return 1;
    }
    return 0;
}
