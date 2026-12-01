/* class_141d43648::vf78 @ 0x140b07370
 * name: class_141d43648::vf78 (vtable); C name class_141d43648__vf78
 * 798 bytes, 24 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b073a1 (indirect)
 *   0x140b074d2 (indirect)
 *   0x140b075d9 sub_1402f0880
 *   0x140b0761a sub_1402f0880
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422fb2a8 g_1422fb2a8 addr
 *   0x1423b0cec g_1423b0cec read|write 4
 * class: class_141d43648 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d43648 vtable_141d43648 [code]
 * interface:
 *   signature: void class_141d43648__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d43648; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0x74_32, f0x78_32, f0x82_8 */

struct s_140b07370_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[44];
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[136];
    uint64_t f0x1b0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b07370_1) == 440, "");

struct s_140b07370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b07370_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b07370_32) == 16, "");

struct s_140b07370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b07370_33) == 60, "");

struct s_140b07370_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b07370_34) == 12, "");

struct s_140b07370_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b07370_35) == 12, "");

// 0x140b07370 class_141d43648__vf78 (798 bytes)
// likely: that there is no result (heuristic)
void class_141d43648__vf78(struct class_141d43648 *this, struct s_140b07370_1 *a2)
{
    struct s_140b07370_32 *v1;
    void *v2, *v12;
    uint32_t v3, v5, v6, v7, v13, v14, v19, v21, v23;
    uint64_t v4, v9, v15, v20, v24;
    float v8;
    int32_t v10, v25;
    uint8_t v11;
    uint128_t v16, v17;
    struct s_140b07370_34 *v18;
    struct s_140b07370_35 *v22;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[12];
    uint8_t local_54[12];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x70_8 & 1) == 0) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140b07370_32 *)VCALL(a2, 1)(a2) /* likely */;
    if (v1 == NULL) {
        return;
    }
    while ((void *)v1 != &g_1422fb2a8) {
        v1 = (struct s_140b07370_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return;
        }
    }
    if ((this->f0x70_8 & 1) == 0) {
        return;
    }
    if (this->f0x74_32 == 0) {
        return;
    }
    v2 = (void *)a2->f0x1b0_64;
    v3 = a2->f0x28_32;
    v4 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    local_b0 = 0;
    local_68 = 0;
    local_70 = 0;
    local_78 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_80 = 0;
    local_88 = 0;
    local_90 = 0;
    local_98 = 0;
    shadow_0 = v3;
    VCALL(v2, 114)(v2, a2, v4, &shadow_0, &local_b0, &local_68, &local_70, &local_78, &local_a8, &local_a0, &local_80, &local_88, &local_90, &local_98) /* likely */;
    if ((int32_t)this->f0x78_32 < 1) {
        v5 = this->f0x74_32;
    } else {
        v6 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
        *(uint32_u *)&g_1423b0cec = v6;
        v7 = this->f0x78_32;
        local_b8 = (v6 & 0x7fffff) | 0x3f800000;
        v8 = as_f32(local_b8);
        v5 = f32_to_i32_trunc((v8 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v8)))) * as_f32((uint32_t)v_sitof32x4((uint128_t)(this->f0x74_32 - v7))) + as_f32((uint32_t)v_sitof32x4((uint128_t)v7)));
    }
    v9 = local_b0 + 56;
    v10 = v5 + 1;
    *(uint32_u *)v9 = (*(uint32_u *)v9 & 0xff000fff) | (v5 << 12);
    v11 = this->f0x82_8;
    if (v10 < 1) {
        return;
    }
    v12 = (void *)this + 128;
    v13 = 0xffffffff;
    v14 = 0;
    v15 = 0;
    do {
        if (v11 != 2 || (this->f0x70_8 & 0x10) == 0) {
            v13 = 0;
        } else {
            v13 = -v13;
        }
        v16 = v_sitof32x4((uint128_t)v14);
        v17 = insert128(v16, as_u32(as_f32((uint32_t)v16) * (1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v10)))), 0, 32);
        v18 = (struct s_140b07370_34 *)sub_1402f0880(v12, local_60, v17, a2->f0x10_64, v13, 0) /* likely */;
        v19 = v18->f0x8_32;
        v20 = v15 + local_a8;
        *(uint64_u *)v20 = v18->f0x0_64;
        *(uint32_u *)(v20 + 8) = v19;
        if ((this->f0x70_8 & 4) != 0) {
            v21 = -v13;
            v22 = (struct s_140b07370_35 *)sub_1402f0880(v12, local_54, v17, a2->f0x10_64, v21, 0) /* likely */;
            v23 = v22->f0x8_32;
            v24 = v15 + local_a0;
            *(uint64_u *)v24 = v22->f0x0_64;
            *(uint32_u *)(v24 + 8) = v23;
            v13 = v21;
        }
        v25 = v14 + 1;
        v14 = v25;
        v15 = v15 + 12;
    } while ((int32_t)v14 < v10);
    return;
}
