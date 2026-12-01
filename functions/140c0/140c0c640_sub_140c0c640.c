/* sub_140c0c640 @ 0x140c0c640
 * 1317 bytes, 8 blocks, 369 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c0c93a sub_140bdf2f0
 *   0x140c0cb27 sub_140bded70
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c0c640(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c0c640_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64; /* pointer */
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[36];
            uint8_t f0xa0_8;
            uint8_t f0xa1_8;
            uint8_t f0xa2_8;
            uint8_t f0xa3_8;
            uint8_t f0xa4_8;
            uint8_t f0xa5_8;
            uint8_t f0xa6_8;
            uint8_t f0xa7_8;
            uint8_t f0xa8_8;
            uint8_t f0xa9_8;
            uint8_t f0xaa_8;
            uint8_t f0xab_8;
            uint8_t f0xac_8;
            uint8_t f0xad_8;
            uint8_t f0xae_8;
            uint8_t f0xaf_8;
            uint8_t _pad_0xb0[8];
            uint8_t f0xb8_8;
            uint8_t _pad_0xb9[23];
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[56];
            uint8_t f0x110_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[184];
            uint32_t f0xb8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0c640_2) == 273, "");

struct s_140c0c640_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0c640_1) == 20, "");

// 0x140c0c640 sub_140c0c640 (1317 bytes)
// likely: that there is no result (heuristic)
void sub_140c0c640(uint64_t a1, struct s_140c0c640_1 *a2, struct s_140c0c640_2 *a3)
{
    int32_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v21, v24, v26, v28, v32, v34, v35;
    uint8_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v22, v29, v36;
    uint64_t v19, v20, v25, v27, v31, v33;
    uint32_t v23, v30;

    *(uint8_t *)((int32_t)a2->f0x10_32 + a2->f0x0_64) = a3->f0xab_8;
    *(uint8_t *)((int32_t)(a2->f0x10_32 + 1) + a2->f0x0_64) = a3->f0xaa_8;
    *(uint8_t *)((int32_t)(a2->f0x10_32 + 2) + a2->f0x0_64) = a3->f0xa9_8;
    *(uint8_t *)((int32_t)(a2->f0x10_32 + 3) + a2->f0x0_64) = a3->f0xa8_8;
    a2->f0x10_32 = a2->f0x10_32 + 4;
    *(uint8_t *)((int32_t)a2->f0x10_32 + a2->f0x0_64) = a3->f0xaf_8;
    *(uint8_t *)((int32_t)(a2->f0x10_32 + 1) + a2->f0x0_64) = a3->f0xae_8;
    *(uint8_t *)((int32_t)(a2->f0x10_32 + 2) + a2->f0x0_64) = a3->f0xad_8;
    *(uint8_t *)((int32_t)(a2->f0x10_32 + 3) + a2->f0x0_64) = a3->f0xac_8;
    a2->f0x10_32 = a2->f0x10_32 + 4;
    *(uint8_t *)((int32_t)a2->f0x10_32 + a2->f0x0_64) = a3->f0xa3_8;
    *(uint8_t *)((int32_t)(a2->f0x10_32 + 1) + a2->f0x0_64) = a3->f0xa2_8;
    *(uint8_t *)((int32_t)(a2->f0x10_32 + 2) + a2->f0x0_64) = a3->f0xa1_8;
    *(uint8_t *)((int32_t)(a2->f0x10_32 + 3) + a2->f0x0_64) = a3->f0xa0_8;
    a2->f0x10_32 = a2->f0x10_32 + 4;
    *(uint8_t *)((int32_t)a2->f0x10_32 + a2->f0x0_64) = a3->f0xa7_8;
    *(uint8_t *)((int32_t)(a2->f0x10_32 + 1) + a2->f0x0_64) = a3->f0xa6_8;
    *(uint8_t *)((int32_t)(a2->f0x10_32 + 2) + a2->f0x0_64) = a3->f0xa5_8;
    *(uint8_t *)((int32_t)(a2->f0x10_32 + 3) + a2->f0x0_64) = a3->f0xa4_8;
    a2->f0x10_32 = a2->f0x10_32 + 4;
    v1 = a2->f0x10_32;
    v2 = a3->f0xb8_8 & 1;
    a2->f0x10_32 = v1 + 1;
    *(uint8_t *)(v1 + a2->f0x0_64) = v2;
    v3 = a2->f0x10_32;
    v4 = (uint8_t)(a3->f0xb8_32 >> 1) & 1;
    a2->f0x10_32 = v3 + 1;
    *(uint8_t *)(v3 + a2->f0x0_64) = v4;
    v5 = a2->f0x10_32;
    v6 = (uint8_t)(a3->f0xb8_32 >> 2) & 1;
    a2->f0x10_32 = v5 + 1;
    *(uint8_t *)(v5 + a2->f0x0_64) = v6;
    v7 = a2->f0x10_32;
    v8 = (uint8_t)(a3->f0xb8_32 >> 3) & 1;
    a2->f0x10_32 = v7 + 1;
    *(uint8_t *)(v7 + a2->f0x0_64) = v8;
    v9 = a2->f0x10_32;
    v10 = (uint8_t)(a3->f0xb8_32 >> 4) & 1;
    a2->f0x10_32 = v9 + 1;
    *(uint8_t *)(v9 + a2->f0x0_64) = v10;
    v11 = a2->f0x10_32;
    v12 = (uint8_t)(a3->f0xb8_32 >> 5) & 1;
    a2->f0x10_32 = v11 + 1;
    *(uint8_t *)(v11 + a2->f0x0_64) = v12;
    v13 = a2->f0x10_32;
    v14 = (uint8_t)(a3->f0xb8_32 >> 6) & 1;
    a2->f0x10_32 = v13 + 1;
    *(uint8_t *)(v13 + a2->f0x0_64) = v14;
    v15 = a2->f0x10_32;
    v16 = (uint8_t)(a3->f0xb8_32 >> 8) & 1;
    a2->f0x10_32 = v15 + 1;
    *(uint8_t *)(v15 + a2->f0x0_64) = v16;
    v17 = a2->f0x10_32;
    v18 = (uint8_t)(a3->f0xb8_32 >> 9) & 1;
    a2->f0x10_32 = v17 + 1;
    *(uint8_t *)(v17 + a2->f0x0_64) = v18;
    v19 = a3->f0xd0_64;
    v20 = a2->f0x10_32 + a2->f0x0_64;
    *(uint8_t *)v20 = (uint8_t)(v19 >> 56);
    *(uint8_t *)(v20 + 1) = (uint8_t)(v19 >> 48);
    *(uint8_t *)(v20 + 2) = (uint8_t)(v19 >> 40);
    *(uint8_t *)(v20 + 3) = (uint8_t)(v19 >> 32);
    *(uint8_t *)(v20 + 4) = (uint8_t)(v19 >> 24);
    *(uint8_t *)(v20 + 7) = v19;
    *(uint8_t *)(v20 + 5) = (uint8_t)(v19 >> 16);
    *(uint8_t *)(v20 + 6) = (uint8_t)(v19 >> 8);
    a2->f0x10_32 = a2->f0x10_32 + 8;
    v21 = a2->f0x10_32;
    v22 = a3->f0x110_8;
    a2->f0x10_32 = v21 + 1;
    *(uint8_t *)(v21 + a2->f0x0_64) = v22;
    sub_140bdf2f0(a2, (void *)a3 + 192);
    v23 = a3->f0x68_32;
    *(uint8_t *)((int32_t)a2->f0x10_32 + a2->f0x0_64) = (uint8_t)(v23 >> 24);
    *(uint8_t *)((int32_t)(a2->f0x10_32 + 1) + a2->f0x0_64) = (uint8_t)(v23 >> 16);
    *(uint8_t *)((int32_t)(a2->f0x10_32 + 2) + a2->f0x0_64) = (uint8_t)(v23 >> 8);
    *(uint8_t *)((int32_t)(a2->f0x10_32 + 3) + a2->f0x0_64) = v23;
    a2->f0x10_32 = a2->f0x10_32 + 4;
    if ((int32_t)a3->f0x68_32 >= 1) {
        v24 = 0;
        v25 = 0;
        do {
            v26 = v24 + 1;
            v27 = a3->f0x60_64 + v25;
            *(uint8_t *)((int32_t)a2->f0x10_32 + a2->f0x0_64) = *(uint8_t *)(v27 + 3);
            *(uint8_t *)((int32_t)(a2->f0x10_32 + 1) + a2->f0x0_64) = *(uint8_t *)(v27 + 2);
            *(uint8_t *)((int32_t)(a2->f0x10_32 + 2) + a2->f0x0_64) = *(uint8_t *)(v27 + 1);
            *(uint8_t *)((int32_t)(a2->f0x10_32 + 3) + a2->f0x0_64) = *(uint8_t *)v27;
            a2->f0x10_32 = a2->f0x10_32 + 4;
            *(uint8_t *)((int32_t)a2->f0x10_32 + a2->f0x0_64) = *(uint8_t *)(v27 + 7);
            *(uint8_t *)((int32_t)(a2->f0x10_32 + 1) + a2->f0x0_64) = *(uint8_t *)(v27 + 6);
            *(uint8_t *)((int32_t)(a2->f0x10_32 + 2) + a2->f0x0_64) = *(uint8_t *)(v27 + 5);
            *(uint8_t *)((int32_t)(a2->f0x10_32 + 3) + a2->f0x0_64) = *(uint8_t *)(v27 + 4);
            a2->f0x10_32 = a2->f0x10_32 + 4;
            v28 = a2->f0x10_32;
            v29 = *(uint8_t *)(v27 + 8);
            a2->f0x10_32 = v28 + 1;
            *(uint8_t *)(v28 + a2->f0x0_64) = v29;
            v24 = v26;
            v25 = v25 + 12;
        } while (v24 < (int32_t)a3->f0x68_32);
    }
    v30 = a3->f0x78_32;
    *(uint8_t *)((int32_t)a2->f0x10_32 + a2->f0x0_64) = (uint8_t)(v30 >> 24);
    *(uint8_t *)((int32_t)(a2->f0x10_32 + 1) + a2->f0x0_64) = (uint8_t)(v30 >> 16);
    *(uint8_t *)((int32_t)(a2->f0x10_32 + 2) + a2->f0x0_64) = (uint8_t)(v30 >> 8);
    *(uint8_t *)((int32_t)(a2->f0x10_32 + 3) + a2->f0x0_64) = v30;
    a2->f0x10_32 = a2->f0x10_32 + 4;
    if ((int32_t)a3->f0x78_32 >= 1) {
        v31 = 0;
        v32 = 0;
        do {
            v33 = a3->f0x70_64 + v31;
            *(uint8_t *)((int32_t)a2->f0x10_32 + a2->f0x0_64) = *(uint8_t *)(v33 + 3);
            *(uint8_t *)((int32_t)(a2->f0x10_32 + 1) + a2->f0x0_64) = *(uint8_t *)(v33 + 2);
            *(uint8_t *)((int32_t)(a2->f0x10_32 + 2) + a2->f0x0_64) = *(uint8_t *)(v33 + 1);
            *(uint8_t *)((int32_t)(a2->f0x10_32 + 3) + a2->f0x0_64) = *(uint8_t *)v33;
            a2->f0x10_32 = a2->f0x10_32 + 4;
            sub_140bded70(a2, v33 + 8);
            v34 = a2->f0x10_32;
            v35 = v32 + 1;
            v36 = *(uint8_t *)(v33 + 24);
            a2->f0x10_32 = v34 + 1;
            *(uint8_t *)(v34 + a2->f0x0_64) = v36;
            v31 = v31 + 32;
            v32 = v35;
        } while (v32 < (int32_t)a3->f0x78_32);
    }
    return;
}
