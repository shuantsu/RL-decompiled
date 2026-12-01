/* sub_1415363e0 @ 0x1415363e0
 * 384 bytes, 24 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141536480 sub_141520d90
 *   0x1415364a6 sub_1414e77a0
 *   0x1415364be sub_1415147e0
 *   0x1415364dc (indirect)
 *   0x1415364f5 (indirect)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415363e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415363e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415363e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415363e0_1) == 24, "");

struct s_1415363e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1415363e0_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415363e0_0) == 44, "");

struct s_1415363e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415363e0_34 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[200];
    uint64_t f0xe0_64; /* struct s_1415363e0_33 * */
    uint8_t _pad_0xe8[150];
    uint8_t f0x17e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415363e0_32) == 383, "");

struct s_1415363e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[164];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415363e0_33) == 280, "");

struct s_1415363e0_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415363e0_34) == 1, "");

struct s_1415363e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415363e0_35) == 28, "");

// 0x1415363e0 sub_1415363e0 (384 bytes)
// likely: that there is no result (heuristic)
void sub_1415363e0(struct s_1415363e0_0 *a1, struct s_1415363e0_1 *a2, uint32_t a3)
{
    struct s_1415363e0_32 *v1, *v5;
    struct s_1415363e0_33 *v2, *v3;
    uint8_t v4;
    uint32_t v6, v8, v11, v13, v14, v15, v18;
    struct s_1415363e0_34 *v7;
    void *v9, *v10, *v16;
    uint64_t v12, v17;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_1415363e0_32 *)a1->f0x0_64;
    shadow_2 = 0;
    if ((v1->f0x17e_8 & 2) != 0) {
        v2 = NULL;
    } else {
        v3 = (struct s_1415363e0_33 *)v1->f0xe0_64;
        v2 = ((uint8_t)(v3->f0x6a_16 >> 10) & 1) != 0 ? v3 : NULL;
    }
    if (a3 != 138) {
        v4 = (uint8_t)sub_141520d90(__noarg, v1, v1->f0x8_64, 0, &shadow_2);
        v5 = (struct s_1415363e0_32 *)a1->f0x0_64;
        v6 = *(uint8_t *)((int32_t)(a1->f0x28_32 + 3) + a1->f0x10_64);
        v7 = (struct s_1415363e0_34 *)v5->f0x8_64;
        if (v7->f0x0_8 >= 5) {
            sub_1414e77a0(v7);
        }
        v5->f0x8_64 = v5->f0x8_64 - 32;
        if (v5->f0x8_64 < v5->f0x10_64) {
            sub_1415147e0((void *)v5 + 8);
        }
    } else {
        v8 = a1->f0x28_32;
        v9 = (void *)a1->f0x10_64;
        shadow_2 = ((uint32_t)*(uint8_t *)(v9 + (int32_t)(v8 + 4)) << 8) | *(uint8_t *)(v9 + (int32_t)(v8 + 3));
        v4 = 1;
        v6 = *(uint8_t *)(v9 + (int32_t)(v8 + 5));
    }
    if (v2 == NULL || v4 == 0) {
        return;
    }
    v10 = (void *)v2->f0x110_64;
    v11 = (uint32_t)VCALL(v10, 10)(v10) /* likely */;
    if (v11 != 0 && shadow_2 >= v11) {
        shadow_2 = v11 - 1;
    }
    v12 = VCALL(v2, 112)(v2) /* likely */;
    if (shadow_2 < (uint32_t)v12) {
        return;
    }
    v13 = *(uint32_u *)(a2->f0x10_64 + 24);
    v14 = a1->f0x24_32;
    if (v6 != 0) {
        v15 = 0;
        do {
            if (v14 >= v13) {
                return;
            }
            v16 = (void *)a1->f0x10_64;
            v17 = v14 + 1;
            if (*(int8_t *)(v16 + v14) > -1) {
                v14 = v17;
            } else {
                v14 = v14 + 3 + (((uint32_t)*(uint8_t *)(v16 + (v14 + 2)) << 8) | *(uint8_t *)(v16 + v17));
            }
            v18 = v15 + 1;
            v15 = v18;
        } while (v15 < v6);
    }
    if (v14 < v13) {
        a1->f0x24_32 = v14;
    }
    return;
}
