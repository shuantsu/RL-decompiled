/* class_14204bca8::vf16 @ 0x1415fcc90
 * name: class_14204bca8::vf16 (vtable); C name class_14204bca8__vf16
 * 577 bytes, 33 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fcced sub_1413c4ca0
 *   0x1415fcd08 sub_141636990
 *   0x1415fcd26 sub_141572050
 *   0x1415fcd53 sub_1413c5580
 *   0x1415fcd6b sub_1416410f0
 *   0x1415fcd7a sub_1416411b0
 *   0x1415fcd9f sub_141617000
 *   0x1415fcdd0 sub_141633190
 *   0x1415fcddd sub_14165a770
 *   0x1415fcdfa sub_141650600
 *   0x1415fce01 sub_141650390
 *   0x1415fce1e sub_141650600
 *   0x1415fce25 sub_141650390
 *   0x1415fce3f sub_141626760
 *   0x1415fce68 sub_141650600
 *   0x1415fce6f sub_141650390
 *   0x1415fce8c sub_141650600
 *   0x1415fce93 sub_141650390
 *   0x1415fceb0 sub_141650600
 *   0x1415fceb7 sub_141650390
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14204b878 "nextNameIndex"
 * class: class_14204bca8 (slot 16, overrides sub_14163e590) [likely]
 * vtable slots:
 *   slot 16 of 0x14204bca8 vtable_14204bca8 [code]
 * interface:
 *   signature: i64@rax class_14204bca8__vf16(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204bca8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x5c_32 */

struct s_1415fcc90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64; /* struct s_1415fcc90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fcc90_32) == 136, "");

struct s_1415fcc90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415fcc90_34 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[279];
    uint64_t f0x1c8_64; /* struct s_141636990_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fcc90_33) == 464, "");

struct s_1415fcc90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fcc90_34) == 512, "");

struct s_141636990_3; /* likely: accessed elsewhere (types.h) */

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fcc90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fcc90_35) == 28, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fcc90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fcc90_36) == 28, "");

struct s_1416411b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141617000_0; /* likely: accessed elsewhere (types.h) */

// 0x1415fcc90 class_14204bca8__vf16 (577 bytes)
// likely: the result (heuristic)
void *class_14204bca8__vf16(struct class_14204bca8 *this, void *a2, uint32_t a3)
{
    struct s_1415fcc90_32 *v1;
    struct s_1415fcc90_33 *v2;
    struct s_141636990_3 *v3;
    struct s_1415fcc90_35 *v4;
    uint64_t v5, v6, v7;
    struct s_1415fcc90_36 *v8;
    uint32_t v9, v12, v13, v14, v15, v16;
    int32_t v10;
    struct s_141617000_0 *v11;
    uint32_t local_d8;
    uint64_t local_d0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_78;
    uint32_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = (struct s_1415fcc90_32 *)this->f0x28_64;
    *(uint32_u *)a2 = 0;
    v2 = (struct s_1415fcc90_33 *)v1->f0x80_64;
    if ((int32_t)this->f0x5c_32 <= -1) {
        v3 = (struct s_141636990_3 *)v2->f0x1c8_64;
        v4 = (struct s_1415fcc90_35 *)sub_1413c4ca0(*(uint64_u *)(v2->f0x10_64 + 504), "nextNameIndex", 13, 0);
        shadow_0 = (uint64_t)v4;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        sub_141636990((void *)v1 + 40, shadow_1, &shadow_0, v3);
        v5 = *(uint64_u *)shadow_1;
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
        v8 = (struct s_1415fcc90_36 *)shadow_0;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
        }
        this->f0x5c_32 = (int32_t)(*(uint32_u *)v6 << 5) >> 15;
    }
    v10 = this->f0x5c_32;
    sub_1416411b0(sub_1416410f0(this->f0x28_64), &local_78, (uint32_t)v10);
    local_a8 = shadow_2;
    local_98 = 0;
    local_90 = 0;
    local_b8 = 3;
    local_b0 = 0;
    v11 = (struct s_141617000_0 *)sub_141617000(&local_58, this);
    local_d8 = 0;
    local_d0 = 0;
    sub_141633190(v2, &local_78, v11, &local_d8, 1, &local_b8, 0);
    sub_14165a770(&local_d8, &local_98);
    v12 = local_d8;
    if ((uint8_t)(v12 & 0x1f) >= 10) {
        if (((uint8_t)(v12 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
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
        if (*(uint8_t *)sub_141626760(&local_98, &shadow_0, shadow_1) != 0) {
            *(uint32_u *)a2 = *(uint32_u *)shadow_1;
        }
    }
    v14 = local_b8;
    if ((uint8_t)(v14 & 0x1f) >= 10) {
        if (((uint8_t)(v14 >> 9) & 1) == 0) {
            sub_141650390(&local_b8);
        } else {
            sub_141650600(&local_b8);
        }
    }
    v15 = local_98;
    if ((uint8_t)(v15 & 0x1f) >= 10) {
        if (((uint8_t)(v15 >> 9) & 1) == 0) {
            sub_141650390(&local_98);
        } else {
            sub_141650600(&local_98);
        }
    }
    v16 = local_78;
    if ((uint8_t)(v16 & 0x1f) >= 10) {
        if (((uint8_t)(v16 >> 9) & 1) == 0) {
            sub_141650390(&local_78);
        } else {
            sub_141650600(&local_78);
        }
    }
    return a2;
}
