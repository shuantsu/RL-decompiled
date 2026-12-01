/* class_141c8bcd0::vf81 @ 0x14071f200
 * name: class_141c8bcd0::vf81 (vtable); C name class_141c8bcd0__vf81
 * 608 bytes, 34 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071f25b sub_1402d86e0
 *   0x14071f29d sub_1417096b8
 *   0x14071f2b1 sub_1402d86e0
 *   0x14071f331 sub_14030ce40
 *   0x14071f353 sub_140324c10
 *   0x14071f374 sub_1402dae00
 *   0x14071f3f1 sub_1408cc820
 *   0x14071f42d sub_140324c10
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c8bcd0 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 81 of 0x141c8bcd0 vtable_141c8bcd0 [code]
 * interface:
 *   signature: void class_141c8bcd0__vf81(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8bcd0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x74_32, f0x90_32, f0x94_32, f0x98_64, f0xa8_64, f0xb0_32, f0xb8_64, f0xc0_64, f0xc8_32, f0xcc_32 */

struct s_14071f200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071f200_32) == 28, "");

struct s_14071f200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071f200_33) == 76, "");

struct s_1408cc820_0; /* likely: accessed elsewhere (types.h) */

// 0x14071f200 class_141c8bcd0__vf81 (608 bytes)
// likely: that there is no result (heuristic)
void class_141c8bcd0__vf81(struct class_141c8bcd0 *this)
{
    void *v1;
    int32_t v2, v5, v7, v9, v10, v11, v13, v14, v16, v17;
    struct s_14071f200_33 *v3;
    uint32_t v4, v6;
    uint64_t v8, v12, v15, v18;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];

    local_58 = (uint64_t)&this->f0x68_64;
    local_50 = 0;
    local_4c = 1;
    v1 = (void *)this + 120;
    local_48 = (uint64_t)v1;
    local_40 = 0xffffffff;
    local_3c = 0;
    local_38 = 0;
    if (this->f0x90_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_50);
        v2 = local_3c;
    }
    local_30 = (uint64_t)&this->f0x68_64;
    local_28 = (uint64_t)&this->f0x68_64;
    *(uint64_u *)local_20 = 0;
    for (;;) {
        if (v2 < 0 || v2 >= *(int32_u *)(local_48 + 24)) break;
        sub_14038f780();
        local_40 = local_40 & ~local_4c;
        sub_1402d86e0(&local_50);
        v2 = local_3c;
    }
    if (*(uint32_u *)local_20 != 0 && *(uint32_u *)&local_20[4] != 0) {
        v3 = (struct s_14071f200_33 *)local_28;
        v4 = v3->f0x8_32 - v3->f0x34_32;
        if (v4 < 4) {
            v5 = 1;
        } else {
            v6 = v4 >> 1;
            v5 = (uint32_t)1 << ((uint8_t)((32 - clz32(v6 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v6 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v4 >= 1) {
            v7 = v3->f0x48_32;
            if (v7 != 0) {
                if (v7 >= v5 && v7 <= v5) goto L_b15;
            }
            v3->f0x48_32 = v5;
            sub_14030ce40(v3);
        }
    }
L_b15:
    this->f0x70_32 = 0;
    if (this->f0x74_32 != 0) {
        this->f0x74_32 = 0;
        v8 = this->f0x68_64;
        if (v8 != 0) {
            this->f0x68_64 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    this->f0x98_64 = 0;
    this->f0x90_32 = 0;
    if (this->f0x94_32 != 0) {
        this->f0x94_32 = 0;
        sub_1402dae00(v1, 0);
    }
    v9 = this->f0xb0_32;
    if (v9 != 0 && v9 >= 1) {
        v10 = v9;
        v11 = 0;
        do {
            v12 = this->f0xa8_64;
            *(uint32_u *)(((v12 == 0 ? (uint64_t)this + 160 : 0) | v12) + ((((int64_t)v10 - 1) & v11) << 2)) = 0xffffffff;
            v13 = v11 + 1;
            v14 = this->f0xb0_32;
            v10 = v14;
            v11 = v13;
        } while (v11 < v10);
    }
    if ((int32_t)this->f0xc8_32 >= 1) {
        v15 = 0;
        v16 = 0;
        do {
            sub_1408cc820(*(uint64_u *)(this->f0xc0_64 + v15), 0.0, 0.25f);
            v17 = v16 + 1;
            v15 = v15 + 8;
            v16 = v17;
        } while (v16 < (int32_t)this->f0xc8_32);
    }
    this->f0xc8_32 = 0;
    if (this->f0xcc_32 != 0) {
        this->f0xcc_32 = 0;
        v18 = this->f0xc0_64;
        if (v18 != 0) {
            this->f0xc0_64 = sub_140324c10(v18, 0, 8) /* likely */;
        }
    }
    this->f0xb8_64 = 0;
    return;
}
