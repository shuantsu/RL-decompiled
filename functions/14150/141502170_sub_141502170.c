/* sub_141502170 @ 0x141502170
 * 393 bytes, 21 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141502199 (indirect)
 *   0x1415021ac (indirect)
 *   0x1415021db sub_1414e0020
 *   0x1415021e8 sub_1414d64f0
 *   0x14150220b sub_1414d64f0
 *   0x141502225 sub_1414e77a0
 *   0x14150223c sub_1414e77a0
 *   0x141502250 (indirect)
 *   0x14150225c sub_1414d8df0
 *   0x141502275 sub_1414e77a0
 *   0x1415022cd sub_141532a70
 *   0x1415022dc sub_1414e77a0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141502170(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_141502170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141502170_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141502170_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502170_0) == 64, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141502170_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502170_32) == 9, "");

struct s_141502170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502170_33) == 52, "");

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

// 0x141502170 sub_141502170 (393 bytes)
// likely: that there is no result (heuristic)
void sub_141502170(struct s_141502170_0 *a1)
{
    void *v1, *v2, *v3, *v4;
    uint64_t v5;
    uint32_t v6, v9;
    uint8_t v7;
    struct s_141502170_33 *v8;
    struct s_141532a70_0 *v10;
    struct s_141502170_32 *v11;
    uint8_t local_68;
    uint8_t local_48;
    uint8_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    shadow_0 = 0;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 10) {
            v2 = (void *)a1->f0x10_64;
            if ((uint8_t)VCALL(v2, 16)(v2) /* likely */ == 0) {
                v3 = (void *)a1->f0x10_64;
                v4 = (void *)(v3 == NULL ? 0 : (uint64_t)v3 - 32);
                if ((int32_t)a1->f0x38_32 < 1) {
                    local_48 = 0;
                    v5 = (uint64_t)&local_48;
                    v6 = 2;
                } else {
                    v5 = sub_1414d64f0(&local_28, sub_1414e0020(a1, 0));
                    v6 = 1;
                }
                sub_1414d64f0(&local_68, v5);
                if (((uint8_t)v6 & 2) != 0) {
                    v6 = v6 & 0xfffffffd;
                    if (local_48 >= 5) {
                        sub_1414e77a0(&local_48);
                    }
                }
                if (((uint8_t)v6 & 1) != 0) {
                    if (local_28 >= 5) {
                        sub_1414e77a0(&local_28);
                    }
                }
                VCALL(v4, 3)(v4, a1->f0x30_64, &local_68) /* likely */;
                sub_1414d8df0(a1->f0x8_64, &local_68);
                if (local_68 < 5) {
                    return;
                }
                sub_1414e77a0(&local_68);
                return;
            }
        }
    }
    if (a1->f0x38_32 == 0) {
        v7 = 0;
    } else {
        v8 = (struct s_141502170_33 *)a1->f0x30_64;
        v9 = a1->f0x3c_32;
        if (v9 > (v8->f0x30_32 << 5) - 32 + (uint32_t)((v8->f0x8_64 - v8->f0x10_64) >> 5)) {
            v10 = NULL;
        } else {
            v10 = (struct s_141532a70_0 *)(((uint64_t)(v9 & 0x1f) << 5) + *(uint64_u *)(v8->f0x28_64 + ((uint64_t)v9 >> 5 << 3)));
        }
        v7 = (uint8_t)sub_141532a70(v10, v8);
    }
    v11 = (struct s_141502170_32 *)a1->f0x8_64;
    sub_1414e77a0(v11);
    v11->f0x8_8 = v7;
    v11->f0x0_8 = 2;
    return;
}
