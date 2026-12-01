/* class_141ec8848::vf213 @ 0x140f2efb0
 * name: class_141ec8848::vf213 (vtable); C name class_141ec8848__vf213
 * 203 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2efc6 sub_140ec4f30
 *   0x140f2efec sub_140ec4f30
 *   0x140f2f062 sub_140ec1180
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141ec8848 (slot 213, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 213 of 0x141ec8848 vtable_141ec8848 [code]
 * interface:
 *   signature: void class_141ec8848__vf213(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ec8190::vf212 at 0x140f2cb38, through class_141ec8190::vf213 (vf213_DumpTempAllocsToFile)
 */
struct s_140f2efb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2efb0_1) == 128, "");

struct class_141ec8848; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x2b4_8, f0x2b5_8, f0x2c8_64, f0x2d0_32, f0x2d8_32, f0x2dc_32, f0x2f4_32 */

struct s_140f2efb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[476];
    uint32_t f0x1dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2efb0_32) == 480, "");

struct s_140f2efb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1364];
    union { uint32_t f0x554_32; float f0x554_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2efb0_33) == 1368, "");

// 0x140f2efb0 class_141ec8848__vf213 (203 bytes)
// likely: that there is no result (heuristic)
void class_141ec8848__vf213(struct class_141ec8848 *this, struct s_140f2efb0_1 *a2)
{
    int32_t v1, v2, v4, v5;
    struct s_140f2efb0_33 *v3;

    if ((int32_t)a2->f0x70_32 < 1) {
        this->f0x2d8_32 = this->f0x2d8_32 + 1;
        v1 = this->f0x2dc_32;
        v2 = -this->f0x2d8_32;
        v3 = (struct s_140f2efb0_33 *)this->f0x130_64;
        this->f0x2dc_32 = v1 <= v2 ? v1 : v2;
        if (v3->f0x554_f32 - this->f0x2d0_f32 > 1.0f) {
            sub_140ec1180(__noarg, a2);
        }
        a2->f0x7c_32 = a2->f0x7c_32 + 1;
        this->f0x2b5_8 = this->f0x2b5_8 + 1;
        return;
    }
    sub_140ec4f30(__noarg, a2);
    if ((int32_t)a2->f0x70_32 >= (int32_t)(*(uint32_u *)(this->f0x2c8_64 + 476) + this->f0x2f4_32)) {
        sub_140ec4f30(this, a2);
        this->f0x2b4_8 = this->f0x2b4_8 + 1;
    }
    v4 = this->f0x2dc_32;
    this->f0x2d8_32 = 0;
    v5 = a2->f0x70_32;
    this->f0x2dc_32 = v4 <= v5 ? v4 : v5;
    return;
}
