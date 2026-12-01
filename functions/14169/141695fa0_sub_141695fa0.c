/* sub_141695fa0 @ 0x141695fa0
 * 971 bytes, 14 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416961ed sub_141695550
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141695fa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141695550_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141695fa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[24];
    uint64_t f0x90_64; /* struct s_141695fa0_33 * */
    uint8_t _pad_0x98[248];
    uint64_t f0x190_64; /* pointer */
    uint8_t _pad_0x198[208];
    uint64_t f0x268_64; /* struct s_141695fa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141695fa0_0) == 624, "");

struct s_141695fa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* struct s_141695fa0_34 * */
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141695fa0_32) == 88, "");

struct s_141695fa0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141695fa0_33) == 24, "");

struct s_141695fa0_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141695fa0_34) == 6, "");

// 0x141695fa0 sub_141695fa0 (971 bytes)
// likely: the result (heuristic)
int32_t sub_141695fa0(struct s_141695fa0_0 *a1, uint64_t a2, void *a3, int32_t a4)
{
    struct s_141695fa0_32 *v1;
    uint32_t v2, v19, v29, v30, v31, v32, v33, v34, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53;
    uint64_t v3, v10, v16, v22, v23, v24, v25, v26, v27, v28, v36, v38, v40;
    void *v4, *v5, *v7, *v8, *v9, *v11, *v12, *v13, *v14;
    struct s_141695fa0_33 *v6;
    struct s_141695fa0_34 *v15;
    int32_t v17, v18, v41;
    uint16_t v20, v21;
    uint8_t v35, v37, v39;

    v1 = (struct s_141695fa0_32 *)a1->f0x268_64;
    v2 = a1->f0x74_32;
    v3 = v1->f0x30_64;
    v4 = (void *)v1->f0x50_64;
    v5 = (void *)a1->f0x190_64;
    v6 = (struct s_141695fa0_33 *)a1->f0x90_64;
    v7 = (void *)v6->f0x0_64;
    v8 = (void *)v6->f0x8_64;
    v9 = (void *)v6->f0x10_64;
    v10 = a4;
    if (a4 < 1) {
        return v10;
    }
    v11 = a3;
    v12 = a3;
    do {
        v13 = *(ptr_u *)(v11 + (a2 - (uint64_t)a3));
        v14 = *(ptr_u *)v11;
        if (v1->f0x48_8 == 0) {
            v15 = (struct s_141695fa0_34 *)v1->f0x40_64;
            v1->f0x48_8 = 1;
            v16 = 3;
            v17 = 3;
            v18 = 1;
        } else {
            v19 = v2 - 1;
            v1->f0x48_8 = 0;
            v16 = 0xfffffffffffffffd;
            v17 = 0xfffffffd;
            v18 = 0xffffffff;
            v15 = (struct s_141695fa0_34 *)(v1->f0x40_64 + ((uint64_t)((v2 + 1) * 3) << 1));
            v13 = v13 + v19 * 3;
            v14 = v14 + v19;
        }
        if (v2 == 0) {
            v20 = 0;
            v21 = 0;
            v22 = 0;
            goto continue_b11;
        }
        v23 = v16 << 1;
        v24 = v17;
        v25 = 0;
        v26 = 0;
        v27 = 0;
        v28 = 0;
        v22 = 0;
        v29 = 0;
        v30 = 0;
        v31 = 0;
        v32 = 0;
        v33 = 0;
        v34 = v2;
        do {
            v35 = *(uint8_t *)(v5 + (int32_t)(*(uint8_t *)v13 + *(uint32_u *)(v4 + ((int64_t)(int32_t)((uint32_t)(v25 + 8) + *(int16_u *)((void *)v15 + v23)) >> 4 << 2))));
            v36 = (int32_t)(*(uint8_t *)(v13 + 1) + *(uint32_u *)(v4 + ((int64_t)(int32_t)((uint32_t)(v26 + 8) + *(int16_u *)((void *)v15 + (v23 + 2))) >> 4 << 2))) + (uint64_t)v5;
            v37 = *(uint8_t *)v36;
            v38 = (int32_t)(*(uint8_t *)(v13 + 2) + *(uint32_u *)(v4 + ((int64_t)(int32_t)((uint32_t)(v27 + 8) + *(int16_u *)((void *)v15 + (v23 + 4))) >> 4 << 2))) + (uint64_t)v5;
            v39 = *(uint8_t *)v38;
            v40 = *(uint64_u *)(v3 + ((uint64_t)v35 & 0xfffffffffffffff8)) + ((((uint64_t)v37 >> 2 << 5) + ((uint64_t)v39 >> 3)) << 1);
            if (*(uint16_u *)v40 == 0) {
                sub_141695550(a1, (uint32_t)v35 >> 3, (uint32_t)v37 >> 2, (uint32_t)v39 >> 3);
                v28 = v31;
            }
            v41 = (uint32_t)*(uint16_u *)v40 - 1;
            *(uint8_t *)v14 = v41;
            v42 = v35 - (uint32_t)*(uint8_t *)(v7 + v41);
            v43 = v37 - (uint32_t)*(uint8_t *)(v8 + v41);
            v44 = v39 - (uint32_t)*(uint8_t *)(v9 + v41);
            v45 = v42 * 3;
            v46 = v42 * 6;
            v47 = v45 + v46;
            v15->f0x0_16 = (uint16_t)v45 + (uint16_t)v29;
            v29 = v30 + v47;
            v48 = v43 * 3;
            v49 = v43 * 6;
            v15->f0x2_16 = v28 + v48;
            v50 = v48 + v49;
            v31 = v32 + v50;
            v51 = v44 * 3;
            v52 = v44 * 6;
            v53 = v51 + v52;
            v15->f0x4_16 = v22 + v51;
            v15 = (void *)v15 + (v24 << 1);
            v22 = v33 + v53;
            v25 = v47 + v46;
            v13 = v13 + v24;
            v26 = v50 + v49;
            v27 = v53 + v52;
            v14 = v14 + v18;
            v28 = v31;
            v30 = v42;
            v32 = v43;
            v33 = v44;
            v34 = v34 - 1;
        } while (v34 != 0);
        v11 = v12;
        v20 = v29;
        v21 = v31;
    continue_b11:
        v11 = v11 + 8;
        v15->f0x0_16 = v20;
        v15->f0x2_16 = v21;
        v15->f0x4_16 = v22;
        v10 = v10 - 1;
        v12 = v11;
    } while (v10 != 0);
    return v22;
}
