/* sub_141442710 @ 0x141442710
 * 43 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141442729 sub_1414405e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142014e20 "Warning: Increase raster glyph cache capacity - see GlyphCac..."
 * interface:
 *   signature: void sub_141442710(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141442710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[7316];
    uint8_t f0x1c94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141442710_0) == 7317, "");

// 0x141442710 sub_141442710 (43 bytes)
// likely: that there is no result (heuristic)
void sub_141442710(struct s_141442710_0 *a1)
{
    if (a1->f0x1c94_8 != 0) {
        sub_1414405e0(a1, "Warning: Increase raster glyph cache capacity - see GlyphCacheParams") /* likely */;
        a1->f0x1c94_8 = 0;
    }
    return;
}
