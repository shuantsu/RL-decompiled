/* sub_14169bee0 @ 0x14169bee0
 * 583 bytes, 5 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169c101 __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14169bee0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169bee0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169bee0_1) == 96, "");

struct s_14169bee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169bee0_0) == 408, "");

// 0x14169bee0 sub_14169bee0 (583 bytes)
// likely: that there is no result (heuristic)
void sub_14169bee0(struct s_14169bee0_0 *a1, struct s_14169bee0_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint64_t v1, v4, v6, v21, v24;
    void *v2, *v3, *v5;
    uint32_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v23, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36;
    int64_t v20, v22;
    uint8_t local_98[4];
    uint8_t local_94[92];

    v1 = a5;
    v2 = (void *)a1->f0x190_64;
    v3 = a3 + 64;
    v4 = (uint64_t)local_94;
    v5 = (void *)a2->f0x58_64;
    v6 = 5;
    do {
        v7 = *(int16_u *)(v3 - 32) * *(uint32_u *)(v5 + 64);
        v8 = *(uint32_u *)(v5 + 128) * *(int16_u *)v3;
        v9 = ((*(int16_u *)(v3 - 64) * *(uint32_u *)v5) << 13) + 1024;
        v10 = v7 - v8;
        v11 = *(int16_u *)(v3 - 48) * *(uint32_u *)(v5 + 32);
        v12 = (v8 + v7) * 6476;
        v13 = v10 * 2896 + v9;
        v14 = v13 + v12;
        v15 = v13 - v12;
        v16 = *(int16_u *)(v3 - 16) * *(uint32_u *)(v5 + 96);
        *(uint32_u *)(v4 + 20) = (int32_t)(v9 - v10 * 0x2d40) >> 11;
        v17 = (v16 + v11) * 6810;
        v18 = v11 * 4209 + v17;
        v19 = v17 - v16 * 0x45a4;
        *(uint32_u *)(v4 - 20) = (int32_t)(v14 + v18) >> 11;
        *(uint32_u *)(v4 + 40) = (int32_t)(v15 - v19) >> 11;
        *(uint32_u *)(v4 + 60) = (int32_t)(v14 - v18) >> 11;
        *(uint32_u *)v4 = (int32_t)(v15 + v19) >> 11;
        v3 = v3 + 2;
        v4 = v4 + 4;
        v5 = v5 + 4;
        v6 = v6 - 1;
    } while (v6 != 0);
    v20 = 0;
    v21 = (uint64_t)local_98;
    do {
        v22 = v20 + 1;
        v23 = *(uint32_u *)v21;
        v24 = *(uint64_u *)(a4 + (v20 << 3)) + v1;
        v25 = *(uint32_u *)(v21 - 8);
        v26 = (*(uint32_u *)(v21 - 16) + 16) << 13;
        v27 = v25 - v23;
        v28 = *(uint32_u *)(v21 - 12);
        v29 = (v23 + v25) * 6476;
        v30 = *(uint32_u *)(v21 - 4);
        v31 = v27 * 2896 + v26;
        v32 = v31 + v29;
        v33 = v31 - v29;
        v34 = (v30 + v28) * 6810;
        v35 = v28 * 4209 + v34;
        v36 = v34 - v30 * 0x45a4;
        *(uint8_t *)v24 = *(uint8_t *)(v2 + ((uint32_t)((uint64_t)(v32 + v35) >> 18) & 0x3ff) + 128);
        *(uint8_t *)(v24 + 4) = *(uint8_t *)(v2 + ((uint32_t)((uint64_t)(v32 - v35) >> 18) & 0x3ff) + 128);
        *(uint8_t *)(v24 + 1) = *(uint8_t *)(v2 + ((uint32_t)((uint64_t)(v33 + v36) >> 18) & 0x3ff) + 128);
        *(uint8_t *)(v24 + 3) = *(uint8_t *)(v2 + ((uint32_t)((uint64_t)(v33 - v36) >> 18) & 0x3ff) + 128);
        *(uint8_t *)(v24 + 2) = *(uint8_t *)(v2 + ((uint32_t)((uint64_t)(v26 - v27 * 0x2d40) >> 18) & 0x3ff) + 128);
        v20 = v22;
        v21 = v21 + 20;
    } while (v20 < 5);
    return;
}
