/* sub_141865080 @ 0x141865080
 * 322 bytes, 12 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418650b0 (indirect)
 *   0x141865118 (indirect)
 *   0x141865133 (indirect)
 *   0x141865192 (indirect)
 *   0x14186519c sub_1418662d0
 *   0x1418651a8 sub_1418662d0
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141865080(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141864be0_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141865080_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1418662d0_0 * */
    uint64_t f0x10_64; /* struct s_1418662d0_0 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141865080_1) == 36, "");

struct s_141865080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141865080_32) == 28, "");

struct s_141865080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141865080_33) == 28, "");

struct s_141865080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141865080_34) == 28, "");

struct s_141865080_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141865080_35) == 28, "");

struct s_1418662d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141865080 sub_141865080 (322 bytes)
// likely: that there is no result (heuristic)
void sub_141865080(void *a1, struct s_141865080_1 *a2)
{
    uint64_t v1, v2, v4, v10, v15, v19;
    uint32_t v3, v7, v12, v13, v14;
    void *v5, *v6, *v8, *v16, *v17;
    struct s_141865080_32 *v9;
    struct s_141865080_33 *v11;
    struct s_141865080_34 *v18;
    struct s_141865080_35 *v20;

    v1 = (int32_t)a2->f0x20_32;
    v2 = (uint64_t)a1 + (v1 << 2) + 200;
    if (a2->f0x18_32 >= *(uint32_u *)v2) {
        if ((uint8_t)VCALL(a2, 2)(a2) /* likely */ != 0) {
            v3 = *(uint32_u *)v2;
            v4 = v1 * 24 + (uint64_t)a1;
            v5 = (void *)(v4 + 32);
            if (v3 < (uint32_t)((*(uint64_u *)(v4 + 40) - *(uint64_u *)v5) >> 3)) {
                v6 = *(ptr_u *)v5;
                v7 = a2->f0x18_32;
                v8 = v6 + ((uint64_t)v3 << 3);
                v9 = *(ptr_u *)v8;
                v10 = (uint64_t)v7 << 3;
                v11 = *(ptr_u *)(v6 + v10);
                *(ptr_u *)v8 = v11;
                *(ptr_u *)(v10 + *(uint64_u *)v5) = v9;
                v9->f0x18_32 = v7;
                v11->f0x18_32 = v3;
            }
            *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
            VCALL(a2, 5)(a2) /* likely */;
            goto L_b10;
        }
    }
    if (a2->f0x18_32 >= *(uint32_u *)v2) {
        return;
    }
    if ((uint8_t)VCALL(a2, 2)(a2) /* likely */ != 0) {
        return;
    }
    v12 = *(uint32_u *)v2;
    if (v12 >= 2) {
        v13 = a2->f0x18_32;
        v14 = v12 - 1;
        v15 = v1 * 24 + (uint64_t)a1 + 32;
        v16 = *(ptr_u *)v15;
        v17 = v16 + ((uint64_t)v14 << 3);
        v18 = *(ptr_u *)v17;
        v19 = (uint64_t)v13 << 3;
        v20 = *(ptr_u *)(v16 + v19);
        *(ptr_u *)v17 = v20;
        *(ptr_u *)(v19 + *(uint64_u *)v15) = v18;
        v18->f0x18_32 = v13;
        v20->f0x18_32 = v14;
    }
    *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
    VCALL(a2, 6)(a2) /* likely */;
L_b10:
    sub_1418662d0(a2->f0x8_64, a2);
    sub_1418662d0(a2->f0x10_64, a2);
    return;
}
