/* sub_14127dc40 @ 0x14127dc40
 * source (likely, from 1 reporter call): crypto\engine\eng_list.c:262
 * contains code of (likely; no name: none is this function's alone): ENGINE_get_next (crypto\engine\eng_list.c:262)
 * 157 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127dc47 __chkstk
 *   0x14127dc57 sub_1411f1920
 *   0x14127dc6f sub_1411f1a40
 *   0x14127dc7f sub_1411f1b40
 *   0x14127dc93 sub_1411eccf0
 *   0x14127dcc2 sub_1411eccb0
 *   0x14127dcca sub_1412348a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c808 "crypto\\engine\\eng_list.c"
 *   0x141f9c858 "ENGINE_get_next"
 * globals:
 *   0x14255ca08 g_14255ca08 read 8
 * interface:
 *   signature: i64@rax sub_14127dc40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce9a60_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14127dc40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_14127dc40_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127dc40_0) == 200, "");

struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127dc40_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127dc40_16) == 160, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14127dc40 sub_14127dc40 (157 bytes)
// likely: the result (heuristic)
struct s_14127dc40_16 *sub_14127dc40(struct s_14127dc40_0 *a1)
{
    struct s_14127dc40_16 *v1;

    __chkstk();
    if (a1 != NULL) {
        if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14255ca08) != 0) {
            v1 = (struct s_14127dc40_16 *)a1->f0xc0_64;
            if (v1 != NULL) {
                v1->f0x9c_32 = v1->f0x9c_32 + 1;
            }
            sub_1411eccb0(*(uint64_u *)&g_14255ca08);
            sub_1412348a0(a1) /* likely */;
            return v1;
        }
    } else {
        sub_1411f1920() /* likely */;
        sub_1411f1a40("crypto\\engine\\eng_list.c", 262, "ENGINE_get_next") /* likely */;
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 38), 0xc0102, 0) /* likely */;
    }
    return NULL;
}
