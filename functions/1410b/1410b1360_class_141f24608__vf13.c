/* class_141f24608::vf13 @ 0x1410b1360
 * name: class_141f24608::vf13 (vtable); C name class_141f24608__vf13
 * 786 bytes, 34 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b13de sub_140fa33c0
 *   0x1410b151a void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410b155b memcpy (import)
 *   0x1410b15b9 sub_1410b34c0
 *   0x1410b15db sub_1410b2c30
 *   0x1410b1603 sub_1410b12f0
 *   0x1410b1643 sub_1410b1950
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519d00 g_142519d00 arg
 * class: class_141f24608 (slot 13, overrides _purecall) [likely]
 * vtable slots:
 *   slot 13 of 0x141f24608 vtable_141f24608 [code]
 * interface:
 *   signature: i32@rax class_141f24608__vf13(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa33c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141f24608; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x54_16, f0x60_32, f0x80_64, f0xb8_8, f0xb8_32, f0xd4_32, f0xe8_32, f0xec_16, … (20 in all) */

struct s_1410b1360_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[32];
    uint32_t f0x3c_32;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b1360_32) == 66, "");

struct s_1410b1360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[80];
    uint32_t f0x2f4_32;
    uint16_t f0x2f8_16;
    uint8_t _pad_0x2fa[3];
    uint8_t f0x2fd_8;
    uint8_t f0x2fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b1360_33) == 767, "");

// 0x1410b1360 class_141f24608__vf13 (786 bytes)
// likely: the result (heuristic)
int32_t class_141f24608__vf13(struct class_141f24608 *this, struct s_140fa33c0_0 *a2, uint32_t a3)
{
    uint64_t v1, v8, v17, v22, v26;
    struct s_1410b1360_32 *v2;
    uint32_t v3, v4, v5, v7, v9, v10, v11, v12, v15, v18, v24, v25;
    struct s_1410b1360_33 *v6, *v13, *v23, *v27;
    uint16_t v14, v20;
    void *v16, *v19, *v21;
    uint8_t local_68[8];
    uint32_t local_60;
    uint8_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return 2;
    }
    local_50 = 0;
    local_48 = 0;
    v1 = sub_140fa33c0(a2, a3, local_40, (void *)this + 64, (void *)this + 56, (void *)this + 60, (void *)this + 48, (void *)this + 52, &local_50, 0, 0);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_1410b1360_32 *)local_38;
    if (v2->f0x0_16 != 0xffff) {
        return 7;
    }
    v3 = v2->f0x14_32;
    v4 = (uint32_t)v2->f0x2_16 << 8;
    *(uint32_u *)local_68 = v2->f0x4_32;
    v5 = local_60 & 0xfffd0020;
    *(uint32_u *)&local_68[4] = v3;
    v6 = (struct s_1410b1360_33 *)this->f0x18_64;
    if (v6 != NULL) {
        v6->f0x298_64 = *(uint64_u *)local_68;
        v6->f0x2a0_32 = (v4 & 0xffc0) | v5 | 0x50020;
    }
    if (local_50 != 0) {
        this->f0x10_64 = local_48;
    }
    v7 = this->f0x34_32;
    v8 = v7 + (uint64_t)a2;
    this->f0x110_64 = v8;
    v9 = v2->f0x18_32;
    this->f0x28_32 = v9;
    *(uint128_u *)((void *)this + 200) = *(uint128_u *)((void *)v2 + 28);
    *(uint128_u *)((void *)this + 216) = *(uint128_u *)((void *)v2 + 44);
    this->f0xe8_32 = v2->f0x3c_32;
    this->f0xec_16 = v2->f0x40_16;
    this->f0xf0_32 = v2->f0x4_32;
    v10 = this->f0x3c_32;
    this->f0xb8_32 = v3;
    if (v10 != 0) {
        v11 = v10;
    } else {
        v12 = v9 - 1;
        this->f0x3c_32 = v12;
        v11 = v12;
    }
    if (v11 < this->f0x38_32 || v11 >= v9 || a3 != this->f0x30_32 + v7) {
        return 2;
    }
    v13 = (struct s_1410b1360_33 *)this->f0x18_64;
    this->f0x108_64 = v8;
    this->f0x2c_32 = 0;
    if (v13 == NULL) {
        v14 = 1;
    } else {
        v14 = v13->f0x2f8_16;
    }
    this->f0x54_16 = v14;
    v15 = this->f0xd4_32;
    if (v15 == 0) {
        v16 = (void *)this + 248;
    } else {
        v17 = AK__MemoryMgr__Malloc(5, v15) /* likely */;
        this->f0xf8_64 = v17;
        if (v17 == 0) {
            return 52;
        }
        v16 = (void *)this + 248;
    }
    v18 = this->f0xd4_32;
    this->f0x60_32 = 1;
    if (v18 != 0) {
        memcpy(*(uint64_u *)v16, this->f0x108_64, v18) /* likely */;
        this->f0x108_64 = this->f0x108_64 + this->f0xd4_32;
    }
    v19 = (void *)this->f0x108_64;
    v20 = *(uint16_u *)v19;
    v21 = v19 + 2;
    *(ptr_u *)local_68 = v21;
    local_60 = v20;
    local_58 = 0;
    this->f0x108_64 = (uint64_t)v21 + v20;
    shadow_1 = 0;
    v22 = sub_1410b34c0(&g_142519d00, (void *)this + 88, local_68, &shadow_1);
    this->f0x80_64 = v22;
    if (v22 == 0) {
        return 2;
    }
    if ((uint32_t)sub_1410b2c30((void *)this + 104, this->f0xb8_8) != 0) {
        return 2;
    }
    v23 = (struct s_1410b1360_33 *)this->f0x18_64;
    this->f0x60_32 = 3;
    if (v23 == NULL) {
        v24 = 0;
        v25 = 1;
        sub_1410b1950(this, (uint16_t)v24);
        return (uint64_t)v25;
    }
    if ((v23->f0x2fd_8 & 0x40) == 0) {
        v24 = 0;
        v25 = 1;
        sub_1410b1950(this, (uint16_t)v24);
        return (uint64_t)v25;
    }
    v26 = sub_1410b12f0(this);
    v27 = (struct s_1410b1360_33 *)this->f0x18_64;
    if ((v27->f0x2fd_8 & 0x40) != 0) {
        v24 = 0;
    } else {
        v24 = v27->f0x2f4_32;
    }
    this->f0x2c_32 = this->f0x2c_32 + v24;
    v27->f0x2fd_8 = v27->f0x2fd_8 & 0x3f;
    v27->f0x2fe_8 = v27->f0x2fe_8 & 0xfe;
    v27->f0x2f4_32 = 0;
    v25 = v26;
    sub_1410b1950(this, (uint16_t)v24);
    return (uint64_t)v25;
}
