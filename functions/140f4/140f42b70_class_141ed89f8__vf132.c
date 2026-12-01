/* class_141ed89f8::vf132 @ 0x140f42b70
 * name: class_141ed89f8::vf132 (vtable); C name class_141ed89f8__vf132
 * 109 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f42bb6 sub_1403886e0
 * tail calls:
 *   class_141b842f8::vf132
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ed89f8 (slot 132, overrides class_141b842f8::vf132) [likely]
 * vtable slots:
 *   slot 132 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: void class_141ed89f8__vf132(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x14053502b, through class_141b842f8::vf132
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545aed, through class_141b842f8::vf132
 * virtual caller (likely): class_141d42218::vf81 at 0x140b0d5dd, through class_141d42218::vf132
 */
struct class_141ed89f8; /* likely: a class, its layout is in types.h; fields used here: f0x210_32, f0x214_32, f0x220_32, f0x224_32, f0x228_32, f0x22c_64, f0x234_32, f0x3e8_32, f0x3ec_8 */

struct s_140f42b70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f42b70_32) == 12, "");

// 0x140f42b70 class_141ed89f8__vf132 (109 bytes)
// likely: that there is no result (heuristic)
void class_141ed89f8__vf132(struct class_141ed89f8 *this)
{
    uint32_t v1;
    uint8_t v2;
    struct s_140f42b70_32 *v3;
    uint8_t local_18[16];

    v1 = this->f0x214_32;
    this->f0x220_32 = this->f0x210_32;
    this->f0x224_32 = v1;
    v2 = this->f0x3ec_8 & 1;
    this->f0x228_32 = this->f0x3e8_32;
    if (v2 != 0) {
        v3 = (struct s_140f42b70_32 *)sub_1403886e0((void *)this + 480, local_18);
        this->f0x22c_64 = v3->f0x0_64;
        this->f0x234_32 = v3->f0x8_32;
    }
    class_141b842f8__vf132((struct class_141b842f8 *)this); return;
}
