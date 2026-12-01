/* class_141dfa8e8::vf1 @ 0x140cd8eb0
 * name: class_141dfa8e8::vf1 (vtable); C name class_141dfa8e8__vf1
 * 92 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd8ed6 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfa8e8 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x141dfa8e8 vtable_141dfa8e8 [code]
 * interface:
 *   signature: void class_141dfa8e8__vf1(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa8e8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x1c8_8, f0x1d8_64 */

struct s_140cd8eb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* struct s_140cd8eb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd8eb0_32) == 64, "");

struct s_140cd8eb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd8eb0_33) == 20, "");

// 0x140cd8eb0 class_141dfa8e8__vf1 (92 bytes)
// likely: that there is no result (heuristic)
void class_141dfa8e8__vf1(struct class_141dfa8e8 *this)
{
    struct s_140cd8eb0_32 *v1;
    struct s_140cd8eb0_33 *v2;

    v1 = (struct s_140cd8eb0_32 *)this->f0x1d8_64;
    while (v1 != NULL) {
        VCALL(v1, 3)(v1) /* likely */;
        v1 = (struct s_140cd8eb0_32 *)v1->f0x38_64;
    }
    this->f0x1d8_64 = 0;
    v2 = (struct s_140cd8eb0_33 *)this->f0x18_64;
    this->f0x1c8_8 = 0;
    if (v2 != NULL) {
        v2->f0x10_32 = v2->f0x10_32 & 0xfffffffe;
    }
    return;
}
