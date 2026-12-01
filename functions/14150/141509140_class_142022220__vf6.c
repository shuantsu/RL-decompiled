/* class_142022220::vf6 @ 0x141509140
 * name: class_142022220::vf6 (vtable); C name class_142022220__vf6
 * 650 bytes, 38 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141509179 (indirect)
 *   0x141509192 sub_1413cda30
 *   0x1415091a8 (indirect)
 *   0x141509207 sub_1413c4ca0
 *   0x141509230 (indirect)
 *   0x141509244 sub_1413c5580
 *   0x14150929b sub_141534a60
 *   0x1415092b3 sub_141517940
 *   0x1415092c6 sub_1414d64f0
 *   0x141509316 sub_1414f2130
 *   0x14150932b sub_1414e77a0
 *   0x141509343 sub_1415147e0
 *   0x141509368 sub_1414dc8a0
 *   0x141509378 sub_1414e77a0
 *   0x141509389 sub_1414e77a0
 *   0x1415093a0 sub_1414e77a0
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142022220 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i8@rax class_142022220__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1414dc8a0_3; /* likely: accessed elsewhere (types.h) */

struct s_141509140_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509140_1) == 8, "");

struct s_141509140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141509140_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509140_32) == 32, "");

struct s_141509140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141509140_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509140_33) == 24, "");

struct s_141509140_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141509140_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509140_34) == 88, "");

struct s_141509140_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509140_35) == 110, "");

struct s_141509140_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141509140_42 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[57];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[122];
    uint64_t f0xe8_64; /* struct s_141509140_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509140_36) == 240, "");

struct s_141509140_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141509140_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509140_37) == 48, "");

struct s_141509140_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141509140_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509140_38) == 32, "");

struct s_141509140_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509140_39) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141509140_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509140_40) == 28, "");

struct s_141509140_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509140_41) == 28, "");

struct s_141534a60_1; /* likely: accessed elsewhere (types.h) */

struct s_141509140_42 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509140_42) == 1, "");

// 0x141509140 class_142022220__vf6 (650 bytes)
// likely: the result (heuristic)
int8_t class_142022220__vf6(struct class_142022220 *this, struct s_141509140_1 *a2, struct s_1414dc8a0_3 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_141509140_32 *v1;
    struct s_141509140_33 *v2;
    struct s_141509140_35 *v3;
    void *v4, *v7;
    struct s_141509140_36 *v5, *v6;
    struct s_141509140_39 *v8;
    uint64_t v9, v11, v14, v18;
    struct s_141509140_40 *v10;
    struct s_141509140_41 *v12;
    uint32_t v13;
    int32_t v15;
    uint8_t v16, v20;
    struct s_141534a60_1 *v17;
    struct s_141509140_42 *v19, *v21;
    uint8_t local_88;
    uint8_t local_68;
    uint8_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141509140_32 *)this->f0x8_64;
    v2 = (struct s_141509140_33 *)v1->f0x18_64;
    v3 = *(ptr_u *)(v2->f0x10_64 + 80);
    v4 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
    v5 = (struct s_141509140_36 *)VCALL(v4, 30)(v4) /* likely */;
    if (a7 == 0) {
        v6 = v5;
    } else {
        v6 = (struct s_141509140_36 *)sub_1413cda30(a2, v1);
        if (v6 == NULL) {
            return 0;
        }
        v7 = (void *)v6 + ((uint64_t)v6->f0x6d_8 << 2);
        v6 = (struct s_141509140_36 *)VCALL(v7, 1)(v7) /* likely */;
        if (v6 == NULL) {
            return 0;
        }
        a2 = (void *)v6 + 8;
    }
    if (a2 == NULL) {
        return 0;
    }
    local_48 = 0;
    local_68 = 0;
    v8 = *(ptr_u *)(*(uint64_u *)(v5->f0xe8_64 + 40) + 24);
    v9 = 0xffffffffffffffff;
    do {
        v9 = v9 + 1;
    } while (*(uint8_t *)(a4 + v9) != 0);
    v10 = (struct s_141509140_40 *)sub_1413c4ca0(v8->f0x618_64, a4, v9, 0);
    shadow_0 = (uint64_t)v10;
    v10->f0x18_32 = v10->f0x18_32 + 1;
    v11 = VCALL(a2, 11)(a2, (void *)v5 + 232, &shadow_0, &local_48) /* likely */;
    v12 = (struct s_141509140_41 *)shadow_0;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    if ((uint8_t)v11 != 0) {
        v14 = a6;
        local_88 = 0;
        v15 = v14 - 1;
        if (v15 < 0) {
            v16 = 0;
        } else {
            v17 = (struct s_141534a60_1 *)((int64_t)v15 * 48 + a5);
            v18 = (uint32_t)(v15 + 1);
            do {
                sub_141534a60(v2, v17, &local_88);
                v5->f0x8_64 = v5->f0x8_64 + 32;
                if (v5->f0x8_64 >= v5->f0x18_64) {
                    sub_141517940((void *)v5 + 8);
                }
                v19 = (struct s_141509140_42 *)v5->f0x8_64;
                if (v19 != NULL) {
                    sub_1414d64f0(v19, &local_88);
                }
                v17 = (void *)v17 - 48;
                v18 = v18 - 1;
            } while (v18 != 0);
            v16 = local_88;
        }
        v20 = (uint8_t)sub_1414f2130(&local_48, &local_68, a2, v5, (uint32_t)v14, (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5) + ((v5->f0x30_32 << 5) - 32), 0);
        if ((uint32_t)v14 != 0) {
            for (;;) {
                v21 = (struct s_141509140_42 *)v5->f0x8_64;
                if (v21->f0x0_8 >= 5) {
                    sub_1414e77a0(v21);
                }
                v5->f0x8_64 = v5->f0x8_64 - 32;
                if (v5->f0x8_64 < v5->f0x10_64) {
                    sub_1415147e0((void *)v5 + 8);
                }
                if ((uint32_t)v14 != 1) {
                    v14 = (uint32_t)v14 - 1;
                } else {
                    break;
                }
            }
        }
        if (a3 != NULL) {
            sub_1414dc8a0(v2, v5, &local_68, a3);
        }
        if (v16 >= 5) {
            sub_1414e77a0(&local_88);
        }
    } else {
        v20 = 0;
    }
    if (local_68 >= 5) {
        sub_1414e77a0(&local_68);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    return v20;
}
