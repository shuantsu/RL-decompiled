/* class_14204bca8::vf17 @ 0x1415fd160
 * name: class_14204bca8::vf17 (vtable); C name class_14204bca8__vf17
 * 511 bytes, 26 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fd1b8 sub_1413c4ca0
 *   0x1415fd1d3 sub_141636990
 *   0x1415fd1f1 sub_141572050
 *   0x1415fd21d sub_1413c5580
 *   0x1415fd235 sub_1416410f0
 *   0x1415fd244 sub_1416411b0
 *   0x1415fd265 sub_141617000
 *   0x1415fd29d sub_141633190
 *   0x1415fd2a9 sub_14165a770
 *   0x1415fd2c6 sub_141650600
 *   0x1415fd2cd sub_141650390
 *   0x1415fd2ea sub_141650600
 *   0x1415fd2f1 sub_141650390
 *   0x1415fd318 sub_141650600
 *   0x1415fd31f sub_141650390
 *   0x1415fd33c sub_141650600
 *   0x1415fd343 sub_141650390
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14204b888 "nextValue"
 * class: class_14204bca8 (slot 17, overrides sub_14163e720) [likely]
 * vtable slots:
 *   slot 17 of 0x14204bca8 vtable_14204bca8 [code]
 * interface:
 *   signature: i64@rax class_14204bca8__vf17(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204bca8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x60_32 */

struct s_14165a770_1; /* likely: accessed elsewhere (types.h) */

struct s_1415fd160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64; /* struct s_1415fd160_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fd160_32) == 136, "");

struct s_1415fd160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415fd160_34 * */
    uint8_t _pad_0x18[432];
    uint64_t f0x1c8_64; /* struct s_141636990_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fd160_33) == 464, "");

struct s_1415fd160_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fd160_34) == 512, "");

struct s_141636990_3; /* likely: accessed elsewhere (types.h) */

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fd160_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fd160_35) == 28, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fd160_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fd160_36) == 28, "");

struct s_1416411b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141617000_0; /* likely: accessed elsewhere (types.h) */

// 0x1415fd160 class_14204bca8__vf17 (511 bytes)
// likely: the result (heuristic)
uint64_t class_14204bca8__vf17(struct class_14204bca8 *this, struct s_14165a770_1 *a2, uint32_t a3)
{
    struct s_1415fd160_32 *v1;
    struct s_1415fd160_33 *v2;
    struct s_141636990_3 *v3;
    struct s_1415fd160_35 *v4;
    uint64_t v5, v6, v7, v17;
    struct s_1415fd160_36 *v8;
    uint32_t v9, v12, v13, v14, v15, v16;
    int32_t v10;
    struct s_141617000_0 *v11;
    uint32_t local_a8;
    uint64_t local_a0;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_68;
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    v1 = (struct s_1415fd160_32 *)this->f0x28_64;
    v2 = (struct s_1415fd160_33 *)v1->f0x80_64;
    if ((int32_t)this->f0x60_32 <= -1) {
        v3 = (struct s_141636990_3 *)v2->f0x1c8_64;
        v4 = (struct s_1415fd160_35 *)sub_1413c4ca0(*(uint64_u *)(v2->f0x10_64 + 504), "nextValue", 9, 0);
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
        v8 = (struct s_1415fd160_36 *)shadow_0;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
        }
        this->f0x60_32 = (int32_t)(*(uint32_u *)v6 << 5) >> 15;
    }
    v10 = this->f0x60_32;
    sub_1416411b0(sub_1416410f0(this->f0x28_64), &local_68, (uint32_t)v10);
    local_78 = shadow_2;
    local_88 = 3;
    local_80 = 0;
    v11 = (struct s_141617000_0 *)sub_141617000(&local_48, this);
    local_a8 = 0;
    local_a0 = 0;
    sub_141633190(v2, &local_68, v11, &local_a8, 1, &local_88, 0);
    sub_14165a770(&local_a8, a2);
    v12 = local_a8;
    if ((uint8_t)(v12 & 0x1f) >= 10) {
        if (((uint8_t)(v12 >> 9) & 1) == 0) {
            sub_141650390(&local_a8);
        } else {
            sub_141650600(&local_a8);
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
    v14 = local_88;
    if ((uint8_t)(v14 & 0x1f) >= 10) {
        if (((uint8_t)(v14 >> 9) & 1) == 0) {
            sub_141650390(&local_88);
        } else {
            sub_141650600(&local_88);
        }
    }
    v15 = local_68;
    v16 = v15 & 0x1f;
    if ((uint8_t)v16 < 10) {
        v17 = v16;
    } else if (((uint8_t)(v15 >> 9) & 1) == 0) {
        v17 = sub_141650390(&local_68);
    } else {
        v17 = sub_141650600(&local_68);
    }
    return v17;
}
