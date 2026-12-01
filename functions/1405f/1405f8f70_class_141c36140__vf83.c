/* class_141c36140::vf83 @ 0x1405f8f70
 * name: class_141c36140::vf83 (vtable); C name class_141c36140__vf83
 * 273 bytes, 17 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f8fd2 sub_1405d8020
 *   0x1405f8ff5 sub_1408e0400
 *   0x1405f903c sub_1403a9c70
 *   0x1405f904f (indirect)
 * tail calls:
 *   sub_1405ffee0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc120 g_1424fc120 read 8
 * class: class_141c36140 (slot 83, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 83 of 0x141c36140 vtable_141c36140 [code]
 *   slot 83 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 83 of 0x141c3a938 vtable_141c3a938 [code]
 *   slot 83 of 0x141e79150 vtable_141e79150 [code]
 * interface:
 *   signature: void class_141c36140__vf83(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm1); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c36140::vf85 at 0x1405fbda9, through class_141c36140::vf83 (vf83_DumpTempAllocsToFile)
 */
struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x138_32, f0x13c_8, f0x13c_32, f0x140_32, f0x144_32, f0x150_64, f0x170_64 */

struct s_1405f8f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f8f70_32) == 156, "");

struct s_1405f8f70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1405f8f70_34 * */
    uint8_t _pad_0x98[1036];
    uint32_t f0x4a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f8f70_33) == 1192, "");

struct s_1405f8f70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f8f70_34) == 8, "");

// 0x1405f8f70 class_141c36140__vf83 (273 bytes)
// likely: that there is no result (heuristic)
void class_141c36140__vf83(struct class_141c36140 *this, uint64_t a2, float a3, uint128_t a4)
{
    struct s_1405f8f70_32 *v1;
    uint32_t v2;
    struct s_1405f8f70_33 *v3;
    struct s_1405f8f70_34 *v4;
    void *v5;
    uint64_t v6, v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (0.0f > a3) {
        v1 = (struct s_1405f8f70_32 *)this->f0x150_64;
        if (v1 != NULL) {
            a4 = (uint128_t)as_u32(v1->f0x98_f32 - as_f32((uint32_t)a4));
        }
    }
    v2 = this->f0x13c_32;
    this->f0x140_32 = a4;
    this->f0x144_32 = a4;
    this->f0x138_f32 = a3;
    this->f0x13c_32 = ((((uint32_t)(a2 << 1) ^ v2) & 2) ^ v2) | 1;
    sub_1405d8020(this);
    if ((this->f0x13c_32 & 0x100) != 0) {
        v3 = (struct s_1405f8f70_33 *)this->f0x88_64;
        if (v3->f0x4a4_32 != 0) {
            sub_1408e0400(v3, 0);
        }
    }
    if ((this->f0x13c_8 & 8) != 0) {
        v4 = *(ptr_u *)(this->f0x88_64 + 144);
        if (v4 != NULL) {
            v5 = (void *)v4->f0x0_64;
            v6 = *(uint64_u *)&g_1424fc120;
            shadow_0 = (uint64_t)this;
            v7 = *(uint64_u *)(v5 + 536);
            ((fn_t)v7)(v4, sub_1403a9c70(v4, v6, 0), &shadow_0, 0) /* likely */;
        }
    }
    if (this->f0x170_64 == 0 || (this->f0x13c_8 & 2) != 0) {
        return;
    }
    sub_1405ffee0(this); return;
}
