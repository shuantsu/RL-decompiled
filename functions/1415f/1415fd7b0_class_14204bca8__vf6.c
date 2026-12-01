/* class_14204bca8::vf6 @ 0x1415fd7b0
 * name: class_14204bca8::vf6 (vtable); C name class_14204bca8__vf6
 * 583 bytes, 33 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fd80d sub_1413c4ca0
 *   0x1415fd828 sub_141636990
 *   0x1415fd846 sub_141572050
 *   0x1415fd873 sub_1413c5580
 *   0x1415fd88b sub_1416410f0
 *   0x1415fd89a sub_1416411b0
 *   0x1415fd8bd sub_1415fda00
 *   0x1415fd8d5 sub_141617000
 *   0x1415fd906 sub_141633190
 *   0x1415fd913 sub_14165a770
 *   0x1415fd930 sub_141650600
 *   0x1415fd937 sub_141650390
 *   0x1415fd954 sub_141650600
 *   0x1415fd95b sub_141650390
 *   0x1415fd964 sub_1416253e0
 *   0x1415fd984 sub_141650600
 *   0x1415fd98b sub_141650390
 *   0x1415fd9a8 sub_141650600
 *   0x1415fd9af sub_141650390
 *   0x1415fd9cc sub_141650600
 *   0x1415fd9d3 sub_141650390
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14204b838 "hasProperty"
 * class: class_14204bca8 (slot 6, overrides sub_1416425b0) [likely]
 * vtable slots:
 *   slot 6 of 0x14204bca8 vtable_14204bca8 [code]
 * interface:
 *   signature: i8@rax class_14204bca8__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204bca8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x50_32 */

struct s_1415fda00_2; /* likely: accessed elsewhere (types.h) */

struct s_1415fd7b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64; /* struct s_1415fd7b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fd7b0_32) == 136, "");

struct s_1415fd7b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415fd7b0_34 * */
    uint8_t _pad_0x18[432];
    uint64_t f0x1c8_64; /* struct s_141636990_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fd7b0_33) == 464, "");

struct s_1415fd7b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fd7b0_34) == 512, "");

struct s_141636990_3; /* likely: accessed elsewhere (types.h) */

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fd7b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fd7b0_35) == 28, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fd7b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fd7b0_36) == 28, "");

struct s_1416411b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141617000_0; /* likely: accessed elsewhere (types.h) */

// 0x1415fd7b0 class_14204bca8__vf6 (583 bytes)
// likely: the result (heuristic)
int8_t class_14204bca8__vf6(struct class_14204bca8 *this, struct s_1415fda00_2 *a2)
{
    struct s_1415fd7b0_32 *v1;
    struct s_1415fd7b0_33 *v2;
    struct s_141636990_3 *v3;
    struct s_1415fd7b0_35 *v4;
    uint64_t v5, v6, v7;
    struct s_1415fd7b0_36 *v8;
    uint32_t v9, v12, v13, v15, v16, v17;
    int32_t v10;
    struct s_141617000_0 *v11;
    uint8_t v14;
    uint32_t local_c8;
    uint64_t local_c0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_68;
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1415fd7b0_32 *)this->f0x28_64;
    v2 = (struct s_1415fd7b0_33 *)v1->f0x80_64;
    if ((int32_t)this->f0x50_32 <= -1) {
        v3 = (struct s_141636990_3 *)v2->f0x1c8_64;
        v4 = (struct s_1415fd7b0_35 *)sub_1413c4ca0(*(uint64_u *)(v2->f0x10_64 + 504), "hasProperty", 11, 0);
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
        v8 = (struct s_1415fd7b0_36 *)shadow_0;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
        }
        this->f0x50_32 = (int32_t)(*(uint32_u *)v6 << 5) >> 15;
    }
    v10 = this->f0x50_32;
    sub_1416411b0(sub_1416410f0(this->f0x28_64), &local_68, (uint32_t)v10);
    local_88 = 0;
    local_80 = 0;
    local_a8 = 0;
    local_a0 = 0;
    if (*(uint8_t *)sub_1415fda00(this, &shadow_0, a2, &local_a8) != 0) {
        v11 = (struct s_141617000_0 *)sub_141617000(&local_48, this);
        local_c8 = 0;
        local_c0 = 0;
        sub_141633190(v2, &local_68, v11, &local_c8, 1, &local_a8, 0);
        sub_14165a770(&local_c8, &local_88);
        v12 = local_c8;
        if ((uint8_t)(v12 & 0x1f) >= 10) {
            if (((uint8_t)(v12 >> 9) & 1) == 0) {
                sub_141650390(&local_c8);
            } else {
                sub_141650600(&local_c8);
            }
        }
        v13 = local_48;
        if ((uint8_t)(v13 & 0x1f) >= 10) {
            if (((uint8_t)(v13 >> 9) & 1) == 0) {
                sub_141650390(&local_48);
            } else {
                sub_141650600(&local_48);
            }
        }
        v14 = (uint8_t)sub_1416253e0(&local_88);
    } else {
        v14 = 0;
    }
    v15 = local_a8;
    if ((uint8_t)(v15 & 0x1f) >= 10) {
        if (((uint8_t)(v15 >> 9) & 1) == 0) {
            sub_141650390(&local_a8);
        } else {
            sub_141650600(&local_a8);
        }
    }
    v16 = local_88;
    if ((uint8_t)(v16 & 0x1f) >= 10) {
        if (((uint8_t)(v16 >> 9) & 1) == 0) {
            sub_141650390(&local_88);
        } else {
            sub_141650600(&local_88);
        }
    }
    v17 = local_68;
    if ((uint8_t)(v17 & 0x1f) >= 10) {
        if (((uint8_t)(v17 >> 9) & 1) == 0) {
            sub_141650390(&local_68);
        } else {
            sub_141650600(&local_68);
        }
    }
    return v14;
}
