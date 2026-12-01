/* sub_1419b8620 @ 0x1419b8620
 * 12 bytes, 1 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   class_141b564c8::class_141b564c8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1419b8620(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419b8620_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct class_126 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b8620_1) == 88, "");

struct class_141b564c8; /* likely: a class, its layout is in types.h */

// 0x1419b8620 sub_1419b8620 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1419b8620(uint64_t a1, struct s_1419b8620_1 *a2)
{
    class_141b564c8__ctor((struct class_141b564c8 *)a2->f0x50_64); return;
}
