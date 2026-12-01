/* class_141b858b0::vf2 @ 0x1404210f0
 * name: class_141b858b0::vf2 (vtable); C name class_141b858b0__vf2
 * 133 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14042110a (indirect)
 *   0x140421114 sub_14038f7b0
 *   0x140421140 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b858b0 (slot 2, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 2 of 0x141b858b0 vtable_141b858b0 [code]
 * interface:
 *   signature: void class_141b858b0__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404210f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404210f0_1) == 84, "");

struct class_141b858b0; /* likely: a class, its layout is in types.h */

// 0x1404210f0 class_141b858b0__vf2 (133 bytes)
// likely: that there is no result; the types of 1 variable (heuristic)
void class_141b858b0__vf2(struct class_141b858b0 *this, struct s_1404210f0_1 *a2)
{
    void *v1;
    int32_t v2, v3;

    VCALL(a2, 7)(a2, (void *)this + 32) /* likely */;
    sub_14038f7b0(a2, (void *)this + 40);
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 56, 4) /* likely */; return;
    }
    v1 = (void *)this + 59;
    v2 = 3;
    do {
        VCALL(a2, 1)(a2, v1, 1) /* likely */;
        v3 = v2 - 1;
        v1 = v1 - 1;
        v2 = v3;
    } while (v2 > -1);
    return;
}
