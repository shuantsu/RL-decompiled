/* class_14204bca8::vf10 @ 0x1415fb260
 * name: class_14204bca8::vf10 (vtable); C name class_14204bca8__vf10
 * 695 bytes, 36 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fb2c5 sub_1413c4ca0
 *   0x1415fb2e1 sub_141636990
 *   0x1415fb300 sub_141572050
 *   0x1415fb32c sub_1413c5580
 *   0x1415fb344 sub_1416410f0
 *   0x1415fb353 sub_1416411b0
 *   0x1415fb360 sub_1416469e0
 *   0x1415fb375 sub_1415609f0
 *   0x1415fb393 sub_14164b700
 *   0x1415fb3a6 sub_1415fda00
 *   0x1415fb3de sub_141650600
 *   0x1415fb3e5 sub_141650390
 *   0x1415fb3fb sub_141617000
 *   0x1415fb42b sub_141633190
 *   0x1415fb437 sub_14165a770
 *   0x1415fb454 sub_141650600
 *   0x1415fb45b sub_141650390
 *   0x1415fb478 sub_141650600
 *   0x1415fb47f sub_141650390
 *   0x1415fb4be sub_141650600
 *   0x1415fb4c5 sub_141650390
 *   0x1415fb4e7 sub_141650600
 *   0x1415fb4ee sub_141650390
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14204b828 "callProperty"
 * class: class_14204bca8 (slot 10, overrides sub_141633fc0) [likely]
 * vtable slots:
 *   slot 10 of 0x14204bca8 vtable_14204bca8 [code]
 * interface:
 *   signature: i64@rax class_14204bca8__vf10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204bca8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_32 */

struct s_14165a770_1; /* likely: accessed elsewhere (types.h) */

struct s_1415fda00_2; /* likely: accessed elsewhere (types.h) */

struct s_1415fb260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64; /* struct s_1415fb260_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fb260_32) == 136, "");

struct s_1415fb260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415fb260_34 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[279];
    uint64_t f0x1c8_64; /* struct s_141636990_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fb260_33) == 464, "");

struct s_1415fb260_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fb260_34) == 512, "");

struct s_141636990_3; /* likely: accessed elsewhere (types.h) */

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fb260_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fb260_35) == 28, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fb260_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fb260_36) == 28, "");

struct s_1416411b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415609f0_2; /* likely: accessed elsewhere (types.h) */

struct s_141617000_0; /* likely: accessed elsewhere (types.h) */

// 0x1415fb260 class_14204bca8__vf10 (695 bytes)
// likely: the result (heuristic)
void *class_14204bca8__vf10(struct class_14204bca8 *this, void *a2, struct s_1415fda00_2 *a3, struct s_14165a770_1 *a4, uint32_t a5, uint64_t a6)
{
    struct s_1415fb260_32 *v1;
    struct s_1415fb260_33 *v2;
    struct s_141636990_3 *v3;
    struct s_1415fb260_35 *v4;
    uint64_t v5, v6, v7, v11, v15, v16, v18, v19;
    struct s_1415fb260_36 *v8;
    uint32_t v9, v13, v14, v17, v20, v21;
    int32_t v10;
    struct s_141617000_0 *v12;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_a8;
    uint64_t local_a0;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_68;
    uint64_t local_60;
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1415fb260_32 *)this->f0x28_64;
    v2 = (struct s_1415fb260_33 *)v1->f0x80_64;
    if ((int32_t)this->f0x40_32 <= -1) {
        v3 = (struct s_141636990_3 *)v2->f0x1c8_64;
        v4 = (struct s_1415fb260_35 *)sub_1413c4ca0(*(uint64_u *)(v2->f0x10_64 + 504), "callProperty", 12, 0);
        shadow_0 = (uint64_t)v4;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        sub_141636990((void *)v1 + 40, &local_d0, &shadow_0, v3);
        v5 = local_d0;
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
        v8 = (struct s_1415fb260_36 *)shadow_0;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
        }
        this->f0x40_32 = (int32_t)(*(uint32_u *)v6 << 5) >> 15;
    }
    v10 = this->f0x40_32;
    sub_1416411b0(sub_1416410f0(this->f0x28_64), &local_c8, (uint32_t)v10);
    sub_1416469e0(v2, &local_d8);
    sub_1415609f0(local_d8 + 64, a5, a6);
    v11 = local_d8;
    local_88 = 0;
    local_80 = 0;
    local_68 = 0;
    local_60 = 0;
    sub_14164b700(&local_68, v11);
    if (*(uint8_t *)sub_1415fda00(this, &shadow_0, a3, &local_88) != 0) {
        v12 = (struct s_141617000_0 *)sub_141617000(&local_48, this);
        local_a8 = 0;
        local_a0 = 0;
        sub_141633190(v2, &local_c8, v12, &local_a8, 2, &local_88, 0);
        sub_14165a770(&local_a8, a4);
        v13 = local_a8;
        if ((uint8_t)(v13 & 0x1f) >= 10) {
            if (((uint8_t)(v13 >> 9) & 1) == 0) {
                sub_141650390(&local_a8);
            } else {
                sub_141650600(&local_a8);
            }
        }
        v14 = local_48;
        if ((uint8_t)(v14 & 0x1f) >= 10) {
            if (((uint8_t)(v14 >> 9) & 1) == 0) {
                sub_141650390(&local_48);
            } else {
                sub_141650600(&local_48);
            }
        }
        *(uint8_t *)a2 = v2->f0xb0_8 == 0;
        v15 = (uint64_t)&local_48;
        v16 = 2;
        do {
            v15 = v15 - 32;
            v17 = *(uint32_u *)v15;
            if ((uint8_t)(v17 & 0x1f) < 10) goto continue_b30;
            if (((uint8_t)(v17 >> 9) & 1) == 0) {
                sub_141650390(v15);
            } else {
                sub_141650600(v15);
            }
        continue_b30:
            v16 = v16 - 1;
        } while (v16 != 0);
    } else {
        *(uint8_t *)a2 = 0;
        v18 = (uint64_t)&local_48;
        v19 = 2;
        do {
            v18 = v18 - 32;
            v20 = *(uint32_u *)v18;
            if ((uint8_t)(v20 & 0x1f) < 10) goto continue_b15;
            if (((uint8_t)(v20 >> 9) & 1) == 0) {
                sub_141650390(v18);
            } else {
                sub_141650600(v18);
            }
        continue_b15:
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    v21 = local_c8;
    if ((uint8_t)(v21 & 0x1f) >= 10) {
        if (((uint8_t)(v21 >> 9) & 1) == 0) {
            sub_141650390(&local_c8);
        } else {
            sub_141650600(&local_c8);
        }
    }
    return a2;
}
