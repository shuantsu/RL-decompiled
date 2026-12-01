/* sub_141234960 @ 0x141234960
 * source (likely, from 3 reporter calls): crypto\engine\eng_lib.c:33
 * contains code of (likely; no name: none is this function's alone): ENGINE_new (crypto\engine\eng_lib.c:33)
 * 204 bytes, 6 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141234967 __chkstk
 *   0x14123497d sub_1411ecc10
 *   0x1412349a3 sub_1411e1a00
 *   0x1412349c9 sub_1411ed3d0
 *   0x1412349e0 sub_1411e1720
 *   0x1412349f6 sub_1411f1920
 *   0x141234a0e sub_1411f1a40
 *   0x141234a1f sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86a20 "crypto\\engine\\eng_lib.c"
 *   0x141f86a38 "ENGINE_new"
 * globals:
 *   0x14251a528 g_14251a528 arg
 *   0x14251a52c g_14251a52c read 4
 * interface:
 *   signature: i64@rax sub_141234960()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141234960_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141234960_16) == 160, "");

// 0x141234960 sub_141234960 (204 bytes)
// likely: the result (heuristic)
struct s_141234960_16 *sub_141234960(void)
{
    uint64_t v1;
    struct s_141234960_16 *v2;

    __chkstk();
    v1 = sub_1411ecc10(&g_14251a528, sub_141234b70);
    if (((uint32_t)v1 != 0 ? *(uint32_u *)&g_14251a52c : 0) != 0) {
        v2 = (struct s_141234960_16 *)sub_1411e1a00(224);
        if (v2 != NULL) {
            v2->f0x9c_32 = 1;
            if ((uint32_t)sub_1411ed3d0(10, v2, (void *)v2 + 168) != 0) {
                return v2;
            }
            sub_1411e1720();
            return NULL;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\engine\\eng_lib.c", 33, "ENGINE_new");
    sub_1411f1b40(38, 0xc0100, 0) /* likely */;
    return NULL;
}
