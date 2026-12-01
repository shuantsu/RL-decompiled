/* sub_141315240 @ 0x141315240
 * source (likely, from 1 reporter call): providers\implementations\rands\seed_src.c:135
 * contains code of (likely; no name: none is this function's alone): seed_src_reseed (providers\implementations\rands\seed_src.c:135)
 * 99 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141315247 __chkstk
 *   0x141315258 sub_1411f1920
 *   0x141315270 sub_1411f1a40
 *   0x14131528b sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fec420 "providers\\implementations\\rands\\seed_src.c"
 *   0x141fec468 "seed_src_reseed"
 * interface:
 *   signature: i32@rax sub_141315240(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141315240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141315240_0) == 12, "");

// 0x141315240 sub_141315240 (99 bytes)
// likely: the result (heuristic)
int32_t sub_141315240(struct s_141315240_0 *a1)
{
    __chkstk();
    if (a1->f0x8_32 == 1) {
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\rands\\seed_src.c", 135, "seed_src_reseed");
    sub_1411f1b40(57, (uint32_t)(a1->f0x8_32 != 2) + 192, 0) /* likely */;
    return 0;
}
