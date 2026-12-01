/* class_142011a40::vf72 @ 0x1413e8710
 * name: class_142011a40::vf72 (vtable); C name class_142011a40__vf72
 * 220 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e8755 sub_1413e88d0
 *   0x1413e876d (indirect)
 *   0x1413e8790 (indirect)
 *   0x1413e87a4 (indirect)
 *   0x1413e87bd (indirect)
 *   0x1413e87cd (indirect)
 *   0x1413e87d7 sub_14135f720
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 72, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 72 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: void class_142011a40__vf72(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64, f0x2c_32, f0x6a_16, f0x6d_8, f0xb8_8, f0x110_64, f0x118_32, f0x11c_32 */

struct s_1413e8710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e8710_32) == 24, "");

// 0x1413e8710 class_142011a40__vf72 (220 bytes)
// likely: that there is no result (heuristic)
void class_142011a40__vf72(struct class_142011a40 *this, uint8_t a2)
{
    void *v1, *v2, *v3, *v5, *v6, *v7;
    uint8_t v4;

    if ((this->f0xb8_8 & 0xc) != 0) {
        return;
    }
    if ((this->f0x6a_16 & 0x1000) != 0 || (int32_t)this->f0x2c_32 < -1) {
        return;
    }
    this->f0x8_32 = this->f0x8_32 + 1;
    if (a2 != 0) {
        sub_1413e88d0(this);
        if (this->f0x118_32 != 1) {
            v1 = (void *)this->f0x110_64;
            v2 = (void *)VCALL(v1, 16)(v1) /* likely */;
            if (v2 != NULL) {
                if ((uint8_t)VCALL(v2, 1)(v2, *(uint64_u *)(this->f0x20_64 + 16), this->f0x11c_32, this) /* likely */ == 0) {
                    v3 = (void *)this->f0x110_64;
                    VCALL(v3, 17)(v3, 0) /* likely */;
                }
            }
        }
    }
    v4 = this->f0x6d_8;
    if (v4 != 0) {
        v5 = (void *)this + ((uint64_t)v4 << 2);
        v6 = (void *)VCALL(v5, 2)(v5) /* likely */;
        v7 = *(ptr_u *)v6;
        VTCALL(v7, 24)(v6, a2, v7) /* likely */;
    }
    sub_14135f720(this);
    return;
}
