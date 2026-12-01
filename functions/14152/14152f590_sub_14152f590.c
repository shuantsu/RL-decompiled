/* sub_14152f590 @ 0x14152f590
 * 394 bytes, 21 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152f614 (indirect)
 *   0x14152f63e (indirect)
 *   0x14152f651 sub_1414e77a0
 *   0x14152f666 sub_1414f01a0
 *   0x14152f676 sub_1414d8df0
 *   0x14152f6a1 (indirect)
 *   0x14152f6b0 sub_1414e77a0
 *   0x14152f6ce (indirect)
 *   0x14152f6f9 (indirect)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14152f590(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_14152f590_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f590_3) == 12, "");

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

struct s_14152f590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14152f590_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f590_0) == 232, "");

struct s_14152f590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f590_32) == 110, "");

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

struct s_14152f590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f590_33) == 110, "");

struct s_14152f590_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f590_34) == 16, "");

// 0x14152f590 sub_14152f590 (394 bytes)
// likely: that there is no result (heuristic)
void sub_14152f590(struct s_14152f590_0 *a1, void *a2, struct s_1414d8df0_1 *a3, struct s_14152f590_3 *a4)
{
    int32_t v1;
    uint64_t v2, v4, v8;
    int64_t v3;
    struct s_14152f590_32 *v5;
    void *v6, *v7, *v9, *v10, *v14;
    struct s_1414d8df0_0 *v11;
    struct s_14152f590_33 *v12;
    struct s_14152f590_34 *v13;
    uint8_t local_48;
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    if (a4 != NULL) {
        v1 = a4->f0x8_32 - 1;
        if (v1 >= 0) {
            v2 = (int64_t)v1 << 4;
            v3 = v1;
            do {
                v4 = a4->f0x0_64 + v2;
                if ((uint8_t)(*(uint32_u *)(v4 + 8) >> 31) == 0) {
                    v5 = *(ptr_u *)v4;
                    if (v5 == NULL) {
                        v6 = NULL;
                    } else {
                        v7 = (void *)v5 + ((uint64_t)v5->f0x6d_8 << 2);
                        v8 = VCALL(v7, 1)(v7, v5) /* likely */;
                        if (v8 != 0) {
                            v6 = (void *)(v8 + 8);
                        } else {
                            v6 = NULL;
                        }
                    }
                } else {
                    v9 = *(ptr_u *)v4;
                    v6 = (void *)(v9 == NULL ? 0 : (uint64_t)v9 + 32);
                }
                local_48 = 0;
                if (v6 == NULL) goto continue_b12;
                if ((uint8_t)VCALL(v6, 4)(v6, a1, a2, &local_48) /* likely */ != 0) {
                    v10 = *(ptr_u *)v6;
                    shadow_3 = 0;
                    VTCALL(v10, 3)(v6, a1, a2, a3, &shadow_3) /* likely */;
                    if (local_48 < 5) {
                        return;
                    }
                    sub_1414e77a0(&local_48);
                    return;
                }
                if (local_48 >= 5) {
                    sub_1414e77a0(&local_48);
                }
            continue_b12:
                v3 = v3 - 1;
                v2 = v2 - 16;
            } while (v3 > -1);
        }
    }
    v11 = (struct s_1414d8df0_0 *)sub_1414f01a0(a1, a2);
    if (v11 != NULL) {
        sub_1414d8df0(v11, a3);
        return;
    }
    v12 = (struct s_14152f590_33 *)a1->f0xe0_64;
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        v14 = (void *)v12 + ((uint64_t)v12->f0x6d_8 << 2);
        v13 = (struct s_14152f590_34 *)VCALL(v14, 1)(v14) /* likely */;
    }
    shadow_3 = 0;
    VCALL(&v13->f0x8_64, 3)((void *)v13 + 8, a1, a2, a3, &shadow_3) /* likely */;
    return;
}
