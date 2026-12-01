/* class_14204bca8::vf8 @ 0x1415faf10
 * name: class_14204bca8::vf8 (vtable); C name class_14204bca8__vf8
 * 596 bytes, 35 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415faf6d sub_1413c4ca0
 *   0x1415faf88 sub_141636990
 *   0x1415fafa6 sub_141572050
 *   0x1415fafd3 sub_1413c5580
 *   0x1415fafeb sub_1416410f0
 *   0x1415faffa sub_1416411b0
 *   0x1415fb01d sub_1415fda00
 *   0x1415fb036 sub_141617000
 *   0x1415fb067 sub_141633190
 *   0x1415fb074 sub_14165a770
 *   0x1415fb091 sub_141650600
 *   0x1415fb098 sub_141650390
 *   0x1415fb0b5 sub_141650600
 *   0x1415fb0bc sub_141650390
 *   0x1415fb0d3 sub_1416253e0
 *   0x1415fb0f2 sub_141650600
 *   0x1415fb0f9 sub_141650390
 *   0x1415fb116 sub_141650600
 *   0x1415fb11d sub_141650390
 *   0x1415fb13a sub_141650600
 *   0x1415fb141 sub_141650390
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14204b818 "deleteProperty"
 * class: class_14204bca8 (slot 8, overrides sub_141629470) [likely]
 * vtable slots:
 *   slot 8 of 0x14204bca8 vtable_14204bca8 [code]
 * interface:
 *   signature: i64@rax class_14204bca8__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204bca8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x44_32 */

struct s_1415fda00_2; /* likely: accessed elsewhere (types.h) */

struct s_1415faf10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64; /* struct s_1415faf10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415faf10_32) == 136, "");

struct s_1415faf10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415faf10_34 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[279];
    uint64_t f0x1c8_64; /* struct s_141636990_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415faf10_33) == 464, "");

struct s_1415faf10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415faf10_34) == 512, "");

struct s_141636990_3; /* likely: accessed elsewhere (types.h) */

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415faf10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415faf10_35) == 28, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_1415faf10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415faf10_36) == 28, "");

struct s_1416411b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141617000_0; /* likely: accessed elsewhere (types.h) */

// 0x1415faf10 class_14204bca8__vf8 (596 bytes)
// likely: the result (heuristic)
void *class_14204bca8__vf8(struct class_14204bca8 *this, void *a2, struct s_1415fda00_2 *a3)
{
    struct s_1415faf10_32 *v1;
    struct s_1415faf10_33 *v2;
    struct s_141636990_3 *v3;
    struct s_1415faf10_35 *v4;
    uint64_t v5, v6, v7;
    struct s_1415faf10_36 *v8;
    uint32_t v9, v12, v13, v14, v15, v16;
    int32_t v10;
    struct s_141617000_0 *v11;
    uint32_t local_d8;
    uint64_t local_d0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint32_t local_98;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1415faf10_32 *)this->f0x28_64;
    v2 = (struct s_1415faf10_33 *)v1->f0x80_64;
    if ((int32_t)this->f0x44_32 <= -1) {
        v3 = (struct s_141636990_3 *)v2->f0x1c8_64;
        v4 = (struct s_1415faf10_35 *)sub_1413c4ca0(*(uint64_u *)(v2->f0x10_64 + 504), "deleteProperty", 14, 0);
        shadow_0 = (uint64_t)v4;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        sub_141636990((void *)v1 + 40, &shadow_3, &shadow_0, v3);
        v5 = shadow_3;
        if ((int64_t)v5 < 0) {
            v6 = 0;
        } else {
            v7 = v1->f0x28_64;
            if (v5 >= v7) {
                v6 = v1->f0x38_64 + 16 + ((uint32_t)v5 - v7) * 56;
            } else {
                v6 = sub_141572050(v1->f0x30_64, v5);
            }
        }
        v8 = (struct s_1415faf10_36 *)shadow_0;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
        }
        this->f0x44_32 = (int32_t)(*(uint32_u *)v6 << 5) >> 15;
    }
    v10 = this->f0x44_32;
    sub_1416411b0(sub_1416410f0(this->f0x28_64), &local_98, (uint32_t)v10);
    local_b8 = 0;
    local_b0 = 0;
    local_d8 = 0;
    local_d0 = 0;
    if (*(uint8_t *)sub_1415fda00(this, &shadow_0, a3, &local_d8) != 0) {
        v11 = (struct s_141617000_0 *)sub_141617000(&local_58, this);
        local_78 = 0;
        local_70 = 0;
        sub_141633190(v2, &local_98, v11, &local_78, 1, &local_d8, 0);
        sub_14165a770(&local_78, &local_b8);
        v12 = local_78;
        if ((uint8_t)(v12 & 0x1f) >= 10) {
            if (((uint8_t)(v12 >> 9) & 1) == 0) {
                sub_141650390(&local_78);
            } else {
                sub_141650600(&local_78);
            }
        }
        v13 = local_58;
        if ((uint8_t)(v13 & 0x1f) >= 10) {
            if (((uint8_t)(v13 >> 9) & 1) == 0) {
                sub_141650390(&local_58);
            } else {
                sub_141650600(&local_58);
            }
        }
        if (v2->f0xb0_8 == 0) {
            *(uint8_t *)a2 = (uint8_t)sub_1416253e0(&local_b8);
        } else {
            *(uint8_t *)a2 = 0;
        }
    } else {
        *(uint8_t *)a2 = 0;
    }
    v14 = local_d8;
    if ((uint8_t)(v14 & 0x1f) >= 10) {
        if (((uint8_t)(v14 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
    }
    v15 = local_b8;
    if ((uint8_t)(v15 & 0x1f) >= 10) {
        if (((uint8_t)(v15 >> 9) & 1) == 0) {
            sub_141650390(&local_b8);
        } else {
            sub_141650600(&local_b8);
        }
    }
    v16 = local_98;
    if ((uint8_t)(v16 & 0x1f) >= 10) {
        if (((uint8_t)(v16 >> 9) & 1) == 0) {
            sub_141650390(&local_98);
        } else {
            sub_141650600(&local_98);
        }
    }
    return a2;
}
