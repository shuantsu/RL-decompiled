/* class_141b65cb0::vf25_off496 @ 0x1403861e0
 * name: class_141b65cb0::vf25_off496 (vtable); C name class_141b65cb0__vf25_off496
 * 74 bytes, 6 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140386219 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b65cb0 (slot 25 of its table at +0x1f0, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*))
 * vtable slots:
 *   slot 25 of 0x141b65f30 vtable_141b65f30 [code]
 * interface:
 *   signature: void class_141b65cb0__vf25_off496(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403861e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403861e0_1) == 52, "");

struct class_141a681c8; /* likely: a class, its layout is in types.h */

// 0x1403861e0 class_141b65cb0__vf25_off496 (74 bytes)
// likely: that there is no result (heuristic)
void class_141b65cb0__vf25_off496(struct class_141a681c8 *this, struct s_1403861e0_1 *a2)
{
    int32_t v1;
    uint64_t v2;

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x28_64 == (uint64_t)this - 496) {
        v1 = a2->f0x30_32;
        if (v1 >= 0 && v1 < *(int32_u *)((void *)this - 136)) {
            v2 = (int64_t)v1 * 120 + *(uint64_u *)((void *)this - 144);
            *(uint64_u *)(v2 + 48) = this->vt->vf11(this) /* likely */;
        }
    }
    return;
}
