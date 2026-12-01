/* class_141dfaab0::vf78 @ 0x140cd40d0
 * name: class_141dfaab0::vf78 (vtable); C name class_141dfaab0__vf78
 * 126 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd4111 (indirect)
 *   0x140cd4120 sub_140cd59e0
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfaab0 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: ? class_141dfaab0__vf78(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x45c8_64 */

struct s_140cd40d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140cd40d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd40d0_32) == 24, "");

// 0x140cd40d0 class_141dfaab0__vf78 (126 bytes)
__regs_t class_141dfaab0__vf78(struct class_141dfaab0 *this)
{
    struct s_140cd40d0_32 *v1, *v2;
    uint128_t v3;
    uint64_t v4;

    v1 = (struct s_140cd40d0_32 *)this->f0x20_64;
    while ((uint64_t)v1 != ((uint64_t)this == 0xffffffffffffffe8 ? 0 : (uint64_t)this + 16)) {
        v2 = (struct s_140cd40d0_32 *)v1->f0x10_64;
        VCALL(v1, 1)(v1, 2) /* likely */;
        v1 = v2;
    }
    sub_140cd59e0((void *)this + 840, /*out xmm0*/ &v3, /*out rax*/ &v4);
    if (this->f0x45c8_64 == 0) {
        return __regs(/*rax*/ v4, /*xmm0*/ v3);
    }
    return __tailcall(AK__TempAlloc__DumpTempAllocsToFile());
}
