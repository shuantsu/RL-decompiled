/* sub_14124a910 @ 0x14124a910
 * source (likely, from 1 reporter call): crypto\provider_core.c:337
 * contains code of (likely; no name: none is this function's alone): get_provider_store (crypto\provider_core.c:337, in 12 functions)
 * 182 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124a91b __chkstk
 *   0x14124a934 sub_14120d220
 *   0x14124a941 sub_1411f1920
 *   0x14124a959 sub_1411f1a40
 *   0x14124a969 sub_1411f1b40
 *   0x14124a97f sub_1411ecbf0
 *   0x14124a994 sub_1411eccb0
 * tail calls:
 *   sub_14124b6f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a460 "crypto\\provider_core.c"
 *   0x141f8a478 "get_provider_store"
 * globals:
 *   0x141f8a070 g_141f8a070 arg
 * interface:
 *   signature: i32@rax sub_14124a910(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14071e180_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14124a910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a910_0) == 88, "");

struct s_14124a910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411eccb0_0 * */
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a910_32) == 76, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14124a910 sub_14124a910 (182 bytes)
// likely: the result (heuristic)
int32_t sub_14124a910(struct s_14124a910_0 *a1)
{
    struct s_14124a910_32 *v1;
    uint8_t v2;

    __chkstk();
    v1 = (struct s_14124a910_32 *)sub_14120d220(a1->f0x50_64, 1, &g_141f8a070);
    if (v1 != NULL) {
        if ((uint32_t)sub_1411ecbf0() != 0) {
            v2 = v1->f0x48_32;
            sub_1411eccb0(v1->f0x20_64);
            if ((v2 & 2) != 0) {
                return 1;
            }
            return sub_14124b6f0(a1->f0x50_64);
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\provider_core.c", 337, "get_provider_store");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 15), 0xc0103, 0) /* likely */;
    }
    return 0;
}
