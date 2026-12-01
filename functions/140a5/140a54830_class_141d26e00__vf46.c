/* class_141d26e00::vf46 @ 0x140a54830
 * name: class_141d26e00::vf46 (vtable); C name class_141d26e00__vf46
 * 146 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a54876 sub_1402d86e0
 *   0x140a548ad (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d26e00 (slot 46, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 46 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf46(i64 a0@rcx)  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d26e00::vf1 at 0x140a60f63, through class_141d26e00::vf46 (vf46_DumpTempAllocsToFile)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x5d10_32 */

struct s_140a54830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a54830_32) == 28, "");

// 0x140a54830 class_141d26e00__vf46 (146 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf46(struct class_141d26e00 *this)
{
    uint64_t rdx; // = rdx at entry
    uint64_t v1;
    void *v2;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[8];

    local_2c = 1;
    local_38 = (uint64_t)this + 0x5ce8;
    local_30 = 0;
    local_20 = 0xffffffff;
    *(uint64_u *)local_1c = 0;
    local_28 = (uint64_t)this + 0x5cf8;
    if (this->f0x5d10_32 == 0) {
        v1 = 0;
    L_b2:
        if ((int32_t)v1 < 0) {
            return;
        }
        if ((int32_t)v1 >= *(int32_u *)(local_28 + 24)) {
            return;
        }
        v2 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)local_38 + ((int64_t)(int32_t)v1 << 3));
        if (v2 != NULL) {
            VCALL(v2, 8)(v2, rdx, v1) /* likely */;
        }
        local_20 = local_20 & ~local_2c;
    }
    sub_1402d86e0(&local_30);
    v1 = *(uint32_u *)local_1c;
    goto L_b2;
}
