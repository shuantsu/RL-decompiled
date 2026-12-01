/* sub_140872ac0 @ 0x140872ac0
 * 455 bytes, 38 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140872b5c sub_1402d7bd0
 *   0x140872b7e sub_140324c10
 *   0x140872bf9 sub_140872ac0
 *   0x140872c2e sub_1406ce4c0
 *   0x140872c60 sub_140872ac0
 * structure: 21 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: void sub_140872ac0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140872ac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
    uint8_t _pad_0x154[20];
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140872ac0_0) == 372, "");

struct s_140872ac0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140872ac0_2) == 16, "");

struct s_140872ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140872ac0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140872ac0_32) == 88, "");

struct s_140872ac0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140872ac0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140872ac0_33) == 136, "");

struct s_140872ac0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140872ac0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140872ac0_34) == 88, "");

struct s_140872ac0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140872ac0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140872ac0_35) == 136, "");

// 0x140872ac0 sub_140872ac0 (455 bytes)
// likely: that there is no result (heuristic)
void sub_140872ac0(struct s_140872ac0_0 *a1, void *a2, struct s_140872ac0_2 *a3, uint32_t a4)
{
    int32_t v1, v2, v4, v8, v9, v10, v13, v14, v16, v18, v20, v24;
    uint64_t v3, v5, v11, v12, v15, v17, v19, v22;
    struct s_140872ac0_32 *v6;
    struct s_140872ac0_33 *v7;
    struct s_140872ac0_34 *v21;
    struct s_140872ac0_35 *v23;

    v1 = a1->f0x150_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v5 = a1->f0x148_64 + v3;
            v6 = *(ptr_u *)v5;
            if (v6 == NULL) goto continue_b14;
            if (a2 != NULL) {
                v7 = (struct s_140872ac0_33 *)v6->f0x50_64;
                if (v7 == NULL) goto continue_b14;
                while (v7 != a2) {
                    v7 = (struct s_140872ac0_33 *)v7->f0x80_64;
                    if (v7 == NULL) goto continue_b14;
                }
            }
            v8 = a3->f0x8_32;
            v9 = a3->f0xc_32;
            v10 = v8 + 1;
            a3->f0x8_32 = v10;
            if (v10 <= v9) {
                *(uint64_u *)(a3->f0x0_64 + ((int64_t)v8 << 3)) = *(uint64_u *)v5;
            } else {
                v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 8);
                a3->f0xc_32 = v11;
                v12 = a3->f0x0_64;
                if (v12 != 0 || (int32_t)v11 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
                    *(uint64_u *)(a3->f0x0_64 + ((int64_t)v8 << 3)) = *(uint64_u *)v5;
                } else {
                    *(uint64_u *)(a3->f0x0_64 + ((int64_t)v8 << 3)) = *(uint64_u *)v5;
                }
            }
        continue_b14:
            v13 = a1->f0x150_32;
            v14 = v4 + 1;
            v3 = v3 + 8;
            v4 = v14;
        } while (v4 < v13);
        v2 = v13;
    }
    if (a4 == 0) {
        return;
    }
    if (*(uint32_u *)&g_1423c1728 != 0) {
        if ((int32_t)a1->f0x170_32 < 1) {
            return;
        }
        v15 = 0;
        v16 = 0;
        do {
            v17 = *(uint64_u *)(v15 + a1->f0x168_64);
            if (v17 != 0) {
                sub_140872ac0(v17, a2, a3, a4) /* likely */;
            }
            v18 = v16 + 1;
            v15 = v15 + 8;
            v16 = v18;
        } while (v16 < (int32_t)a1->f0x170_32);
        return;
    }
    if (v2 < 1) {
        return;
    }
    v19 = 0;
    v20 = 0;
    do {
        v21 = *(ptr_u *)(v19 + a1->f0x148_64);
        if (v21 == NULL) goto continue_b35;
        v22 = sub_1406ce4c0();
        if (v22 == 0) {
            sub_140872ac0(v21, a2, a3, a4) /* likely */;
        } else {
            v23 = (struct s_140872ac0_35 *)v21->f0x50_64;
            if (v23 != NULL) {
                do {
                    if ((uint64_t)v23 == v22) {
                        sub_140872ac0(v21, a2, a3, a4) /* likely */;
                        goto L_b34;
                    }
                    v23 = (struct s_140872ac0_35 *)v23->f0x80_64;
                } while (v23 != NULL);
                goto continue_b35;
            }
        L_b34:;
        }
    continue_b35:
        v24 = v20 + 1;
        v19 = v19 + 8;
        v20 = v24;
    } while (v20 < (int32_t)a1->f0x150_32);
    return;
}
