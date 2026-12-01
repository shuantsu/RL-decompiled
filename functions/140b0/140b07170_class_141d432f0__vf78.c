/* class_141d432f0::vf78 @ 0x140b07170
 * name: class_141d432f0::vf78 (vtable); C name class_141d432f0__vf78
 * 507 bytes, 27 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0718f (indirect)
 *   0x140b071ea (indirect)
 *   0x140b07283 sub_1402f0880
 *   0x140b072e0 sub_1402f0880
 *   0x140b07337 sub_1402f0540
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fb2a8 g_1422fb2a8 addr
 * class: class_141d432f0 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d432f0 vtable_141d432f0 [code]
 * interface:
 *   signature: void class_141d432f0__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b07170_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[152];
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[4];
    uint64_t f0x1e0_64;
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b07170_1) == 492, "");

struct class_141d432f0; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0x74_8, f0x74_32, f0xa0_8, f0xa0_32, f0xd4_8, f0xd4_32 */

struct s_140b07170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b07170_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b07170_32) == 16, "");

struct s_140b07170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b07170_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b07170_33) == 16, "");

struct s_140b07170_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b07170_34) == 32, "");

struct s_140b07170_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b07170_35) == 12, "");

struct s_140b07170_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b07170_36) == 12, "");

// 0x140b07170 class_141d432f0__vf78 (507 bytes)
// likely: that there is no result (heuristic)
void class_141d432f0__vf78(struct class_141d432f0 *this, struct s_140b07170_1 *a2)
{
    struct s_140b07170_32 *v1;
    uint64_t v2;
    struct s_140b07170_33 *v3;
    struct s_140b07170_34 *v4, *v5, *v6;
    uint32_t v7, v8, v10, v11, v12, v13, v15;
    struct s_140b07170_35 *v9;
    struct s_140b07170_36 *v14;
    uint8_t local_18[16];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140b07170_32 *)VCALL(a2, 1)(a2) /* likely */;
    if (v1 == NULL) {
        return;
    }
    while ((void *)v1 != &g_1422fb2a8) {
        v1 = (struct s_140b07170_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return;
        }
    }
    v2 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    v3 = (struct s_140b07170_33 *)VCALL(a2, 1)(a2) /* likely */;
    if (v3 == NULL) {
        return;
    }
    while ((void *)v3 != &g_1422fb2a8) {
        v3 = (struct s_140b07170_33 *)v3->f0x8_64;
        if (v3 == NULL) {
            return;
        }
    }
    if (a2->f0x1d0_64 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_140b07170_34 *)((int32_t)a2->f0x1d8_32 + v2);
    }
    if (a2->f0x1e0_64 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_140b07170_34 *)((int32_t)a2->f0x1e8_32 + v2);
    }
    v6 = this->f0x70_8 == 0 ? v4 : v5;
    if (v6 == NULL) {
        return;
    }
    v7 = ((v6->f0x0_32 ^ this->f0x74_32) & 1) ^ v6->f0x0_32;
    v6->f0x0_32 = v7;
    if ((this->f0x74_8 & 1) == 0) {
        v8 = v7;
    } else {
        v9 = (struct s_140b07170_35 *)sub_1402f0880((void *)this + 120, local_18, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
        v10 = v6->f0x0_32;
        v6->f0x4_64 = v9->f0x0_64;
        v6->f0xc_32 = v9->f0x8_32;
        v11 = ((v10 ^ this->f0x74_32) & 2) ^ v6->f0x0_32;
        v6->f0x0_32 = v11;
        v8 = v11;
    }
    v12 = (((this->f0xa0_32 << 2) ^ v8) & 4) ^ v8;
    v6->f0x0_32 = v12;
    if ((this->f0xa0_8 & 1) == 0) {
        v13 = v12;
    } else {
        v14 = (struct s_140b07170_36 *)sub_1402f0880((void *)this + 168, local_18, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
        v6->f0x10_64 = v14->f0x0_64;
        v6->f0x18_32 = v14->f0x8_32;
        v15 = (((this->f0xa0_32 << 2) ^ v6->f0x0_32) & 8) ^ v6->f0x0_32;
        v6->f0x0_32 = v15;
        v13 = v15;
    }
    v6->f0x0_32 = (((this->f0xd4_32 << 4) ^ v13) & 0x10) ^ v13;
    if ((this->f0xd4_8 & 1) != 0) {
        v6->f0x1c_32 = (uint32_t)sub_1402f0540((void *)this + 216, a2->f0x134_32, a2->f0x10_64, 0);
        v6->f0x0_32 = v6->f0x0_32 ^ (((this->f0xd4_32 << 4) ^ v6->f0x0_32) & 0x20);
    }
    return;
}
