/* sub_1404934e0 @ 0x1404934e0
 * 920 bytes, 12 blocks, 241 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049350e sub_140945b90
 *   0x140493576 sub_140945b90
 *   0x1404935cf sub_140945b90
 *   0x14049364e sub_140945b90
 *   0x1404936d2 sub_140945b90
 *   0x14049376a sub_140945b90
 *   0x1404937c6 sub_140945b90
 *   0x140493822 sub_140945b90
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2100 g_1422c2100 stored
 * interface:
 *   signature: void sub_1404934e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404934e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404934e0_2) == 260, "");

struct s_1404934e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404934e0_1) == 128, "");

struct s_140945b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1404934e0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404934e0_32) == 16, "");

struct s_1404934e0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404934e0_33) == 16, "");

struct s_1404934e0_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404934e0_34) == 16, "");

struct s_1404934e0_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404934e0_35) == 16, "");

struct s_1404934e0_36 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404934e0_36) == 16, "");

struct s_1404934e0_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404934e0_37) == 16, "");

struct s_1404934e0_38 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404934e0_38) == 16, "");

struct s_1404934e0_39 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404934e0_39) == 16, "");

// 0x1404934e0 sub_1404934e0 (920 bytes)
// likely: that there is no result (heuristic)
void sub_1404934e0(struct s_140945b90_0 *a1, struct s_1404934e0_1 *a2, struct s_1404934e0_2 *a3)
{
    struct s_1404934e0_32 *v1;
    void *v2;
    struct s_1404934e0_33 *v3;
    uint64_t v4, v6, v13, v17, v18, v19, v21, v23, v25;
    struct s_1404934e0_34 *v5;
    uint32_t v7, v9, v10, v12, v14, v16;
    bool v8;
    struct s_1404934e0_35 *v11;
    struct s_1404934e0_36 *v15;
    struct s_1404934e0_37 *v20;
    struct s_1404934e0_38 *v22;
    struct s_1404934e0_39 *v24;
    uint64_t local_28;
    uint16_t local_20;
    uint8_t local_1e;
    uint32_t local_1c;
    uint8_t local_18[16];

    v1 = (struct s_1404934e0_32 *)sub_140945b90(a1, &local_28, a2, 1, 0);
    v2 = (void *)a3 + ((uint64_t)a3->f0x100_32 << 4);
    *(uint8_t *)v2 = v1->f0x0_8;
    *(uint8_t *)(v2 + 1) = v1->f0x1_8;
    *(uint8_t *)(v2 + 2) = v1->f0x2_8;
    *(uint8_t *)(v2 + 3) = v1->f0x3_8;
    *(uint8_t *)(v2 + 4) = v1->f0x4_8;
    *(uint32_u *)(v2 + 8) = v1->f0x8_32;
    *(uint32_u *)(v2 + 12) = v1->f0xc_32;
    a3->f0x100_32 = a3->f0x100_32 + 1;
    v3 = (struct s_1404934e0_33 *)sub_140945b90(a1, &local_28, (void *)a2 + 16, 6, 0);
    v4 = ((uint64_t)a3->f0x100_32 << 4) + (uint64_t)a3;
    *(uint8_t *)v4 = v3->f0x0_8;
    *(uint8_t *)(v4 + 1) = v3->f0x1_8;
    *(uint8_t *)(v4 + 2) = v3->f0x2_8;
    *(uint8_t *)(v4 + 3) = v3->f0x3_8;
    *(uint8_t *)(v4 + 4) = v3->f0x4_8;
    *(uint32_u *)(v4 + 8) = v3->f0x8_32;
    *(uint32_u *)(v4 + 12) = v3->f0xc_32;
    a3->f0x100_32 = a3->f0x100_32 + 1;
    v5 = (struct s_1404934e0_34 *)sub_140945b90(a1, &local_28, (void *)a2 + 32, 5, 0);
    v6 = ((uint64_t)a3->f0x100_32 << 4) + (uint64_t)a3;
    *(uint8_t *)v6 = v5->f0x0_8;
    *(uint8_t *)(v6 + 1) = v5->f0x1_8;
    *(uint8_t *)(v6 + 2) = v5->f0x2_8;
    *(uint8_t *)(v6 + 3) = v5->f0x3_8;
    *(uint8_t *)(v6 + 4) = v5->f0x4_8;
    *(uint32_u *)(v6 + 8) = v5->f0x8_32;
    *(uint32_u *)(v6 + 12) = v5->f0xc_32;
    a3->f0x100_32 = a3->f0x100_32 + 1;
    v7 = a2->f0x70_32;
    v8 = v7 == 0;
    if (!v8) {
        if (v8) {
            v9 = v7;
        } else {
            v10 = 0;
            do {
                v11 = (struct s_1404934e0_35 *)sub_140945b90(a1, &local_28, (void *)a2 + (((uint64_t)v10 + 3) << 4), 2, (uint8_t)v10);
                v12 = v10 + 1;
                v13 = ((uint64_t)a3->f0x100_32 << 4) + (uint64_t)a3;
                *(uint8_t *)v13 = v11->f0x0_8;
                *(uint8_t *)(v13 + 1) = v11->f0x1_8;
                *(uint8_t *)(v13 + 2) = v11->f0x2_8;
                *(uint8_t *)(v13 + 3) = v11->f0x3_8;
                *(uint8_t *)(v13 + 4) = v11->f0x4_8;
                *(uint32_u *)(v13 + 8) = v11->f0x8_32;
                *(uint32_u *)(v13 + 12) = v11->f0xc_32;
                a3->f0x100_32 = a3->f0x100_32 + 1;
                v14 = a2->f0x70_32;
                v10 = v12;
            } while (v10 < v14);
            v9 = v14;
        }
        if (v9 <= 3) {
            do {
                v15 = (struct s_1404934e0_36 *)sub_140945b90(a1, &local_28, (void *)a2 + (((uint64_t)(a2->f0x70_32 - 1) + 3) << 4), 2, (uint8_t)v9);
                v16 = v9 + 1;
                v17 = ((uint64_t)a3->f0x100_32 << 4) + (uint64_t)a3;
                *(uint8_t *)v17 = v15->f0x0_8;
                *(uint8_t *)(v17 + 1) = v15->f0x1_8;
                *(uint8_t *)(v17 + 2) = v15->f0x2_8;
                *(uint8_t *)(v17 + 3) = v15->f0x3_8;
                *(uint8_t *)(v17 + 4) = v15->f0x4_8;
                *(uint32_u *)(v17 + 8) = v15->f0x8_32;
                *(uint32_u *)(v17 + 12) = v15->f0xc_32;
                a3->f0x100_32 = a3->f0x100_32 + 1;
                v9 = v16;
            } while (v9 < 4);
        }
    }
    if (a2->f0x78_64 == 0) {
        local_20 = 0;
        local_28 = (uint64_t)&g_1422c2100;
        local_1e = 8;
        local_1c = 0;
        v18 = (uint64_t)local_18;
        v19 = (uint64_t)&local_28;
    } else {
        v18 = (uint64_t)&local_28;
        v19 = (uint64_t)&a2->f0x78_64;
    }
    v20 = (struct s_1404934e0_37 *)sub_140945b90(a1, v18, v19, 8, 0);
    v21 = ((uint64_t)a3->f0x100_32 << 4) + (uint64_t)a3;
    *(uint8_t *)v21 = v20->f0x0_8;
    *(uint8_t *)(v21 + 1) = v20->f0x1_8;
    *(uint8_t *)(v21 + 2) = v20->f0x2_8;
    *(uint8_t *)(v21 + 3) = v20->f0x3_8;
    *(uint8_t *)(v21 + 4) = v20->f0x4_8;
    *(uint32_u *)(v21 + 8) = v20->f0x8_32;
    *(uint32_u *)(v21 + 12) = v20->f0xc_32;
    a3->f0x100_32 = a3->f0x100_32 + 1;
    v22 = (struct s_1404934e0_38 *)sub_140945b90(a1, local_18, (void *)a2 + 136, 4, 0);
    v23 = ((uint64_t)a3->f0x100_32 << 4) + (uint64_t)a3;
    *(uint8_t *)v23 = v22->f0x0_8;
    *(uint8_t *)(v23 + 1) = v22->f0x1_8;
    *(uint8_t *)(v23 + 2) = v22->f0x2_8;
    *(uint8_t *)(v23 + 3) = v22->f0x3_8;
    *(uint8_t *)(v23 + 4) = v22->f0x4_8;
    *(uint32_u *)(v23 + 8) = v22->f0x8_32;
    *(uint32_u *)(v23 + 12) = v22->f0xc_32;
    a3->f0x100_32 = a3->f0x100_32 + 1;
    v24 = (struct s_1404934e0_39 *)sub_140945b90(a1, local_18, (void *)a2 + 152, 3, 0);
    v25 = ((uint64_t)a3->f0x100_32 << 4) + (uint64_t)a3;
    *(uint8_t *)v25 = v24->f0x0_8;
    *(uint8_t *)(v25 + 1) = v24->f0x1_8;
    *(uint8_t *)(v25 + 2) = v24->f0x2_8;
    *(uint8_t *)(v25 + 3) = v24->f0x3_8;
    *(uint8_t *)(v25 + 4) = v24->f0x4_8;
    *(uint32_u *)(v25 + 8) = v24->f0x8_32;
    *(uint32_u *)(v25 + 12) = v24->f0xc_32;
    a3->f0x100_32 = a3->f0x100_32 + 1;
    return;
}
