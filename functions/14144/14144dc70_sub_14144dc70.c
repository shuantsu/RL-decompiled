/* sub_14144dc70 @ 0x14144dc70
 * 818 bytes, 29 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144dcb9 sub_1414070b0
 *   0x14144dcd2 sub_14144d6e0
 *   0x14144dd7b sub_1413a96b0
 *   0x14144ddda sub_1413a9c70
 *   0x14144de4b sub_14144d840
 *   0x14144dece sub_1413a96b0
 *   0x14144df1d sub_1413a9c70
 *   0x14144df39 sub_14144d840
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14144dc70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14144dc70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144dc70_1) == 64, "");

// 0x14144dc70 sub_14144dc70 (818 bytes)
// likely: the result (heuristic)
uint64_t sub_14144dc70(void *a1, struct s_14144dc70_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3, *v19, *v21, *v26, *v28, *v35, *v40, *v42;
    uint64_t v2, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v20, v22, v23, v24, v25,
        v27, v29, v30, v31, v33, v34, v36, v37, v38, v39, v41;
    uint8_t v6;
    uint32_t v16, v32;
    uint64_t local_58;

    v1 = (void *)a5;
    v2 = *(uint64_u *)a1;
    v3 = (void *)a2 + 64;
    v4 = a2->f0x30_64;
    v5 = a2->f0x38_64;
    local_58 = v5;
    v6 = (uint8_t)v2 & 0x3f;
    v7 = ashr64((uint64_t)a3 - v5, v6);
    v8 = v4 + v5;
    v9 = sub_1414070b0(v3, v7);
    v10 = sub_14144d6e0(v3, v7, v9);
    v11 = (uint64_t)1 << ((uint8_t)((uint32_t)v10 + v2) & 0x3f);
    v12 = shl64(v9, v6);
    *(uint64_u *)v1 = v12;
    v13 = (v11 - 1 + a4) & -v11;
    if (v13 > v12) {
        v14 = v12 + (uint64_t)a3;
        if (v14 >= v8) {
            a3 = NULL;
            return (uint64_t)a3;
        }
        v15 = v9 + v7;
        if (((uint8_t)(*(uint32_u *)(v3 + (v15 >> 4 << 2)) >> (((uint8_t)v15 << 1) & 0x1e)) & 3) != 0) {
            a3 = NULL;
            return (uint64_t)a3;
        }
        v16 = *(uint32_u *)(v14 + 24);
        if (v16 < 65) {
            v17 = v16;
        } else {
            v17 = *(uint64_u *)(v14 + 32);
        }
        v18 = shl64(v17, v6);
        if (v13 > v18 + v12) {
            a3 = NULL;
            return (uint64_t)a3;
        }
        v19 = a1 + 16;
        sub_1413a96b0(v19, v14);
        v20 = v18 - v13 + v12;
        if (v20 < 32) {
            v13 = v13 + v20;
        } else {
            v21 = a3 + v13;
            v22 = lshr64(v20, v6);
            v23 = shl64(v22, v6);
            if (v22 > 64) {
                v24 = v23 + (uint64_t)v21;
                *(uint32_u *)(v24 - 4) = 65;
                *(uint32_u *)(v21 + 24) = 65;
                *(uint64_u *)(v24 - 16) = v22;
                *(uint64_u *)(v21 + 32) = v22;
            } else {
                *(uint32_u *)(v21 + v23 - 4) = v22;
                *(uint32_u *)(v21 + 24) = v22;
            }
            *(ptr_u *)(v21 + 16) = a2;
            sub_1413a9c70(v19, v21);
            v25 = ashr64((uint64_t)v21 - v5, v6);
            v26 = v3 + (v25 >> 4 << 2);
            v27 = v25 - 1 + v22;
            *(uint32_u *)v26 = *(uint32_u *)v26 & ~((uint32_t)3 << (((uint8_t)v25 << 1) & 0x1e));
            v28 = v3 + (v27 >> 4 << 2);
            *(uint32_u *)v28 = *(uint32_u *)v28 & ~((uint32_t)3 << (((uint8_t)v27 << 1) & 0x1e));
        }
        sub_14144d840(v3, v7, lshr64(v13, v6), (uint32_t)v10);
        return (uint64_t)a3;
    }
    if (v13 >= v12) {
        return (uint64_t)a3;
    }
    v29 = v12 + (uint64_t)a3;
    if (v29 >= v8 || (v30 = v9 + v7, ((uint8_t)(*(uint32_u *)(v3 + (v30 >> 4 << 2)) >> (((uint8_t)v30 << 1) & 0x1e)) & 3) != 0)) {
        v31 = 0;
    } else {
        v32 = *(uint32_u *)(v29 + 24);
        if (v32 < 65) {
            v33 = v32;
        } else {
            v33 = *(uint64_u *)(v29 + 32);
        }
        v31 = shl64(v33, v6);
    }
    v34 = v31 + (v12 - v13);
    if (v34 < 32) {
        return (uint64_t)a3;
    }
    if (v31 != 0) {
        sub_1413a96b0(a1 + 16, v29);
    }
    v35 = a3 + v13;
    v36 = lshr64(v34, v6);
    v37 = shl64(v36, v6);
    if (v36 > 64) {
        v38 = v37 + (uint64_t)v35;
        *(uint32_u *)(v38 - 4) = 65;
        *(uint32_u *)(v35 + 24) = 65;
        *(uint64_u *)(v38 - 16) = v36;
        *(uint64_u *)(v35 + 32) = v36;
    } else {
        *(uint32_u *)(v35 + v37 - 4) = v36;
        *(uint32_u *)(v35 + 24) = v36;
    }
    *(ptr_u *)(v35 + 16) = a2;
    sub_1413a9c70(a1 + 16, v35);
    sub_14144d840(v3, v7, lshr64(v13, v6), (uint32_t)v10);
    v39 = ashr64((uint64_t)v35 - v5, v6);
    v40 = v3 + (v39 >> 4 << 2);
    v41 = v39 - 1 + v36;
    *(uint32_u *)v40 = *(uint32_u *)v40 & ~((uint32_t)3 << (((uint8_t)v39 << 1) & 0x1e));
    v42 = v3 + (v41 >> 4 << 2);
    *(uint32_u *)v42 = *(uint32_u *)v42 & ~((uint32_t)3 << (((uint8_t)v41 << 1) & 0x1e));
    return (uint64_t)a3;
}
