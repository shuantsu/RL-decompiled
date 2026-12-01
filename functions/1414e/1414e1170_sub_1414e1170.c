/* sub_1414e1170 @ 0x1414e1170
 * 754 bytes, 52 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e11cb (indirect)
 *   0x1414e11de sub_141533150
 *   0x1414e123b sub_141517940
 *   0x1414e1271 sub_1413caf30
 *   0x1414e1297 sub_141517940
 *   0x1414e12a9 sub_1414d64f0
 *   0x1414e12ba sub_1414e77a0
 *   0x1414e12d6 sub_141517940
 *   0x1414e12fc sub_1413caf30
 *   0x1414e131d sub_141517940
 *   0x1414e132f sub_1414d64f0
 *   0x1414e1340 sub_1414e77a0
 *   0x1414e1357 sub_141517940
 *   0x1414e13a1 sub_1413c4ca0
 *   0x1414e13d8 sub_1414e0de0
 *   0x1414e13eb sub_1413c5580
 *   0x1414e13f8 sub_1414e77a0
 *   0x1414e140d sub_1415147e0
 *   0x1414e1455 sub_1414e77a0
 * structure: 27 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019318 "onSetFocus"
 * globals:
 *   0x1420212a0 g_1420212a0 arg|stored
 * interface:
 *   signature: void sub_1414e1170(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_1414e1170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414e1170_35 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[200];
    uint64_t f0xe8_64; /* struct s_1414e1170_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1170_0) == 240, "");

struct s_1414e1170_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1170_2) == 120, "");

struct s_1414e1170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1170_1) == 120, "");

struct s_1414e1170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414e1170_34 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1414e1170_33 * */
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1170_32) == 105, "");

struct s_1414e1170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1170_33) == 40, "");

struct s_1414e1170_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414e1170_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1170_34) == 32, "");

struct s_1414e1170_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    union { uint64_t f0x8_64; double f0x8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1170_35) == 16, "");

struct s_1414e1170_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414e1170_37 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1170_36) == 44, "");

struct s_1414e1170_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1170_37) == 1, "");

struct s_1414e1170_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1170_38) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e1170_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1170_39) == 28, "");

struct s_1414e1170_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1170_40) == 28, "");

// 0x1414e1170 sub_1414e1170 (754 bytes)
// likely: that there is no result (heuristic)
void sub_1414e1170(struct s_1414e1170_0 *a1, struct s_1414e1170_1 *a2, struct s_1414e1170_2 *a3, uint32_t a4)
{
    struct s_1414e1170_32 *v1;
    void *v2;
    uint64_t v3, v8, v11;
    uint32_t v4, v13, v16;
    struct s_1414e1170_35 *v5, *v6, *v9;
    struct s_1414e1170_36 *v7;
    struct s_1414e1170_37 *v10, *v12, *v17;
    struct s_1414e1170_39 *v14;
    struct s_1414e1170_40 *v15;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414e1170_32 *)a1->f0xe8_64;
    local_58 = 0;
    v2 = (void *)(v1->f0x60_64 + 32);
    if ((uint8_t)VCALL(v2, 11)(v2, (void *)a1 + 232, *(uint64_u *)(v1->f0x28_64 + 24) + 480, &local_58) /* likely */ != 0) {
        v3 = sub_141533150(&local_58, a1);
        if (v3 != 0) {
            if (v3 != -32) {
                if (*(uint8_t *)(a1->f0xe8_64 + 104) != 1) {
                    v4 = 2;
                } else {
                    a1->f0x8_64 = a1->f0x8_64 + 32;
                    if (a1->f0x8_64 >= a1->f0x18_64) {
                        sub_141517940((void *)a1 + 8);
                    }
                    v5 = (struct s_1414e1170_35 *)a1->f0x8_64;
                    if (v5 != NULL) {
                        v5->f0x8_f64 = (double)(int64_t)(uint64_t)a4;
                        v5->f0x0_8 = 3;
                    }
                    v4 = 3;
                }
                if (a3 == NULL) {
                    a1->f0x8_64 = a1->f0x8_64 + 32;
                    if (a1->f0x8_64 >= a1->f0x18_64) {
                        sub_141517940((void *)a1 + 8);
                    }
                    v6 = (struct s_1414e1170_35 *)a1->f0x8_64;
                    if (v6 == NULL) {
                        v7 = (void *)a1 + 8;
                    } else {
                        v6->f0x0_8 = 1;
                        v7 = (void *)a1 + 8;
                    }
                } else {
                    v8 = a3->f0x70_64;
                    *(uint8_t *)local_78 = 7;
                    if (v8 == 0) {
                        v8 = sub_1413caf30(a3);
                    }
                    *(uint64_u *)local_70 = v8;
                    if (v8 != 0) {
                        *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
                    }
                    a1->f0x8_64 = a1->f0x8_64 + 32;
                    if (a1->f0x8_64 >= a1->f0x18_64) {
                        sub_141517940((void *)a1 + 8);
                    }
                    v9 = (struct s_1414e1170_35 *)a1->f0x8_64;
                    if (v9 == NULL) {
                        sub_1414e77a0(local_78);
                        v7 = (void *)a1 + 8;
                    } else {
                        sub_1414d64f0(v9, local_78);
                        if (*(uint8_t *)local_78 < 5) {
                            v7 = (void *)a1 + 8;
                        } else {
                            sub_1414e77a0(local_78);
                            v7 = (void *)a1 + 8;
                        }
                    }
                }
                if (a2 == NULL) {
                    v7->f0x0_64 = v7->f0x0_64 + 32;
                    if (v7->f0x0_64 >= v7->f0x10_64) {
                        sub_141517940(v7);
                    }
                    v10 = (struct s_1414e1170_37 *)v7->f0x0_64;
                    if (v10 != NULL) {
                        v10->f0x0_8 = 1;
                    }
                } else {
                    v11 = a2->f0x70_64;
                    *(uint8_t *)local_78 = 7;
                    if (v11 == 0) {
                        v11 = sub_1413caf30(a2);
                    }
                    *(uint64_u *)local_70 = v11;
                    if (v11 != 0) {
                        *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
                    }
                    v7->f0x0_64 = v7->f0x0_64 + 32;
                    if (v7->f0x0_64 >= v7->f0x10_64) {
                        sub_141517940(v7);
                    }
                    v12 = (struct s_1414e1170_37 *)v7->f0x0_64;
                    if (v12 == NULL) {
                        sub_1414e77a0(local_78);
                    } else {
                        sub_1414d64f0(v12, local_78);
                        if (*(uint8_t *)local_78 >= 5) {
                            sub_1414e77a0(local_78);
                        }
                    }
                }
                v13 = (v7->f0x28_32 << 5) + ((uint32_t)((v7->f0x0_64 - v7->f0x8_64) >> 5) - 32);
                v14 = (struct s_1414e1170_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 1560), "onSetFocus", 10, 0);
                shadow_0 = (uint64_t)v14;
                *(uint32_u *)local_70 = v4;
                *(uint32_u *)&local_70[4] = v13;
                v14->f0x18_32 = v14->f0x18_32 + 1;
                *(ptr_u *)local_78 = (void *)&g_1420212a0;
                sub_1414e0de0(a1, v3 + 32, &shadow_0, local_78);
                v15 = (struct s_1414e1170_40 *)shadow_0;
                v16 = v15->f0x18_32;
                v15->f0x18_32 = v16 - 1;
                if (v16 == 1) {
                    sub_1413c5580(v15);
                }
                do {
                    v17 = (struct s_1414e1170_37 *)v7->f0x0_64;
                    if (v17->f0x0_8 >= 5) {
                        sub_1414e77a0(v17);
                    }
                    v7->f0x0_64 = v7->f0x0_64 - 32;
                    if (v7->f0x0_64 < v7->f0x8_64) {
                        sub_1415147e0(v7);
                    }
                    v4 = v4 - 1;
                } while (v4 != 0);
            }
        }
    }
    if (local_58 >= 5) {
        sub_1414e77a0(&local_58);
    }
    return;
}
