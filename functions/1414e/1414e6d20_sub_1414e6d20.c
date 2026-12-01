/* sub_1414e6d20 @ 0x1414e6d20
 * 283 bytes, 19 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e6d58 sub_1414cc7a0
 *   0x1414e6d6e sub_1413c5610
 *   0x1414e6d8e sub_1414cc4d0
 *   0x1414e6e12 sub_1414c9500
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201a848 slot 6, class_14201a978 slot 6, class_14201b188 slot 6, class_14201b9f0 slot 6, class_14201bc88 slot 6, class_14201bf30 slot 6, class_14201c6e8 slot 6, class_14201c868 slot 6, … (37 in all)
 * vtable slots:
 *   slot 6 of 0x14201a8d0 vtable_14201a8d0 [code]
 *   slot 6 of 0x14201b1d0 vtable_14201b1d0 [code]
 *   slot 6 of 0x14201ba60 vtable_14201ba60 [code]
 *   slot 6 of 0x14201bcd0 vtable_14201bcd0 [code]
 *   slot 6 of 0x14201bf78 vtable_14201bf78 [code]
 *   slot 6 of 0x14201c730 vtable_14201c730 [code]
 *   slot 6 of 0x14201c8f0 vtable_14201c8f0 [code]
 *   slot 6 of 0x14201d060 vtable_14201d060 [code]
 *   slot 6 of 0x14201d288 vtable_14201d288 [code]
 *   slot 6 of 0x14201d4f8 vtable_14201d4f8 [code]
 *   slot 6 of 0x14201d720 vtable_14201d720 [code]
 *   slot 6 of 0x14201d8a0 vtable_14201d8a0 [code]
 *   slot 6 of 0x14201d990 vtable_14201d990 [code]
 *   slot 6 of 0x14201dda0 vtable_14201dda0 [code]
 *   slot 6 of 0x14201dfc8 vtable_14201dfc8 [code]
 *   slot 6 of 0x14201e100 vtable_14201e100 [code]
 * interface:
 *   signature: i8@rax sub_1414e6d20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142020dd8::vf3_off32 at 0x14152836e, through class_14201a6b0::vf6 (vf6__purecall)
 */
struct s_1414e6d20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414e6d20_35 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6d20_1) == 9, "");

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414e6d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6d20_32) == 16, "");

struct s_1414e6d20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6d20_33) == 32, "");

struct s_1414e6d20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6d20_34) == 16, "");

struct s_1414e6d20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414e6d20_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6d20_35) == 48, "");

struct s_1414e6d20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414e6d20_37 * */
    uint8_t _pad_0x20[17184];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6d20_36) == 17220, "");

struct s_1414e6d20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1128];
    uint64_t f0x468_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6d20_37) == 1136, "");

// 0x1414e6d20 sub_1414e6d20 (283 bytes)
// likely: the result (heuristic)
int8_t sub_1414e6d20(struct class_14201a6b0 *this, struct s_1414e6d20_1 *a2, void *a3)
{
    void *v1;
    struct s_1414e6d20_33 *v2;
    struct s_1414e6d20_32 *v3, *v5;
    int64_t v4, v8;
    uint128_t v6;
    struct s_1414e6d20_34 *v7;
    struct s_1414e6d20_35 *v9;
    struct s_1414e6d20_36 *v10;
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this + 24;
    if (a2->f0x8_8 < 7) {
        v2 = *(ptr_u *)a3;
        shadow_0 = (uint64_t)a3;
        if (v2->f0x10_64 == 0) {
            sub_1413c5610(v2);
        }
        v3 = *(ptr_u *)v1;
        if (v3 == NULL) {
            v4 = 0xffffffffffffffff;
        } else {
            v4 = sub_1414cc4d0(v1, &shadow_0, *(uint32_u *)(*(uint64_u *)a3 + 28) & v3->f0x8_64);
        }
    } else {
        v5 = *(ptr_u *)v1;
        if (v5 == NULL) {
            v4 = 0xffffffffffffffff;
        } else {
            v4 = sub_1414cc7a0(v1, a3, *(uint32_u *)(*(uint64_u *)a3 + 28) & v5->f0x8_64);
        }
    }
    if (v4 < 0) {
        *(uint128_u *)local_18 = 0;
    } else {
        *(ptr_u *)local_18 = v1;
        *(uint64_u *)&local_18[8] = v4;
    }
    v6 = *(uint128_u *)local_18;
    *(uint128_u *)local_18 = v6;
    if ((uint64_t)v6 == 0) {
        return 0;
    }
    v7 = *(ptr_u *)(uint64_t)v6;
    if (v7 == NULL) {
        return 0;
    }
    v8 = *(uint64_u *)&local_18[8];
    if (v8 > (int64_t)v7->f0x8_64) {
        return 0;
    }
    if ((*(uint8_t *)((void *)v7 + v8 * 48 + 33) & 2) != 0) {
        return 0;
    }
    v9 = (struct s_1414e6d20_35 *)a2->f0x0_64;
    v10 = (struct s_1414e6d20_36 *)v9->f0x28_64;
    if (*(uint64_u *)a3 == *(uint64_u *)(v10->f0x18_64 + 1128) && v9 != NULL) {
        v10->f0x4340_32 = v10->f0x4340_32 | 0x80000;
    }
    sub_1414c9500(v1, a3);
    return 1;
}
