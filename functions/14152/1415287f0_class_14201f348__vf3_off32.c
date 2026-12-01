/* class_14201f348::vf3_off32 @ 0x1415287f0
 * name: class_14201f348::vf3_off32 (vtable); C name class_14201f348__vf3_off32
 * 512 bytes, 27 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141528874 sub_141521110
 *   0x1415288f1 sub_1414e0210
 *   0x141528913 sub_14151f780
 *   0x141528945 sub_14151f780
 *   0x141528964 sub_141506410
 *   0x141528990 sub_141528a50
 *   0x1415289d0 sub_141528a50
 *   0x1415289e6 sub_141534510
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201f348 (slot 3 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 3 of 0x14201f3d0 vtable_14201f3d0 [code]
 * interface:
 *   signature: i8@rax class_14201f348__vf3_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14152ac60 at 0x14152acb2, through class_14201a6b0::vf3 (vf3__purecall)
 */
struct s_1415287f0_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1415287f0_36 * */
    uint64_t f0x10_64; /* struct s_1415287f0_35 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415287f0_3) == 25, "");

struct s_1415287f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1415287f0_37 * */
    uint64_t f0xe8_64; /* struct s_1415287f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415287f0_1) == 240, "");

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1415287f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415287f0_33 * */
    uint8_t _pad_0x30[56];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415287f0_32) == 105, "");

struct s_1415287f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1415287f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415287f0_33) == 32, "");

struct s_1415287f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    uint64_t f0x3c0_64;
    uint8_t _pad_0x3c8[432];
    uint64_t f0x578_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415287f0_34) == 1408, "");

struct s_1415287f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415287f0_35) == 28, "");

struct s_1415287f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415287f0_36) == 28, "");

struct s_1415287f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1415287f0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415287f0_37) == 40, "");

struct s_1415287f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415287f0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415287f0_38) == 24, "");

struct s_1415287f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17216];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415287f0_39) == 17220, "");

// 0x1415287f0 class_14201f348__vf3_off32 (512 bytes)
// likely: the result (heuristic)
int8_t class_14201f348__vf3_off32(struct class_14201a6b0 *this, struct s_1415287f0_1 *a2, void *a3, struct s_1415287f0_3 *a4, uint64_t a5)
{
    struct s_1415287f0_32 *v1;
    struct s_1415287f0_34 *v2;
    uint64_t v3, v4, v14;
    uint8_t v5, v8, v9;
    struct s_1415287f0_36 *v6;
    struct s_1415287f0_35 *v7;
    bool v10;
    uint32_t v11, v12;
    struct s_1415287f0_39 *v13;
    uint8_t local_48[16];
    uint8_t local_38;

    v1 = (struct s_1415287f0_32 *)a2->f0xe8_64;
    v2 = *(ptr_u *)(v1->f0x28_64 + 24);
    v3 = *(uint64_u *)a3;
    if (v3 != v2->f0x578_64) {
        if (v3 == v2->f0x3c0_64) {
            v4 = sub_141528a50(this, a2, a3, a4, a5);
            sub_141534510((void *)this - 32, (void *)a2 + 232, a2);
            return (uint64_t)(uint8_t)v4;
        }
    } else if (v1->f0x68_8 == 1) {
        v5 = a4->f0x0_8;
        if (v5 == 8) {
            v6 = (struct s_1415287f0_36 *)a4->f0x8_64;
            local_38 = 0;
            *(ptr_u *)local_48 = v6;
            if (v6 != NULL) {
                v6->f0x18_32 = (v6->f0x18_32 + 1) & 0x8fffffff;
            }
            v7 = (struct s_1415287f0_35 *)a4->f0x10_64;
            *(uint64_u *)&local_48[8] = 0;
            if (v7 == NULL) {
                v8 = 0;
                v7 = NULL;
            } else {
                v9 = a4->f0x18_8 & 1;
                *(ptr_u *)&local_48[8] = v7;
                v10 = v9 != 0;
                v8 = v10;
                local_38 = v10;
                if (!v10) {
                    v7->f0x18_32 = (v7->f0x18_32 + 1) & 0x8fffffff;
                }
            }
        } else if (v5 == 11) {
            sub_141521110(a4, local_48, a2);
            v8 = local_38;
            v6 = *(ptr_u *)local_48;
            v7 = *(ptr_u *)&local_48[8];
        } else {
            local_38 = 0;
            *(uint128_u *)local_48 = 0;
            v8 = 0;
            v6 = *(ptr_u *)local_48;
            v7 = *(ptr_u *)&local_48[8];
        }
        sub_1414e0210((void *)this + 112, local_48);
        if ((v8 & 2) == 0 && v6 != NULL) {
            v11 = v6->f0x18_32;
            if ((v11 & 0x3ffffff) != 0) {
                v6->f0x18_32 = v11 - 1;
                sub_14151f780(v6);
            }
        }
        if ((v8 & 1) == 0 && v7 != NULL) {
            v12 = v7->f0x18_32;
            if ((v12 & 0x3ffffff) != 0) {
                v7->f0x18_32 = v12 - 1;
                sub_14151f780(v7);
            }
        }
        v13 = *(ptr_u *)(*(uint64_u *)(a2->f0xe0_64 + 32) + 16);
        if ((uint8_t)sub_141506410((void *)this - 32, (void *)a2 + 232) == 0) {
            v13->f0x4340_32 = v13->f0x4340_32 & 0xffffefff;
        } else {
            v13->f0x4340_32 = v13->f0x4340_32 | 0x1000;
        }
    }
    v14 = sub_141528a50(this, a2, a3, a4, a5);
    return v14;
}
