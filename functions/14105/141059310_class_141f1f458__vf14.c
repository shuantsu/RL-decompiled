/* class_141f1f458::vf14 @ 0x141059310
 * name: class_141f1f458::vf14 (vtable); C name class_141f1f458__vf14
 * 669 bytes, 33 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105939c sub_140ff1090
 *   0x1410593f8 sub_14104e7b0
 *   0x141059432 sub_141066cc0
 *   0x141059450 sub_14104e7b0
 *   0x14105946c sub_14104e910
 *   0x141059484 sub_14104e960
 *   0x141059496 sub_14104e960
 *   0x1410594c5 sub_140ff2eb0
 *   0x141059526 sub_140ff2ec0
 *   0x141059550 (indirect)
 *   0x141059568 sub_14104e960
 *   0x14105957a sub_14104e960
 *   0x14105958d sub_14104e960
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1f458 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x141f1f458 vtable_141f1f458 [code]
 * interface:
 *   signature: void class_141f1f458__vf14(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1f458::vf10 at 0x1410595cb, through class_141f1f458::vf14
 * virtual caller (likely): class_141f1f458::vf2 at 0x141059883, through class_141f1f458::vf14
 */
struct class_141f1f458; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x268_32, f0x380_64, f0x388_32, f0x3cc_32, f0x3d0_32, f0x3d4_32, f0x3d8_32, f0x3dc_8 */

struct s_141059310_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141059310_32) == 12, "");

struct s_141066cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fef730_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff1090_0; /* likely: accessed elsewhere (types.h) */

struct s_141059310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141059310_33) == 40, "");

struct s_14104e960_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff2eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff2ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x141059310 class_141f1f458__vf14 (669 bytes)
// likely: that there is no result (heuristic)
void class_141f1f458__vf14(struct class_141f1f458 *this, uint8_t a2)
{
    struct s_141059310_32 *v1, *v8, *v9, *v10, *v12, *v26;
    uint64_t v2, v4, v7;
    void *v3, *v5, *v14;
    struct s_141066cc0_0 *v6;
    struct s_14104e960_0 *v11;
    struct s_14104e960_0 *v13;
    struct s_141059310_33 *v15;
    uint32_t v16, v17, v18, v19, v20, v23, v24, v25;
    struct s_140ff2ec0_0 *v21;
    uint128_t v22;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint8_t local_40;
    uint8_t local_38;
    uint64_t local_30;
    uint16_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if ((this->f0x3dc_8 & 4) != 0) {
        this->f0x3dc_8 = this->f0x3dc_8 | 4;
        return;
    }
    v1 = (struct s_141059310_32 *)this->f0x380_64;
    if (v1 == NULL) {
        this->f0x3dc_8 = this->f0x3dc_8 | 4;
        return;
    }
    for (;;) {
        if (v1->f0x8_32 == 0) break;
        v2 = v1->f0x8_32;
        v3 = (void *)v1->f0x0_64;
        v4 = v2 * 5;
        v5 = v3 + v2 * 40;
        v6 = *(ptr_u *)(v5 - 16);
        if (v6 != NULL) {
            if (a2 != 0) {
                return;
            }
            v7 = *(uint64_u *)(v5 - 8);
            shadow_3 = 0;
            sub_141066cc0(v6, v7, &shadow_3);
            v8 = (struct s_141059310_32 *)this->f0x380_64;
            sub_14104e7b0(v8->f0x0_64 + (((uint64_t)v8->f0x8_32 * 5 - 5) << 3));
            v8->f0x8_32 = v8->f0x8_32 - 1;
            v9 = (struct s_141059310_32 *)shadow_3;
            if (v9 == NULL) {
                v10 = (struct s_141059310_32 *)this->f0x380_64;
                this->f0x380_64 = 0;
                if (v10 == NULL) {
                    return;
                }
                sub_14104e960(v10);
                v11 = (struct s_14104e960_0 *)shadow_3;
                if (v11 == NULL) {
                    return;
                }
                sub_14104e960(v11);
                return;
            }
            sub_14104e910(v9);
            v12 = (struct s_141059310_32 *)this->f0x380_64;
            this->f0x380_64 = (uint64_t)v9;
            if (v12 != NULL) {
                sub_14104e960(v12);
            }
            v13 = (struct s_14104e960_0 *)shadow_3;
            if (v13 != NULL) {
                sub_14104e960(v13);
            }
            v1 = (struct s_141059310_32 *)this->f0x380_64;
        } else {
            v14 = v5 - 40;
            v15 = (struct s_141059310_33 *)sub_140ff1090(*(uint64_u *)v14, this->f0x20_64, &shadow_0, shadow_2, v3 + ((v4 - 4) << 3), v3 + ((v4 - 3) << 3));
            v16 = this->f0x388_32;
            v17 = v16 - 1;
            if (v15 != NULL) {
                *(uint16_u *)((void *)this + ((uint64_t)v17 << 1) + 908) = shadow_0;
                this->f0x3d4_32 = v15->f0x20_32;
                v18 = (uint32_t)sub_140ff2eb0(*(uint64_u *)v14);
                v19 = ((v18 ^ this->f0x3d8_32) & 0xfffffff0) ^ v18;
                this->f0x3d8_32 = v19;
                v20 = (int32_t)(v19 << 28) >> 28;
                if (v20 == 1 || v20 - 2 < 2) {
                    v21 = *(ptr_u *)v14;
                    local_58 = this->f0x20_64;
                    local_50 = this->f0x268_32;
                    local_48 = 0;
                    local_40 = 255;
                    local_38 = 255;
                    local_30 = 0;
                    v22 = sub_140ff2ec0(v21, &local_58);
                } else {
                    v22 = 0;
                }
                this->f0x3d0_32 = v22;
                this->f0x3dc_8 = this->f0x3dc_8 | 4;
                v23 = v15->f0x24_32;
                v15->f0x24_32 = v23 - 1;
                if (v23 != 1) {
                    return;
                }
                VCALL(&v15->f0x10_64, 3)((void *)v15 + 16) /* likely */;
                return;
            }
            this->f0x388_32 = v17;
            if (v16 != 1) {
                v24 = v17;
                for (;;) {
                    v25 = v24 - 1;
                    if (v25 > 31) {
                        this->f0x388_32 = v25;
                        v24 = v25;
                    } else {
                        if (((uint64_t)this->f0x3cc_32 >> ((uint64_t)v25 & 0x3f)) & 1) break;
                        this->f0x388_32 = v25;
                        if (v24 == 1) break;
                        v24 = v25;
                    }
                }
            }
            v26 = (struct s_141059310_32 *)this->f0x380_64;
            sub_14104e7b0(v26->f0x0_64 + (((uint64_t)v26->f0x8_32 * 5 - 5) << 3));
            v26->f0x8_32 = v26->f0x8_32 - 1;
            v1 = (struct s_141059310_32 *)this->f0x380_64;
        }
    }
    this->f0x380_64 = 0;
    if (v1 != NULL) {
        sub_14104e960(v1);
    }
    this->f0x3dc_8 = this->f0x3dc_8 | 4;
    return;
}
