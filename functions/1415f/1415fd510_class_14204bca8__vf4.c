/* class_14204bca8::vf4 @ 0x1415fd510
 * name: class_14204bca8::vf4 (vtable); C name class_14204bca8__vf4
 * 548 bytes, 29 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fd575 sub_1413c4ca0
 *   0x1415fd590 sub_141636990
 *   0x1415fd5ae sub_141572050
 *   0x1415fd5da sub_1413c5580
 *   0x1415fd5f2 sub_1416410f0
 *   0x1415fd601 sub_1416411b0
 *   0x1415fd61d sub_1415fda00
 *   0x1415fd634 sub_141617000
 *   0x1415fd663 sub_141633190
 *   0x1415fd66f sub_14165a770
 *   0x1415fd68c sub_141650600
 *   0x1415fd693 sub_141650390
 *   0x1415fd6b0 sub_141650600
 *   0x1415fd6b7 sub_141650390
 *   0x1415fd6e0 sub_141650600
 *   0x1415fd6e7 sub_141650390
 *   0x1415fd704 sub_141650600
 *   0x1415fd70b sub_141650390
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14204a6e0 "getProperty"
 * class: class_14204bca8 (slot 4, overrides sub_14163f0c0) [likely]
 * vtable slots:
 *   slot 4 of 0x14204bca8 vtable_14204bca8 [code]
 * interface:
 *   signature: i64@rax class_14204bca8__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204bca8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x4c_32 */

struct s_14165a770_1; /* likely: accessed elsewhere (types.h) */

struct s_1415fda00_2; /* likely: accessed elsewhere (types.h) */

struct s_1415fd510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64; /* struct s_1415fd510_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fd510_32) == 136, "");

struct s_1415fd510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415fd510_34 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[279];
    uint64_t f0x1c8_64; /* struct s_141636990_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fd510_33) == 464, "");

struct s_1415fd510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fd510_34) == 512, "");

struct s_141636990_3; /* likely: accessed elsewhere (types.h) */

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fd510_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fd510_35) == 28, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fd510_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fd510_36) == 28, "");

struct s_1416411b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141617000_0; /* likely: accessed elsewhere (types.h) */

// 0x1415fd510 class_14204bca8__vf4 (548 bytes)
// likely: the result (heuristic)
void *class_14204bca8__vf4(struct class_14204bca8 *this, void *a2, struct s_1415fda00_2 *a3, struct s_14165a770_1 *a4)
{
    struct s_1415fd510_32 *v1;
    struct s_1415fd510_33 *v2;
    struct s_141636990_3 *v3;
    struct s_1415fd510_35 *v4;
    uint64_t v5, v6, v7;
    struct s_1415fd510_36 *v8;
    uint32_t v9, v12, v13, v14, v15;
    int32_t v10;
    struct s_141617000_0 *v11;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1415fd510_32 *)this->f0x28_64;
    v2 = (struct s_1415fd510_33 *)v1->f0x80_64;
    if ((int32_t)this->f0x4c_32 <= -1) {
        v3 = (struct s_141636990_3 *)v2->f0x1c8_64;
        v4 = (struct s_1415fd510_35 *)sub_1413c4ca0(*(uint64_u *)(v2->f0x10_64 + 504), "getProperty", 11, 0);
        shadow_0 = (uint64_t)v4;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        sub_141636990((void *)v1 + 40, &local_98, &shadow_0, v3);
        v5 = local_98;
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
        v8 = (struct s_1415fd510_36 *)shadow_0;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
        }
        this->f0x4c_32 = (int32_t)(*(uint32_u *)v6 << 5) >> 15;
    }
    v10 = this->f0x4c_32;
    sub_1416411b0(sub_1416410f0(this->f0x28_64), &local_90, (uint32_t)v10);
    local_b8 = 0;
    local_b0 = 0;
    if (*(uint8_t *)sub_1415fda00(this, &shadow_0, a3, &local_b8) != 0) {
        v11 = (struct s_141617000_0 *)sub_141617000(&local_50, this);
        local_70 = 0;
        local_68 = 0;
        sub_141633190(v2, &local_90, v11, &local_70, 1, &local_b8, 0);
        sub_14165a770(&local_70, a4);
        v12 = local_70;
        if ((uint8_t)(v12 & 0x1f) >= 10) {
            if (((uint8_t)(v12 >> 9) & 1) == 0) {
                sub_141650390(&local_70);
            } else {
                sub_141650600(&local_70);
            }
        }
        v13 = local_50;
        if ((uint8_t)(v13 & 0x1f) >= 10) {
            if (((uint8_t)(v13 >> 9) & 1) == 0) {
                sub_141650390(&local_50);
            } else {
                sub_141650600(&local_50);
            }
        }
        *(uint8_t *)a2 = v2->f0xb0_8 == 0;
    } else {
        *(uint8_t *)a2 = 0;
    }
    v14 = local_b8;
    if ((uint8_t)(v14 & 0x1f) >= 10) {
        if (((uint8_t)(v14 >> 9) & 1) == 0) {
            sub_141650390(&local_b8);
        } else {
            sub_141650600(&local_b8);
        }
    }
    v15 = local_90;
    if ((uint8_t)(v15 & 0x1f) >= 10) {
        if (((uint8_t)(v15 >> 9) & 1) == 0) {
            sub_141650390(&local_90);
        } else {
            sub_141650600(&local_90);
        }
    }
    return a2;
}
