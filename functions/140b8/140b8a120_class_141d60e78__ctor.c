/* class_141d60e78::class_141d60e78 @ 0x140b8a120
 * name: class_141d60e78::class_141d60e78 (vtable); C name class_141d60e78__ctor
 * 532 bytes, 14 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dd6f0
 * calls:
 *   0x140b8a1c1 sub_14092ebc0
 *   0x140b8a224 sub_14092ebc0
 *   0x140b8a267 sub_1403ae8f0
 *   0x140b8a2dc sub_14092ebc0
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d60e78 g_141d60e78 stored
 * constructor candidate of class_141d60e78 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d60e78__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d60e78; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_64, f0x30_64, f0x38_64, f0x48_64, f0x50_32, f0x58_64 */

struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x258_64, f0x260_32, f0x268_64, f0x270_32, f0x278_64, f0x298_64 */

struct s_140b8a120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8a120_32) == 20, "");

struct s_140b8a120_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint8_t _pad_0x78[16];
            uint32_t f0x88_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8a120_33) == 140, "");

struct class_141d60e48; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64 */

// 0x140b8a120 class_141d60e78__ctor (532 bytes)
// likely: the result (heuristic)
struct class_141d60e78 *class_141d60e78__ctor(struct class_141d60e78 *this, struct class_141d5e630 *a2)
{
    uint64_t v1, v5, v8;
    int32_t v2, v3, v6, v7, v9, v18;
    struct s_140b8a120_32 *v4;
    struct s_140b8a120_33 *v10;
    uint32_t v11, v12, v13, v14;
    uint128_t v15, v16, v17;
    uint8_t local_88[16];
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint128_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    this->vt = (void *)&g_141d60e78;
    shadow_1 = (uint64_t)&this->f0x8_64;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    shadow_1 = (uint64_t)this + 24;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    if ((int32_t)a2->f0x270_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            *(uint128_u *)local_88 = *(uint128_u *)(v1 + a2->f0x268_64);
            local_78 = 0;
            local_74 = *(uint32_u *)&local_88[4];
            local_70 = 0;
            local_68 = 0;
            sub_14092ebc0((void *)this + 8, &shadow_1, local_88, 0);
            v3 = v2 + 1;
            v1 = v1 + 16;
            v2 = v3;
        } while (v2 < (int32_t)a2->f0x270_32);
    }
    v4 = (struct s_140b8a120_32 *)a2->f0x298_64;
    this->f0x58_64 = (uint64_t)v4;
    if (v4 != NULL && (int32_t)v4->f0x10_32 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            *(uint128_u *)local_88 = *(uint128_u *)(v5 + v4->f0x8_64);
            local_78 = 1;
            local_74 = *(uint32_u *)&local_88[4];
            local_70 = 0;
            local_68 = 0;
            sub_14092ebc0((void *)this + 8, &shadow_1, local_88, 0);
            v7 = v6 + 1;
            v4 = (struct s_140b8a120_32 *)this->f0x58_64;
            v5 = v5 + 16;
            v6 = v7;
        } while (v6 < (int32_t)v4->f0x10_32);
    }
    if ((int32_t)a2->f0x260_32 < 1) {
        return this;
    }
    v8 = 0;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(v8 + a2->f0x258_64);
        if (v10 == NULL) goto continue_b12;
        if ((uint32_t)sub_1403ae8f0(v10) != 0) {
            v11 = v10->f0x68_32;
            v12 = v10->f0x6c_32;
            v13 = v10->f0x70_32;
            v14 = v10->f0x74_32;
            local_58 = *(uint128_u *)((void *)v10 + 120);
            local_48 = (int32_t)-(int32_t)(v10->f0x88_32 != 0) + 4;
            local_44 = *(uint32_u *)&local_88[4];
            local_40 = v10->f0x60_64;
            v15 = insert128((uint128_t)(((uint64_t)v11 << 32) | 0), v12, 0, 32);
            v16 = insert128(v_shuffle32x4(v15, v15, 2, 1, 4, 7), v13, 0, 32);
            v17 = insert128(v_shuffle32x4(v16, v16, 3, 1, 6, 4), v14, 0, 32);
            local_38 = v_shuffle32x4(v17, v17, 1, 2, 7, 4);
            sub_14092ebc0((void *)this + 8, &shadow_1, &local_58, 0);
            *(uint64_u *)(a2->f0x278_64 + 96) = v10->f0x70_64;
            *(uint64_u *)(a2->f0x278_64 + 88) = v10->f0x68_64;
        }
    continue_b12:
        v18 = v9 + 1;
        v8 = v8 + 8;
        v9 = v18;
    } while (v9 < (int32_t)a2->f0x260_32);
    return this;
}
