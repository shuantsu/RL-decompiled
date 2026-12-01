/* class_141f1cd38::vf15 @ 0x14102fa10
 * name: class_141f1cd38::vf15 (vtable); C name class_141f1cd38__vf15
 * 497 bytes, 17 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102fa4b sub_141030ad0
 *   0x14102fabe (indirect)
 *   0x14102fb33 sub_1410683e0
 *   0x14102fbbd sub_14100a230
 *   0x14102fbd8 sub_141068220
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1cd38 (slot 15, overrides _purecall) [likely]
 * vtable slots:
 *   slot 15 of 0x141f1cd38 vtable_141f1cd38 [code]
 * interface:
 *   signature: void class_141f1cd38__vf15(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1d9b0::vf3 at 0x141049997, through class_141f1d9b0::vf15 (vf15__purecall)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_8, f0x2c_32, f0x30_32, f0x38_32, f0x3c_16, f0x48_8, f0xb0_64, f0xcc_8, f0xd8_8 */

struct s_14102fa10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[16];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102fa10_1) == 52, "");

struct s_14102fa10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* pointer */
    uint64_t f0x298_64;
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[100];
    union { uint32_t f0x308_32; float f0x308_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102fa10_32) == 780, "");

struct s_1410683e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14102fa10 class_141f1cd38__vf15 (497 bytes)
void class_141f1cd38__vf15(struct class_141f1cd38 *this, struct s_14102fa10_1 *a2)
{
    struct s_14102fa10_32 *v1, *v16;
    uint64_t v2, v4, v12;
    void *v3, *v7;
    uint32_t v5, v8, v13, v14, v15;
    uint16_t v6, v9, v11;
    struct s_1410683e0_0 *v10;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_2c[8];
    uint16_t local_20;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0xd8_8 & 8) != 0) {
        a2->f0xc_32 = 2;
        a2->f0x12_16 = 0;
        a2->f0x30_32 = 2;
        return;
    }
    sub_141030ad0(this);
    v1 = (struct s_14102fa10_32 *)this->f0x18_64;
    this->f0x48_8 = f32_to_i32_trunc(v1->f0x308_f32);
    v2 = v1->f0x298_64;
    v3 = (void *)this->f0xb0_64;
    v4 = a2->f0x10_16;
    local_40 = v1->f0x2a0_32;
    local_48 = v2;
    local_30 = (uint32_t)(local_48 >> 32);
    *(uint64_u *)local_2c = 43;
    local_38 = 0;
    local_20 = 0;
    v5 = *(uint64_u *)VCALL(v3, 5)(v3, &shadow_0, (void *)this + 64, v4, &local_38) /* likely */;
    if (v5 == 2) {
        a2->f0xc_32 = v5;
        a2->f0x30_32 = v5;
        a2->f0x12_16 = 0;
        return;
    }
    v6 = *(uint16_u *)&local_2c[6];
    if (v6 == 0) {
        a2->f0x30_32 = v5;
        a2->f0x12_16 = 0;
        return;
    }
    this->f0x20_8 = this->f0x20_8 & 0xfd;
    v7 = (void *)this + 40;
    v8 = a2->f0x24_32;
    a2->f0x0_64 = local_38;
    v9 = *(uint16_u *)&local_2c[4];
    a2->f0x12_16 = v6;
    a2->f0x10_16 = v9;
    v10 = (struct s_1410683e0_0 *)sub_1410683e0(&local_48, v7, v8);
    v11 = local_20;
    *(uint128_u *)((void *)a2 + 32) = *(uint128_u *)v10;
    if (v11 == 0) {
        a2->f0x30_32 = v5;
    } else {
        if ((this->f0xcc_8 & 4) == 0) {
            v12 = v11;
        } else {
            a2->f0x24_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v11)) / as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)&local_2c[6]));
            v12 = v11;
        }
        for (;;) {
            if (this->f0x3c_16 == 1) {
                v13 = this->f0x30_32;
            } else {
                v13 = this->f0x38_32 + 1;
            }
            v14 = this->f0x2c_32;
            v15 = (uint32_t)(v14 + v12) <= v13 ? (uint32_t)v12 : v13 - v14;
            if (v15 == 0) {
                return;
            }
            v16 = (struct s_14102fa10_32 *)this->f0x18_64;
            sub_14100a230((void *)this + 152, v16->f0x290_64 + 248, v16, a2, v14, v15);
            shadow_0 = 0;
            a2->f0x30_32 = (uint32_t)sub_141068220(v7, v15, &shadow_0);
            if ((uint32_t)v12 != v15) {
                v12 = (uint32_t)v12 - v15;
            } else {
                break;
            }
        }
    }
    return;
}
