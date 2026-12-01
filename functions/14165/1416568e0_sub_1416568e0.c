/* sub_1416568e0 @ 0x1416568e0
 * 475 bytes, 37 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165693f sub_14173e170
 *   0x141656964 sub_1413793c0
 *   0x14165696e sub_141388700
 *   0x14165697b sub_1413c7750
 *   0x141656991 sub_1413cc2a0
 *   0x1416569b8 (indirect)
 *   0x1416569c9 sub_1413cc2a0
 *   0x1416569d7 sub_1413cc2a0
 *   0x1416569e2 sub_141384840
 *   0x1416569f6 sub_1413793c0
 *   0x141656a28 sub_14140a470
 *   0x141656a66 sub_14135f720
 *   0x141656a73 sub_14140a470
 *   0x141656a87 sub_14173e640
 *   0x141656aae sub_14165aa80
 * structure: 21 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416568e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416568e0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1416568e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1416568e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416568e0_0) == 32, "");

struct s_1416568e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint64_t f0x38_64; /* struct s_1416568e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416568e0_2) == 64, "");

struct s_1416568e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[250];
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416568e0_32) == 364, "");

struct s_1416568e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416568e0_33) == 16, "");

struct s_1416568e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416568e0_34) == 16, "");

struct s_1416568e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416568e0_35) == 40, "");

struct s_1416568e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416568e0_36) == 40, "");

struct s_1413c6f80_2; /* likely: accessed elsewhere (types.h) */

// 0x1416568e0 sub_1416568e0 (475 bytes)
// likely: that there is no result (heuristic)
void sub_1416568e0(struct s_1416568e0_0 *a1, int32_t a2, struct s_1416568e0_2 *a3)
{
    uint64_t v1, v4, v7, v11, v13, v15;
    struct s_1416568e0_32 *v2, *v8, *v9;
    struct s_1416568e0_33 *v3, *v5;
    struct s_1416568e0_34 *v6;
    void *v10, *v12, *v14, *v16;
    struct s_1416568e0_2 *v17;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a2;
    v2 = (struct s_1416568e0_32 *)a1->f0x18_64;
    if (a2 != 3) {
        v3 = *(ptr_u *)((void *)v2 + ((v1 + 7) << 5));
        if (v3 != NULL) {
            v3->f0x8_64 = v3->f0x8_64 + 1;
            if (v3 != NULL) {
                sub_1413c7750(v3, 0, sub_141388700(v3));
                goto L_b9;
            }
        }
        v4 = sub_14173e170(v2, &shadow_0, (uint32_t)a2);
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            v5->f0x8_64 = v5->f0x8_64 + 1;
        }
        v6 = (struct s_1416568e0_34 *)shadow_0;
        v3 = *(ptr_u *)v4;
        if (v6 != NULL) {
            v7 = v6->f0x8_64;
            v6->f0x8_64 = v7 - 1;
            if (v7 == 1) {
                sub_1413793c0(v6);
            }
        }
    L_b9:
        v8 = (struct s_1416568e0_32 *)a3->f0x38_64;
        if (v8 != NULL) {
            if (v8 == v2) {
                if (*(uint64_u *)(sub_1413cc2a0(a3) + 32) == (uint64_t)v3) goto L_b17;
            }
            v9 = (struct s_1416568e0_32 *)a3->f0x38_64;
            if (v9 != NULL) {
                v10 = (void *)v9 + ((uint64_t)v9->f0x6d_8 << 2);
            } else {
                v10 = NULL;
            }
            if ((uint8_t)VCALL(v10, 21)(v10, a3) /* likely */ != 0) {
                a3->f0x38_64 = (uint64_t)v2;
            }
        }
    L_b17:
        if (*(uint64_u *)(sub_1413cc2a0(a3) + 32) == 0) {
            sub_141384840(v3, sub_1413cc2a0(a3));
        }
        if (v3 != NULL) {
            v11 = v3->f0x8_64;
            v3->f0x8_64 = v11 - 1;
            if (v11 == 1) {
                sub_1413793c0(v3);
            }
        }
    }
    v12 = (void *)v2 + 232 + (v1 << 5);
    if (a3 == NULL) {
        sub_14140a470(v12, v12, 0);
    } else {
        v13 = *(uint64_u *)(v12 + 8);
        sub_14140a470(v12, v12, 1);
        if (v13 == 0) {
            if (v13 != 1) {
                v14 = (void *)((v13 << 4) + *(uint64_u *)v12);
                v15 = 1 - v13;
                do {
                    if (v14 != NULL) {
                        *(uint64_u *)v14 = 0;
                    }
                    v14 = v14 + 16;
                    v15 = v15 - 1;
                } while (v15 != 0);
            }
        }
        v16 = *(ptr_u *)v12;
        a3->f0x8_32 = a3->f0x8_32 + 1;
        v17 = *(ptr_u *)v16;
        if (v17 != NULL) {
            sub_14135f720(v17);
        }
        *(ptr_u *)v16 = a3;
    }
    if ((uint32_t)sub_14173e640(v2->f0x168_32) == (uint32_t)a2) {
        sub_14165aa80(a1, (uint32_t)a2);
    }
    return;
}
