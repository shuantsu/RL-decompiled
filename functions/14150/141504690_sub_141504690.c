/* sub_141504690 @ 0x141504690
 * 424 bytes, 24 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415046b9 (indirect)
 *   0x1415046cc (indirect)
 *   0x1415046fb sub_1414e0020
 *   0x141504708 sub_1414d64f0
 *   0x14150472b sub_1414d64f0
 *   0x141504745 sub_1414e77a0
 *   0x14150475c sub_1414e77a0
 *   0x141504770 (indirect)
 *   0x14150477c sub_1414d8df0
 *   0x141504799 sub_1414e77a0
 *   0x1415047fe sub_141532de0
 *   0x141504812 sub_1414e77a0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141504690(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_141504690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141504690_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141504690_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141504690_0) == 64, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141504690_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141504690_32) == 16, "");

struct s_141504690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141504690_33) == 52, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

// 0x141504690 sub_141504690 (424 bytes)
// likely: that there is no result (heuristic)
void sub_141504690(struct s_141504690_0 *a1)
{
    void *v1, *v2, *v3, *v4;
    uint64_t v5, v11;
    uint32_t v6, v8;
    struct s_141504690_33 *v7;
    struct s_141532de0_0 *v9;
    uint128_t v10;
    struct s_141504690_32 *v12;
    uint8_t local_78;
    uint8_t local_58;
    uint8_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    shadow_0 = 0;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 9) {
            v2 = (void *)a1->f0x10_64;
            if ((uint8_t)VCALL(v2, 16)(v2) /* likely */ == 0) {
                v3 = (void *)a1->f0x10_64;
                v4 = (void *)(v3 == NULL ? 0 : (uint64_t)v3 - 32);
                if ((int32_t)a1->f0x38_32 < 1) {
                    local_58 = 0;
                    v5 = (uint64_t)&local_58;
                    v6 = 2;
                } else {
                    v5 = sub_1414d64f0(&local_38, sub_1414e0020(a1, 0));
                    v6 = 1;
                }
                sub_1414d64f0(&local_78, v5);
                if (((uint8_t)v6 & 2) != 0) {
                    v6 = v6 & 0xfffffffd;
                    if (local_58 >= 5) {
                        sub_1414e77a0(&local_58);
                    }
                }
                if (((uint8_t)v6 & 1) != 0) {
                    if (local_38 >= 5) {
                        sub_1414e77a0(&local_38);
                    }
                }
                VCALL(v4, 3)(v4, a1->f0x30_64, &local_78) /* likely */;
                sub_1414d8df0(a1->f0x8_64, &local_78);
                if (local_78 < 5) {
                    return;
                }
                sub_1414e77a0(&local_78);
                return;
            }
        }
    }
    if (a1->f0x38_32 != 0) {
        v7 = (struct s_141504690_33 *)a1->f0x30_64;
        v8 = a1->f0x3c_32;
        if (v8 > (v7->f0x30_32 << 5) - 32 + (uint32_t)((v7->f0x8_64 - v7->f0x10_64) >> 5)) {
            v9 = NULL;
        } else {
            v9 = (struct s_141532de0_0 *)(((uint64_t)(v8 & 0x1f) << 5) + *(uint64_u *)(v7->f0x28_64 + ((uint64_t)v8 >> 5 << 3)));
        }
        sub_141532de0(v9, v7, /*out xmm0*/ &v10);
        v11 = v10;
    } else {
        v11 = 0;
    }
    v12 = (struct s_141504690_32 *)a1->f0x8_64;
    if (v12->f0x0_8 >= 5) {
        sub_1414e77a0(v12);
    }
    v12->f0x8_64 = v11;
    v12->f0x0_8 = 3;
    return;
}
