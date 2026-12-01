/* sub_1406f77b0 @ 0x1406f77b0
 * 1130 bytes, 22 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f7843 sub_140324c10
 *   0x1406f7868 sub_1402d7bd0
 *   0x1406f7888 sub_140324c10
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406f77b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406f77b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f77b0_0) == 20, "");

struct s_1406f77b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f77b0_1) == 12, "");

struct s_1406f77b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f77b0_32) == 16, "");

struct s_1406f77b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f77b0_33) == 16, "");

// 0x1406f77b0 sub_1406f77b0 (1130 bytes)
// likely: the result (heuristic)
struct s_1406f77b0_0 *sub_1406f77b0(struct s_1406f77b0_0 *a1, struct s_1406f77b0_1 *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v8, v11, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v30, v31, v32,
        v33, v34, v35, v36, v37;
    int32_t v5, v7, v10, v13, v14, v38;
    struct s_1406f77b0_32 *v9;
    struct s_1406f77b0_33 *v12;
    int64_t v17;
    void *v18, *v28, *v29;

    if ((int32_t)a1->f0x10_32 < 1) {
        return a1;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = a2->f0x8_32 - v1;
        v8 = v2 + a1->f0x8_64 + 800;
        v9 = *(ptr_u *)v8;
        v10 = v7 < 76 ? v7 : 75;
        v9->f0x8_32 = 0;
        if (v9->f0xc_32 != (uint32_t)v10) {
            v9->f0xc_32 = v10;
            v11 = v9->f0x0_64;
            if (v11 != 0 || v10 >= 1) {
                v9->f0x0_64 = sub_140324c10(v11, (uint32_t)(v10 * 48), 8) /* likely */;
            }
        }
        v12 = *(ptr_u *)v8;
        v13 = v12->f0xc_32;
        v14 = v12->f0x8_32 + v10;
        v12->f0x8_32 = v14;
        if (v14 > v13) {
            v15 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 48);
            v12->f0xc_32 = v15;
            v16 = v12->f0x0_64;
            if (v16 != 0 || (int32_t)v15 >= 1) {
                v12->f0x0_64 = sub_140324c10(v16, (uint32_t)(v15 * 3) << 4, 8) /* likely */;
            }
        }
        if (v10 < 4) {
            if (v10 < 1) goto continue_b19;
            v17 = 0;
            v18 = *(ptr_u *)v8;
        } else {
            v18 = *(ptr_u *)v8;
            v19 = ((uint64_t)((int64_t)v10 - 4) >> 2) + 1;
            v17 = v19 << 2;
            v20 = v3;
            v21 = 0;
            do {
                v22 = v20 + a2->f0x0_64;
                v23 = v21 + *(uint64_u *)v18;
                *(uint32_u *)v23 = *(uint32_u *)v22;
                *(uint32_u *)(v23 + 4) = *(uint32_u *)(v22 + 16);
                *(uint32_u *)(v23 + 8) = *(uint32_u *)(v22 + 32);
                *(uint32_u *)(v23 + 12) = *(uint32_u *)(v22 + 48);
                *(uint32_u *)(v23 + 16) = *(uint32_u *)(v22 + 4);
                *(uint32_u *)(v23 + 20) = *(uint32_u *)(v22 + 20);
                *(uint32_u *)(v23 + 24) = *(uint32_u *)(v22 + 36);
                *(uint32_u *)(v23 + 28) = *(uint32_u *)(v22 + 52);
                *(uint32_u *)(v23 + 32) = *(uint32_u *)(v22 + 8);
                *(uint32_u *)(v23 + 36) = *(uint32_u *)(v22 + 24);
                *(uint32_u *)(v23 + 40) = *(uint32_u *)(v22 + 40);
                *(uint32_u *)(v23 + 44) = *(uint32_u *)(v22 + 56);
                v24 = v20 + a2->f0x0_64;
                v25 = v21 + *(uint64_u *)v18;
                *(uint32_u *)(v25 + 48) = *(uint32_u *)(v24 + 64);
                *(uint32_u *)(v25 + 52) = *(uint32_u *)(v24 + 80);
                *(uint32_u *)(v25 + 56) = *(uint32_u *)(v24 + 96);
                *(uint32_u *)(v25 + 60) = *(uint32_u *)(v24 + 112);
                *(uint32_u *)(v25 + 64) = *(uint32_u *)(v24 + 68);
                *(uint32_u *)(v25 + 68) = *(uint32_u *)(v24 + 84);
                *(uint32_u *)(v25 + 72) = *(uint32_u *)(v24 + 100);
                *(uint32_u *)(v25 + 76) = *(uint32_u *)(v24 + 116);
                *(uint32_u *)(v25 + 80) = *(uint32_u *)(v24 + 72);
                *(uint32_u *)(v25 + 84) = *(uint32_u *)(v24 + 88);
                *(uint32_u *)(v25 + 88) = *(uint32_u *)(v24 + 104);
                *(uint32_u *)(v25 + 92) = *(uint32_u *)(v24 + 120);
                v26 = v20 + a2->f0x0_64;
                v27 = v21 + *(uint64_u *)v18;
                *(uint32_u *)(v27 + 96) = *(uint32_u *)(v26 + 128);
                *(uint32_u *)(v27 + 100) = *(uint32_u *)(v26 + 144);
                *(uint32_u *)(v27 + 104) = *(uint32_u *)(v26 + 160);
                *(uint32_u *)(v27 + 108) = *(uint32_u *)(v26 + 176);
                *(uint32_u *)(v27 + 112) = *(uint32_u *)(v26 + 132);
                *(uint32_u *)(v27 + 116) = *(uint32_u *)(v26 + 148);
                *(uint32_u *)(v27 + 120) = *(uint32_u *)(v26 + 164);
                *(uint32_u *)(v27 + 124) = *(uint32_u *)(v26 + 180);
                *(uint32_u *)(v27 + 128) = *(uint32_u *)(v26 + 136);
                *(uint32_u *)(v27 + 132) = *(uint32_u *)(v26 + 152);
                *(uint32_u *)(v27 + 136) = *(uint32_u *)(v26 + 168);
                *(uint32_u *)(v27 + 140) = *(uint32_u *)(v26 + 184);
                v28 = (void *)a2->f0x0_64;
                v29 = *(ptr_u *)v18;
                v30 = v20 + (uint64_t)v28;
                *(uint32_u *)(v29 + v21 + 144) = *(uint32_u *)(v30 + 192);
                v21 = v21 + 192;
                v20 = v20 + 256;
                v31 = v21 + (uint64_t)v29;
                *(uint32_u *)(v31 - 44) = *(uint32_u *)(v30 + 208);
                v32 = v20 + (uint64_t)v28;
                *(uint32_u *)(v31 - 40) = *(uint32_u *)(v32 - 32);
                *(uint32_u *)(v31 - 36) = *(uint32_u *)(v32 - 16);
                *(uint32_u *)(v31 - 32) = *(uint32_u *)(v32 - 60);
                *(uint32_u *)(v31 - 28) = *(uint32_u *)(v32 - 44);
                *(uint32_u *)(v31 - 24) = *(uint32_u *)(v32 - 28);
                *(uint32_u *)(v31 - 20) = *(uint32_u *)(v32 - 12);
                *(uint32_u *)(v31 - 16) = *(uint32_u *)(v32 - 56);
                *(uint32_u *)(v31 - 12) = *(uint32_u *)(v32 - 40);
                *(uint32_u *)(v31 - 8) = *(uint32_u *)(v32 - 24);
                *(uint32_u *)(v31 - 4) = *(uint32_u *)(v32 - 8);
                v19 = v19 - 1;
            } while (v19 != 0);
            if (v17 >= v10) goto continue_b19;
        }
        v33 = v17 * 48;
        v34 = (v4 + v17) << 6;
        v35 = v10 - v17;
        do {
            v33 = v33 + 48;
            v34 = v34 + 64;
            v36 = v34 + a2->f0x0_64;
            v37 = v33 + *(uint64_u *)v18;
            *(uint32_u *)(v37 - 48) = *(uint32_u *)(v36 - 64);
            *(uint32_u *)(v37 - 44) = *(uint32_u *)(v36 - 48);
            *(uint32_u *)(v37 - 40) = *(uint32_u *)(v36 - 32);
            *(uint32_u *)(v37 - 36) = *(uint32_u *)(v36 - 16);
            *(uint32_u *)(v37 - 32) = *(uint32_u *)(v36 - 60);
            *(uint32_u *)(v37 - 28) = *(uint32_u *)(v36 - 44);
            *(uint32_u *)(v37 - 24) = *(uint32_u *)(v36 - 28);
            *(uint32_u *)(v37 - 20) = *(uint32_u *)(v36 - 12);
            *(uint32_u *)(v37 - 16) = *(uint32_u *)(v36 - 56);
            *(uint32_u *)(v37 - 12) = *(uint32_u *)(v36 - 40);
            *(uint32_u *)(v37 - 8) = *(uint32_u *)(v36 - 24);
            *(uint32_u *)(v37 - 4) = *(uint32_u *)(v36 - 8);
            v35 = v35 - 1;
        } while (v35 != 0);
    continue_b19:
        v38 = v5 + 1;
        v6 = v6 + 75;
        v1 = v6;
        v2 = v2 + 848;
        v3 = v3 + 4800;
        v4 = v4 + 75;
        v5 = v38;
    } while (v5 < (int32_t)a1->f0x10_32);
    return a1;
}
