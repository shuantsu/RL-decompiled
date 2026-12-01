/* sub_14126c120 @ 0x14126c120
 * source (likely, from 2 reporter calls): crypto\rsa\rsa_pmeth.c:115-116
 * contains code of (likely; no name: none is this function's alone): setup_tbuf (crypto\rsa\rsa_pmeth.c:116)
 * 140 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126c127 __chkstk
 *   0x14126c140 sub_141238f70
 *   0x14126c148 sub_1412b6d90
 *   0x14126c15d sub_1411e16d0
 *   0x14126c16b sub_1411f1920
 *   0x14126c183 sub_1411f1a40
 *   0x14126c194 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f952e0 "crypto\\rsa\\rsa_pmeth.c"
 *   0x141f952f8 "setup_tbuf"
 * interface:
 *   signature: i32@rax sub_14126c120(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126c120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126c120_0) == 64, "");

struct s_14126c120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_141238f70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126c120_1) == 144, "");

struct s_141238f70_0; /* likely: accessed elsewhere (types.h) */

struct s_1412b6d90_0; /* likely: accessed elsewhere (types.h) */

// 0x14126c120 sub_14126c120 (140 bytes)
// likely: the result (heuristic)
int32_t sub_14126c120(struct s_14126c120_0 *a1, struct s_14126c120_1 *a2)
{
    uint64_t v1;

    __chkstk();
    if (a1->f0x38_64 == 0) {
        v1 = sub_1411e16d0((int64_t)(int32_t)sub_1412b6d90(sub_141238f70(a2->f0x88_64)));
        a1->f0x38_64 = v1;
        if (v1 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", 116, "setup_tbuf");
            sub_1411f1b40(4, 0xc0100, 0) /* likely */;
            return 0;
        }
    }
    return 1;
}
