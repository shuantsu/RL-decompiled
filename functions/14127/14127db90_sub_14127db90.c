/* sub_14127db90 @ 0x14127db90
 * source (likely, from 1 reporter call): crypto\engine\eng_list.c:222
 * contains code of (likely; no name: none is this function's alone): ENGINE_get_first (crypto\engine\eng_list.c:222)
 * 172 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127db95 __chkstk
 *   0x14127dbab sub_1411ecc10
 *   0x14127dbbf sub_1411f1920
 *   0x14127dbd7 sub_1411f1a40
 *   0x14127dbe8 sub_1411f1b40
 *   0x14127dbfb sub_1411eccf0
 *   0x14127dc2a sub_1411eccb0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c808 "crypto\\engine\\eng_list.c"
 *   0x141f9c840 "ENGINE_get_first"
 * globals:
 *   0x14251a528 g_14251a528 arg
 *   0x14251a52c g_14251a52c read 4
 *   0x14251a7e8 g_14251a7e8 read 8
 *   0x14255ca08 g_14255ca08 read 8
 * interface:
 *   signature: i64@rax sub_14127db90()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127db90_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127db90_16) == 160, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14127db90 sub_14127db90 (172 bytes)
// likely: the result (heuristic)
struct s_14127db90_16 *sub_14127db90(void)
{
    uint64_t v1;
    struct s_14127db90_16 *v2;

    __chkstk();
    v1 = sub_1411ecc10(&g_14251a528, sub_141234b70);
    if (((uint32_t)v1 != 0 ? *(uint32_u *)&g_14251a52c : 0) != 0) {
        if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14255ca08) != 0) {
            v2 = *(ptr_u *)&g_14251a7e8;
            if (v2 != NULL) {
                v2->f0x9c_32 = v2->f0x9c_32 + 1;
            }
            sub_1411eccb0(*(uint64_u *)&g_14255ca08);
            return v2;
        }
    } else {
        sub_1411f1920() /* likely */;
        sub_1411f1a40("crypto\\engine\\eng_list.c", 222, "ENGINE_get_first") /* likely */;
        sub_1411f1b40(38, 0xc0100, 0) /* likely */;
    }
    return NULL;
}
