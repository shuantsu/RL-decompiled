/* class_141e4b750::vf1 @ 0x140de1830
 * name: class_141e4b750::vf1 (vtable); C name class_141e4b750__vf1
 * 123 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de187e (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4b750 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x141e4b750 vtable_141e4b750 [code]
 * interface:
 *   signature: void class_141e4b750__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de1830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de1830_1) == 12, "");

struct class_141e4b750; /* likely: a class, its layout is in types.h */

// 0x140de1830 class_141e4b750__vf1 (123 bytes)
// likely: that there is no result (heuristic)
void class_141e4b750__vf1(struct class_141e4b750 *this, struct s_140de1830_1 *a2)
{
    uint64_t v1, v2, v3, v7;
    int32_t v4, v6;
    void *v5;

    v1 = (int32_t)a2->f0x8_32;
    v2 = v1 * 96;
    v3 = v2 + (uint64_t)this;
    if ((int32_t)(*(uint32_u *)(v3 + 16) - *(uint32_u *)(v3 + 60)) >= 1) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(*(uint64_u *)((void *)this + (int64_t)(int32_t)v1 * 96 + 88) + ((int64_t)v4 << 3));
            VCALL(v5, 1)(v5, a2, v2, v1) /* likely */;
            v1 = (int32_t)a2->f0x8_32;
            v6 = v4 + 1;
            v7 = v1 * 96 + (uint64_t)this;
            v4 = v6;
            v2 = __clobbered_r8;
        } while (v4 < (int32_t)(*(uint32_u *)(v7 + 16) - *(uint32_u *)(v7 + 60)));
    }
    return;
}
