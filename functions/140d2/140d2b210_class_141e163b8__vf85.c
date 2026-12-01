/* class_141e163b8::vf85 @ 0x140d2b210
 * name: class_141e163b8::vf85 (vtable); C name class_141e163b8__vf85
 * 78 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2b240 sub_140d2b0a0
 *   0x140d2b24e sub_140b5f520
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x14250dd10 g_14250dd10 read 8
 *   0x14250df30 g_14250df30 arg
 * class: class_141e163b8 (slot 85, introduced)
 * vtable slots:
 *   slot 85 of 0x141e163b8 vtable_141e163b8 [code]
 * interface:
 *   signature: void class_141e163b8__vf85(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d2b210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2b210_32) == 116, "");

// 0x140d2b210 class_141e163b8__vf85 (78 bytes)
// likely: that there is no result (heuristic)
void class_141e163b8__vf85(uint64_t a1, uint64_t a2)
{
    if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 112) & 0x400) != 0 && *(uint64_u *)&g_14250dd10 != 0) {
        if ((uint8_t)sub_140d2b0a0(&g_14250df30, a2) != 0) {
            return;
        }
    }
    sub_140b5f520();
    return;
}
