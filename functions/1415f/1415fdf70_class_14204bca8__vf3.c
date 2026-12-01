/* class_14204bca8::vf3 @ 0x1415fdf70
 * name: class_14204bca8::vf3 (vtable); C name class_14204bca8__vf3
 * 727 bytes, 44 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fdfcd sub_1413c4ca0
 *   0x1415fdfe8 sub_141636990
 *   0x1415fe006 sub_141572050
 *   0x1415fe032 sub_1413c5580
 *   0x1415fe04a sub_1416410f0
 *   0x1415fe059 sub_1416411b0
 *   0x1415fe099 sub_1416202b0
 *   0x1415fe0a0 sub_141620270
 *   0x1415fe0b3 sub_1415fda00
 *   0x1415fe0ee sub_141650600
 *   0x1415fe0f5 sub_141650390
 *   0x1415fe10b sub_141617000
 *   0x1415fe13b sub_141633190
 *   0x1415fe149 sub_14165a770
 *   0x1415fe166 sub_141650600
 *   0x1415fe16d sub_141650390
 *   0x1415fe18a sub_141650600
 *   0x1415fe191 sub_141650390
 *   0x1415fe1ce sub_141650600
 *   0x1415fe1d5 sub_141650390
 *   0x1415fe1f9 sub_141650600
 *   0x1415fe200 sub_141650390
 *   0x1415fe21d sub_141650600
 *   0x1415fe224 sub_141650390
 * structure: 21 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142040510 "setProperty"
 * class: class_14204bca8 (slot 3, overrides sub_1416558d0) [likely]
 * vtable slots:
 *   slot 3 of 0x14204bca8 vtable_14204bca8 [code]
 * interface:
 *   signature: i64@rax class_14204bca8__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204bca8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x64_32 */

struct s_1415fdf70_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fdf70_3) == 16, "");

struct s_1415fda00_2; /* likely: accessed elsewhere (types.h) */

struct s_1415fdf70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64; /* struct s_1415fdf70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fdf70_32) == 136, "");

struct s_1415fdf70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415fdf70_34 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[279];
    uint64_t f0x1c8_64; /* struct s_141636990_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fdf70_33) == 464, "");

struct s_1415fdf70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fdf70_34) == 512, "");

struct s_141636990_3; /* likely: accessed elsewhere (types.h) */

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fdf70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fdf70_35) == 28, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fdf70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fdf70_36) == 28, "");

struct s_1416411b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141617000_0; /* likely: accessed elsewhere (types.h) */

// 0x1415fdf70 class_14204bca8__vf3 (727 bytes)
// likely: the result (heuristic)
void *class_14204bca8__vf3(struct class_14204bca8 *this, void *a2, struct s_1415fda00_2 *a3, struct s_1415fdf70_3 *a4)
{
    struct s_1415fdf70_32 *v1;
    struct s_1415fdf70_33 *v2;
    struct s_141636990_3 *v3;
    struct s_1415fdf70_35 *v4;
    uint64_t v5, v6, v7, v16, v17, v19, v20;
    struct s_1415fdf70_36 *v8;
    uint32_t v9, v11, v14, v15, v18, v21, v22, v23;
    int32_t v10;
    uint128_t v12;
    struct s_141617000_0 *v13;
    uint32_t local_f8;
    uint64_t local_f0;
    uint32_t local_d8;
    uint32_t local_b8;
    uint64_t local_b0;
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint32_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1415fdf70_32 *)this->f0x28_64;
    v2 = (struct s_1415fdf70_33 *)v1->f0x80_64;
    if ((int32_t)this->f0x64_32 <= -1) {
        v3 = (struct s_141636990_3 *)v2->f0x1c8_64;
        v4 = (struct s_1415fdf70_35 *)sub_1413c4ca0(*(uint64_u *)(v2->f0x10_64 + 504), "setProperty", 11, 0);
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
        v8 = (struct s_1415fdf70_36 *)shadow_0;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
        }
        this->f0x64_32 = (int32_t)(*(uint32_u *)v6 << 5) >> 15;
    }
    v10 = this->f0x64_32;
    sub_1416411b0(sub_1416410f0(this->f0x28_64), &local_d8, (uint32_t)v10);
    v11 = a4->f0x0_32;
    v12 = *(uint128_u *)((void *)a4 + 16);
    local_70 = a4->f0x8_64;
    local_f8 = 0;
    local_f0 = 0;
    local_98 = 0;
    local_90 = 0;
    local_78 = v11;
    local_68 = v12;
    if ((uint8_t)(v11 & 0x1f) >= 10) {
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            sub_141620270(a4);
        } else {
            sub_1416202b0(a4);
        }
    }
    if (*(uint8_t *)sub_1415fda00(this, &shadow_0, a3, &local_98) != 0) {
        v13 = (struct s_141617000_0 *)sub_141617000(&local_58, this);
        local_b8 = 0;
        local_b0 = 0;
        sub_141633190(v2, &local_d8, v13, &local_b8, 2, &local_98, 0);
        sub_14165a770(&local_b8, &local_f8);
        v14 = local_b8;
        if ((uint8_t)(v14 & 0x1f) >= 10) {
            if (((uint8_t)(v14 >> 9) & 1) == 0) {
                sub_141650390(&local_b8);
            } else {
                sub_141650600(&local_b8);
            }
        }
        v15 = local_58;
        if ((uint8_t)(v15 & 0x1f) >= 10) {
            if (((uint8_t)(v15 >> 9) & 1) == 0) {
                sub_141650390(&local_58);
            } else {
                sub_141650600(&local_58);
            }
        }
        *(uint8_t *)a2 = v2->f0xb0_8 == 0;
        v16 = (uint64_t)&local_58;
        v17 = 2;
        do {
            v16 = v16 - 32;
            v18 = *(uint32_u *)v16;
            if ((uint8_t)(v18 & 0x1f) < 10) goto continue_b34;
            if (((uint8_t)(v18 >> 9) & 1) == 0) {
                sub_141650390(v16);
            } else {
                sub_141650600(v16);
            }
        continue_b34:
            v17 = v17 - 1;
        } while (v17 != 0);
    } else {
        *(uint8_t *)a2 = 0;
        v19 = (uint64_t)&local_58;
        v20 = 2;
        do {
            v19 = v19 - 32;
            v21 = *(uint32_u *)v19;
            if ((uint8_t)(v21 & 0x1f) < 10) goto continue_b19;
            if (((uint8_t)(v21 >> 9) & 1) == 0) {
                sub_141650390(v19);
            } else {
                sub_141650600(v19);
            }
        continue_b19:
            v20 = v20 - 1;
        } while (v20 != 0);
    }
    v22 = local_f8;
    if ((uint8_t)(v22 & 0x1f) >= 10) {
        if (((uint8_t)(v22 >> 9) & 1) == 0) {
            sub_141650390(&local_f8);
        } else {
            sub_141650600(&local_f8);
        }
    }
    v23 = local_d8;
    if ((uint8_t)(v23 & 0x1f) >= 10) {
        if (((uint8_t)(v23 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
    }
    return a2;
}
