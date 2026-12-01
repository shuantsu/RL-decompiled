/* class_141f3ef70::vf7 @ 0x1410d33b0
 * name: class_141f3ef70::vf7 (vtable); C name class_141f3ef70__vf7
 * 790 bytes, 34 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d33e7 sub_1410d5cb0
 *   0x1410d340b sub_1410d5ab0
 *   0x1410d348a sub_1410d3230
 *   0x1410d3646 sub_1410d3770
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141f3ef70 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f3ef70 vtable_141f3ef70 [code]
 * interface:
 *   signature: void class_141f3ef70__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, r14, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3ef70; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_32, f0x24_32, f0x28_32, f0x30_32, f0x40_32, f0x40_64, f0x44_8, f0x48_8, f0x48_32, f0x49_8, f0x4a_8, f0x4c_32, f0x6c_32, f0x6c_64, f0x74_8, … (21 in all) */

struct s_1410d33b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d33b0_1) == 20, "");

struct s_1410d33b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d33b0_32) == 52, "");

// 0x1410d33b0 class_141f3ef70__vf7 (790 bytes)
// likely: that there is no result (heuristic)
void class_141f3ef70__vf7(struct class_141f3ef70 *this, struct s_1410d33b0_1 *a2)
{
    int64_t rsi; // = rsi at entry
    struct s_1410d33b0_32 *v1;
    uint32_t v2, v3, v5, v11, v13, v15, v16, v17, v18, v19, v23, v24, v25, v27, v28, v30, v31;
    float v4, v6, v8, v14, v22, v26;
    void *v7, *v10, *v12;
    uint64_t v9, v29, v33;
    uint8_t v20;
    int64_t v21;
    uint128_t v32;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_1410d33b0_32 *)this->f0x8_64;
    *(uint128_u *)&this->f0x20_32 = *(uint128_u *)((void *)v1 + 8);
    *(uint128_u *)&this->f0x30_32 = *(uint128_u *)((void *)v1 + 24);
    this->f0x40_64 = v1->f0x28_64;
    this->f0x48_32 = v1->f0x30_32;
    sub_1410d5cb0(v1, 0);
    if (this->f0x4a_8 != 0) {
        if (this->f0x75_8 != this->f0x49_8) {
            sub_1410d5ab0(this, a2->f0x8_32);
        } else if (this->f0x74_8 != this->f0x48_8) {
            sub_1410d5ab0(this, a2->f0x8_32);
        }
    }
    if (this->f0x88_32 == 0) {
        return;
    }
    if (this->f0x44_8 != 0) {
        rsi = this->f0x78_32;
        sub_1410d3230(rsi, (void *)this + 36, &shadow_2, &shadow_0);
        if (this->f0x88_32 != 0) {
            v2 = shadow_0;
            v3 = shadow_2;
            v4 = (float)rsi;
            v5 = 0;
            do {
                v6 = this->f0x28_f32;
                v7 = (void *)this->f0x80_64;
                if (v6 >= v4) {
                    v8 = 1.0f;
                } else {
                    v8 = v6 / v4;
                }
                v9 = ((uint64_t)v5 << 5) + (uint64_t)v7;
                v10 = (void *)(v9 + 16);
                *(float_u *)v10 = v8;
                if (this->f0x24_32 == 0) {
                    *(float_u *)v10 = v8 * 6.2831855f;
                }
                *(uint32_u *)(v9 + 4) = v3;
                *(uint32_u *)(v9 + 8) = v2;
                v11 = this->f0x24_32;
                v12 = (void *)(v9 + 20);
                v13 = *(uint32_u *)v12;
                if (v13 == v11) goto continue_1410d3546;
                if (v13 != 0) {
                    if (v11 != 0) goto continue_1410d3546;
                    v14 = *(float_u *)(v9 + 12) * 6.2831855f;
                } else {
                    v14 = *(float_u *)(v9 + 12) * 0.15915494f;
                }
                *(float_u *)(v9 + 12) = v14;
            continue_1410d3546:
                v15 = v5 + 1;
                *(uint32_u *)v12 = this->f0x24_32;
                v5 = v15;
            } while (v5 < this->f0x88_32);
        }
    }
    v16 = a2->f0x8_32;
    if (this->f0x49_8 != 0) {
        v17 = v16;
    } else {
        v18 = v16 >> 12;
        v19 = v18 & 0xffff7;
        v17 = (uint8_t)(v16 - ((v18 - v19) >> 3)) | (v19 << 12);
    }
    if (this->f0x48_8 != 0 || (v17 & 0x7000) != 0x7000) {
        v20 = 0;
    } else {
        v20 = 1;
    }
    v21 = a2->f0x12_16;
    v22 = this->f0x40_f32;
    v23 = this->f0x20_32;
    v24 = this->f0x4c_32;
    v25 = this->f0x30_32;
    v26 = (v22 - this->f0x6c_f32) / (float)v21;
    if ((uint8_t)v17 != 0) {
        v27 = 0;
        v28 = 0;
        do {
            if (v20 == 0 || v27 != 2) {
                v29 = a2->f0x10_16 * (uint64_t)v27;
                shadow_0 = as_u32(v22);
                shadow_0_4 = as_u32(v26);
                sub_1410d3770(((uint64_t)v28 << 5) + this->f0x80_64, a2->f0x0_64 + (v29 << 2), v21, v23, v24, v25, &shadow_0);
                v28 = v28 + 1;
            }
            v30 = v27 + 1;
            v27 = v30;
        } while (v27 < (uint8_t)v17);
    }
    v31 = this->f0x48_32;
    v32 = *(uint128_u *)&this->f0x30_32;
    *(uint128_u *)&this->f0x4c_32 = *(uint128_u *)&this->f0x20_32;
    v33 = this->f0x40_64;
    *(uint128_u *)((void *)this + 92) = v32;
    this->f0x6c_64 = v33;
    this->f0x74_32 = v31;
    return;
}
