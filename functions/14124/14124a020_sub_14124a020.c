/* sub_14124a020 @ 0x14124a020
 * source (likely, from 1 reporter call): crypto\provider_core.c:337
 * contains code of (likely; no name: none is this function's alone): get_provider_store (crypto\provider_core.c:337, in 12 functions)
 * 433 bytes, 29 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124a036 __chkstk
 *   0x14124a051 sub_14120d220
 *   0x14124a05e sub_1411f1920
 *   0x14124a076 sub_1411f1a40
 *   0x14124a086 sub_1411f1b40
 *   0x14124a112 sub_1411ecbf0
 *   0x14124a167 sub_1411eccb0
 *   0x14124a181 sub_1411eccb0
 *   0x14124a196 sub_14124ae00
 *   0x14124a1ab sub_1411e8af0
 * structure: 14 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f46040 "default"
 *   0x141f8a460 "crypto\\provider_core.c"
 *   0x141f8a478 "get_provider_store"
 * globals:
 *   0x141f8a070 g_141f8a070 arg
 *   0x141fb9530 g_141fb9530 addr
 * interface:
 *   signature: i64@rax sub_14124a020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124a020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411eccb0_0 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a020_32) == 64, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ebea0_0; /* likely: accessed elsewhere (types.h) */

struct s_14124a020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a020_33) == 100, "");

// 0x14124a020 sub_14124a020 (433 bytes)
// likely: the result; parameter a4 (heuristic)
void *sub_14124a020(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_14124a020_32 *v1;
    void *v2, *v3, *v4, *v8, *v10, *v11;
    uint8_t v5, v6, v12, v13;
    uint64_t v7, v9;
    struct s_14124a020_33 *v14;
    uint8_t local_28[16];

    __chkstk();
    v1 = (struct s_14124a020_32 *)sub_14120d220(a1, 1, &g_141f8a070);
    if (v1 != NULL) {
        *(uint64_u *)&local_28[8] = 0;
        if (a3 == 0) {
            v2 = (void *)"default";
            v3 = (void *)&g_141fb9530;
            for (;;) {
                v4 = v2;
                do {
                    v5 = *(uint8_t *)v4;
                    v6 = *(uint8_t *)(v4 + ((uint64_t)a2 - (uint64_t)v2));
                    if (v5 != v6) break;
                    v4 = v4 + 1;
                } while (v6 != 0);
                if (v5 == v6) {
                    *(uint128_u *)local_28 = *(uint128_u *)(v3 + 16);
                    a3 = *(uint64_u *)local_28;
                    if (v2 != NULL) goto L_b23;
                    break;
                }
                v3 = v3 + 40;
                v2 = *(ptr_u *)v3;
                if (v2 == NULL) {
                    a3 = 0;
                    break;
                }
            }
            if ((uint32_t)sub_1411ecbf0() == 0) {
                return NULL;
            }
            v7 = v1->f0x38_64;
            v8 = (void *)v1->f0x30_64;
            if (v7 == 0) {
                sub_1411eccb0(v1->f0x20_64);
            } else {
                v9 = 0;
                do {
                    v10 = *(ptr_u *)v8;
                    v11 = v10;
                    do {
                        v12 = *(uint8_t *)v11;
                        v13 = *(uint8_t *)(v11 + ((uint64_t)a2 - (uint64_t)v10));
                        if (v12 != v13) break;
                        v11 = v11 + 1;
                    } while (v13 != 0);
                    if (v12 != v13) goto continue_14124a157;
                    *(uint128_u *)local_28 = *(uint128_u *)(v8 + 16);
                    a3 = *(uint64_u *)local_28;
                    sub_1411eccb0(v1->f0x20_64);
                    goto L_b23;
                continue_14124a157:
                    v9 = v9 + 1;
                    v8 = v8 + 40;
                } while (v9 < v7);
                sub_1411eccb0(v1->f0x20_64);
            }
        }
    L_b23:
        v14 = (struct s_14124a020_33 *)sub_14124ae00(a2, a3, *(uint64_u *)&local_28[8]);
        if (v14 != NULL) {
            v14->f0x50_64 = (uint64_t)a1;
            v14->f0x60_32 = (uint32_t)sub_1411e8af0();
            return (void *)v14;
        }
        return NULL;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\provider_core.c", 337, "get_provider_store");
    sub_1411f1b40((uint32_t)((uint64_t)v1 + 15), 0xc0103, 0) /* likely */;
    return NULL;
}
