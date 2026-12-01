/* class_141ec8f00::vf213 @ 0x140f2f220
 * name: class_141ec8f00::vf213 (vtable); C name class_141ec8f00__vf213
 * 171 bytes, 11 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2f254 sub_140ec4f30
 *   0x140f2f26e sub_140ec4f30
 *   0x140f2f2ab sub_140ec1180
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142515720 g_142515720 read 8
 * class: class_141ec8f00 (slot 213, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 213 of 0x141ec8f00 vtable_141ec8f00 [code]
 * interface:
 *   signature: void class_141ec8f00__vf213(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ec8190::vf212 at 0x140f2cb38, through class_141ec8190::vf213 (vf213_DumpTempAllocsToFile)
 */
struct s_140f2f220_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2f220_1) == 128, "");

struct class_141ec8f00; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x2b4_8, f0x2b5_8, f0x2c8_64, f0x2d0_8, f0x2d0_32 */

struct s_140f2f220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2f220_32) == 489, "");

struct s_140f2f220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[12];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2f220_33) == 124, "");

struct s_140f2f220_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1364];
    union { uint32_t f0x554_32; float f0x554_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2f220_34) == 1368, "");

// 0x140f2f220 class_141ec8f00__vf213 (171 bytes)
// likely: that there is no result (heuristic)
void class_141ec8f00__vf213(struct class_141ec8f00 *this, struct s_140f2f220_1 *a2)
{
    if ((int32_t)a2->f0x70_32 < 1) {
        if (*(float_u *)(this->f0x130_64 + 1364) - *(float_u *)(this->f0x2c8_64 + 104) > 1.0f) {
            sub_140ec1180(__noarg, a2);
        }
        this->f0x2d0_32 = this->f0x2d0_32 | 1;
        a2->f0x7c_32 = a2->f0x7c_32 + 1;
        this->f0x2b5_8 = this->f0x2b5_8 + 1;
    } else {
        if ((this->f0x2d0_8 & 1) == 0 || (*(uint8_t *)(*(uint64_u *)&g_142515720 + 488) & 1) == 0) {
            sub_140ec4f30(__noarg, a2);
        } else {
            a2->f0x7c_32 = a2->f0x7c_32 + 1;
        }
        if ((int32_t)a2->f0x70_32 > *(int32_u *)(this->f0x2c8_64 + 120)) {
            sub_140ec4f30(__noarg, a2);
            this->f0x2b4_8 = this->f0x2b4_8 + 1;
            return;
        }
    }
    return;
}
