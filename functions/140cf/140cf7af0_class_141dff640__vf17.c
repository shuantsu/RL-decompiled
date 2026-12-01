/* class_141dff640::vf17 @ 0x140cf7af0
 * name: class_141dff640::vf17 (vtable); C name class_141dff640__vf17
 * 209 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf7b66 (indirect)
 *   0x140cf7ba1 sub_14135e3e0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dff640 (slot 17, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 17 of 0x141dff640 vtable_141dff640 [code]
 * interface:
 *   signature: void class_141dff640__vf17(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142008530::vf8 at 0x1413644dc, through class_142008530::vf17 (vf17_DumpTempAllocsToFile)
 */
struct class_141dff640; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x80_64, f0x98_64 */

struct class_141dff4a8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct s_140cf7af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7af0_32) == 32, "");

// 0x140cf7af0 class_141dff640__vf17 (209 bytes)
// likely: that there is no result (heuristic)
void class_141dff640__vf17(struct class_141dff640 *this)
{
    struct class_141dff4a8 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct class_141dff4a8 *)this->f0x98_64;
    v2 = (uint64_t)this == 0xffffffffffffff70 ? 0 : (uint64_t)&this->f0x80_64;
    if ((uint64_t)v1 == v2) {
        return;
    }
    do {
        *(uint64_u *)(v1->f0x10_64 + 24) = v1->f0x18_64;
        *(uint64_u *)(v1->f0x18_64 + 16) = v1->f0x10_64;
        v3 = (void *)(uint64_t)v1->vt;
        v1->f0x18_64 = 0;
        v1->f0x10_64 = 0;
        if ((uint8_t)((struct class_141dff4a8_vtbl *)v3)->vf1__purecall(v1) /* likely */ != 0) {
            v1->f0x10_64 = this->f0x80_64;
            v1->f0x18_64 = (uint64_t)this == 0xffffffffffffff80 ? 0 : (uint64_t)this + 112;
            *(ptr_u *)(this->f0x80_64 + 24) = v1;
            this->f0x80_64 = (uint64_t)v1;
        }
        v1 = (struct class_141dff4a8 *)this->f0x98_64;
    } while ((uint64_t)v1 != v2);
    sub_14135e3e0(this->f0x48_64 + 104);
    return;
}
