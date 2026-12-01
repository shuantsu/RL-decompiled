/* class_141f1cd38::vf4 @ 0x141030d60
 * name: class_141f1cd38::vf4 (vtable); C name class_141f1cd38__vf4
 * 184 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141030d7b (indirect)
 *   0x141030dad (indirect)
 *   0x141030dc6 (indirect)
 *   0x141030dda sub_141068000
 *   0x141030dfc sub_141068400
 * tail calls:
 *   sub_141030ad0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1cd38 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141f1cd38 vtable_141f1cd38 [code]
 * interface:
 *   signature: void class_141f1cd38__vf4(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64, f0x58_64, f0x60_32, f0x7e_8, f0xb0_64, f0xd8_8 */

struct s_141030d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141030d60_32) == 668, "");

// 0x141030d60 class_141f1cd38__vf4 (184 bytes)
// likely: that there is no result (heuristic)
void class_141f1cd38__vf4(struct class_141f1cd38 *this, uint32_t a2)
{
    void *v1, *v3, *v4;
    uint8_t v2;
    struct s_141030d60_32 *v5;

    v1 = (void *)this->f0x40_64;
    VCALL(v1, 12)(v1) /* likely */;
    if (a2 <= 1) {
        if (this->f0x60_32 != 0) {
            v2 = this->f0x7e_8;
            if ((v2 & 0x38) != 16) {
                v3 = (void *)this->f0x40_64;
                if (v3 != NULL) {
                    VCALL(v3, 16)(v3) /* likely */;
                }
            } else {
                this->f0x7e_8 = (v2 & 0xdf) | 0x18;
            }
            this->f0x58_64 = 0;
            this->f0x60_32 = 0;
        }
        v4 = (void *)this->f0xb0_64;
        VCALL(v4, 7)(v4) /* likely */;
        this->f0xd8_8 = this->f0xd8_8 | 2;
        if ((this->f0x7e_8 & 2) == 0) {
            sub_141068000((void *)this + 64);
        }
    }
    v5 = (struct s_141030d60_32 *)this->f0x18_64;
    this->f0xd8_8 = this->f0xd8_8 | 4;
    sub_141068400((void *)this + 136, (void *)this + 40, v5->f0x298_32);
    sub_141030ad0(this); return;
}
