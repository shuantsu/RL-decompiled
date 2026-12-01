/* class_141e381c8::vf98 @ 0x140da96d0
 * name: class_141e381c8::vf98 (vtable); C name class_141e381c8__vf98
 * 80 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da970e sub_140da53b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e381c8 (slot 98, overrides class_141c813f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141e381c8 vtable_141e381c8 [code]
 * interface:
 *   signature: i32@rax class_141e381c8__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e381c8; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x180_32, f0x18c_8, f0x18c_32 */

struct s_140da96d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da96d0_32) == 81, "");

// 0x140da96d0 class_141e381c8__vf98 (80 bytes)
// likely: the result (heuristic)
int32_t class_141e381c8__vf98(struct class_141e381c8 *this)
{
    uint32_t v1;

    if ((*(uint8_t *)(this->f0xf0_64 + 80) & 1) != 0) {
        this->f0x18c_32 = this->f0x18c_32 & 0xfffffffe;
    }
    if ((this->f0x18c_8 & 1) != 0 && (v1 = this->f0x180_32, (v1 == 0 ? 0 : v1 - 1) != 0)) {
        sub_140da53b0(this);
    }
    return ~this->f0x18c_32 & 1;
}
