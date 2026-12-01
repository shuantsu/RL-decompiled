/* sub_140497780 @ 0x140497780
 * 647 bytes, 38 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049782c sub_1402d7bd0
 *   0x14049784c sub_140324c10
 *   0x14049786d sub_140303d60
 *   0x14049792f sub_1402d7bd0
 *   0x140497950 sub_140324c10
 *   0x140497993 sub_1402d7bd0
 *   0x1404979b3 sub_140324c10
 *   0x1404979d6 sub_140303d60
 * structure: 18 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140497780(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140497780_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140497780_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140497780_1) == 12, "");

struct s_140497780_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140497780_3) == 16, "");

struct s_140497780_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140497780_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140497780_2) == 12, "");

struct s_140497780_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140497780_32) == 40, "");

struct s_140497780_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140497780_33) == 40, "");

struct s_140497780_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140497780_34) == 16, "");

struct s_140497780_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140497780_35) == 16, "");

// 0x140497780 sub_140497780 (647 bytes)
// likely: the result (heuristic)
uint64_t sub_140497780(uint64_t a1, struct s_140497780_1 *a2, struct s_140497780_2 *a3, struct s_140497780_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_140497780_35 *v1;
    struct s_140497780_34 *v2;
    struct s_140497780_32 *v3, *v22;
    void *v4, *v15, *v21, *v25, *v29, *v36;
    struct s_140497780_33 *v5, *v8, *v23;
    uint64_t v6, v7, v12, v13, v14, v19, v20, v24, v26, v27, v28, v34, v35;
    int32_t v9, v10, v11, v16, v17, v18, v31, v32, v33;
    int64_t v30;

    v1 = (struct s_140497780_35 *)a6;
    v2 = (struct s_140497780_34 *)a5;
    v3 = (struct s_140497780_32 *)a2->f0x0_64;
    v4 = (void *)v3 + (int64_t)(int32_t)a2->f0x8_32 * 40;
    while (v3 != v4) {
        v5 = (struct s_140497780_33 *)a3->f0x0_64;
        v6 = (uint64_t)v5 + (int64_t)(int32_t)a3->f0x8_32 * 40;
        v7 = v3->f0x20_64;
        v8 = v5;
        while ((uint64_t)v8 < v6) {
            if (v7 != v8->f0x20_64 || v3->f0x0_64 != v8->f0x0_64 || v3->f0x8_64 != v8->f0x8_64) goto continue_14049780c;
            if ((uint32_t)((int64_t)((uint64_t)v8 - (uint64_t)v5) / 40) == -1) break;
            v9 = v2->f0x8_32;
            v10 = v2->f0xc_32;
            v11 = v9 + 1;
            v2->f0x8_32 = v11;
            if (v11 > v10) {
                v12 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v10, 40);
                v2->f0xc_32 = v12;
                v13 = v2->f0x0_64;
                if (v13 != 0 || (int32_t)v12 >= 1) {
                    v2->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 * 5) << 3, 8) /* likely */;
                }
            }
            v14 = v9;
            v15 = (void *)v2->f0x0_64;
            goto continue_b13;
        continue_14049780c:
            v8 = (void *)v8 + 40;
        }
        v16 = a4->f0x8_32;
        v17 = a4->f0xc_32;
        v18 = v16 + 1;
        a4->f0x8_32 = v18;
        if (v18 > v17) {
            v19 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v17, 40);
            a4->f0xc_32 = v19;
            v20 = a4->f0x0_64;
            if (v20 != 0 || (int32_t)v19 >= 1) {
                a4->f0x0_64 = sub_140324c10(v20, (uint32_t)(v19 * 5) << 3, 8) /* likely */;
            }
        }
        v14 = v16;
        v15 = (void *)a4->f0x0_64;
    continue_b13:
        v21 = v15 + v14 * 40;
        *(uint32_u *)(v21 + 16) = 0;
        *(uint64_u *)(v21 + 24) = 0;
        sub_140303d60(v21, v3);
        v22 = (void *)v3 + 40;
        *(uint64_u *)(v21 + 32) = v3->f0x20_64;
        v3 = v22;
    }
    v23 = (struct s_140497780_33 *)a3->f0x0_64;
    v24 = (int32_t)a3->f0x8_32;
    v25 = (void *)v23 + v24 * 40;
    if (v23 == v25) {
        return v24;
    }
    do {
        v26 = v2->f0x0_64;
        v27 = v26 + (int64_t)(int32_t)v2->f0x8_32 * 40;
        v28 = v23->f0x20_64;
        v29 = (void *)v26;
        while ((uint64_t)v29 < v27) {
            if (v28 == *(uint64_u *)(v29 + 32) && v23->f0x0_64 == *(uint64_u *)v29 && v23->f0x8_64 == *(uint64_u *)(v29 + 8)) {
                v30 = (uint64_t)v29 - v26;
                if ((uint32_t)(v30 / 40) == -1) goto L_b30;
                v24 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v30, 0x6666666666666667) >> 4) >> 63;
                goto continue_b35;
            }
            v29 = v29 + 40;
        }
    L_b30:
        v31 = v1->f0x8_32;
        v32 = v1->f0xc_32;
        v33 = v31 + 1;
        v1->f0x8_32 = v33;
        if (v33 > v32) {
            v34 = sub_1402d7bd0((uint32_t)v33, (uint32_t)v32, 40);
            v1->f0xc_32 = v34;
            v35 = v1->f0x0_64;
            if (v35 != 0 || (int32_t)v34 >= 1) {
                v1->f0x0_64 = sub_140324c10(v35, (uint32_t)(v34 * 5) << 3, 8) /* likely */;
            }
        }
        v36 = (void *)(v1->f0x0_64 + (int64_t)v31 * 40);
        *(uint32_u *)(v36 + 16) = 0;
        *(uint64_u *)(v36 + 24) = 0;
        sub_140303d60(v36, v23);
        v24 = v23->f0x20_64;
        *(uint64_u *)(v36 + 32) = v24;
    continue_b35:
        v23 = (void *)v23 + 40;
    } while (v23 != v25);
    return v24;
}
