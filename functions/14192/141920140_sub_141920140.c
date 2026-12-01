/* sub_141920140 @ 0x141920140
 * 762 bytes, 13 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419201f8 sub_141921d00
 *   0x141920250 sub_1419218b0
 *   0x1419202b9 sub_141922250
 *   0x141920320 sub_141922250
 *   0x141920387 sub_141922250
 *   0x1419203e6 sub_141921d00
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141920140(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141920140_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_141920140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141920140_32 * */
    uint64_t f0x30_64; /* struct s_141920140_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141920140_0) == 56, "");

struct s_141920140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64; /* pointer */
    uint64_t f0x250_64; /* struct s_141920140_34 * */
    uint64_t f0x258_64;
    uint64_t f0x260_64; /* pointer */
    uint64_t f0x268_64; /* struct s_141920140_38 * */
    uint64_t f0x270_64;
    uint64_t f0x278_64; /* pointer */
    uint64_t f0x280_64;
    uint64_t f0x288_64;
    uint64_t f0x290_64; /* pointer */
    uint64_t f0x298_64; /* struct s_141920140_35 * */
    uint64_t f0x2a0_64;
    uint64_t f0x2a8_64; /* pointer */
    uint64_t f0x2b0_64; /* struct s_141920140_36 * */
    uint64_t f0x2b8_64;
    uint64_t f0x2c0_64; /* pointer */
    uint64_t f0x2c8_64; /* struct s_141920140_37 * */
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141920140_32) == 728, "");

struct s_141920140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141920140_33) == 128, "");

struct s_141920140_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141920140_34) == 16, "");

struct s_141920140_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141920140_35) == 12, "");

struct s_141920140_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141920140_36) == 12, "");

struct s_141920140_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141920140_37) == 12, "");

struct s_141920140_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141920140_38) == 16, "");

// 0x141920140 sub_141920140 (762 bytes)
// likely: the result (heuristic)
int32_t sub_141920140(struct s_141920140_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v13, v17, v19, v20, v21, v29, v30, v38, v39, v47, v48;
    struct s_141920140_32 *v5, *v15, *v18, *v28, *v37, *v46;
    uint32_t v9, v10, v11, v12, v23, v24, v25, v26, v32, v33, v34, v35, v41, v42, v43, v44, v50, v51,
        v52, v53;
    struct s_141920140_34 *v14;
    uint16_t v16;
    void *v22, *v31, *v40, *v49;
    struct s_141920140_35 *v27;
    struct s_141920140_36 *v36;
    struct s_141920140_37 *v45;
    struct s_141920140_38 *v54;

    v1 = a2;
    v2 = v1 << 1;
    v3 = *(uint64_u *)(a1->f0x28_64 + 632) + v2;
    *(uint16_u *)v3 = *(uint16_u *)v3 & 0xfff7;
    v4 = *(uint64_u *)(a1->f0x30_64 + 120) + (v1 >> 5 << 2);
    *(uint32_u *)v4 = *(uint32_u *)v4 | shl32(1, (uint8_t)(a2 & 0x1f));
    v5 = (struct s_141920140_32 *)a1->f0x28_64;
    v6 = v5->f0x250_64 - v5->f0x248_64;
    v7 = v1 << 4;
    v8 = v5->f0x248_64 + v7;
    v9 = *(uint32_u *)v8;
    v10 = *(uint32_u *)(v8 + 4);
    v11 = *(uint32_u *)(v8 + 8);
    v12 = *(uint32_u *)(v8 + 12);
    v13 = v5->f0x250_64;
    if (v5->f0x258_64 <= v13) {
        sub_141921d00((void *)v5 + 584, (uint32_t)(((int64_t)(v13 - v5->f0x248_64) >> 4 << 1) + 2));
    }
    v14 = (struct s_141920140_34 *)v5->f0x250_64;
    v14->f0x0_32 = v9;
    v14->f0x4_32 = v10;
    v14->f0x8_32 = v11;
    v14->f0xc_32 = v12;
    v5->f0x250_64 = v5->f0x250_64 + 16;
    v15 = (struct s_141920140_32 *)a1->f0x28_64;
    v16 = *(uint16_u *)(v15->f0x278_64 + v2) & 0xf7ff;
    v17 = v15->f0x280_64;
    if (v15->f0x288_64 <= v17) {
        sub_1419218b0((void *)v15 + 632, (uint32_t)(((int64_t)(v17 - v15->f0x278_64) >> 1 << 1) + 2));
    }
    *(uint16_u *)v15->f0x280_64 = v16;
    v15->f0x280_64 = v15->f0x280_64 + 2;
    v18 = (struct s_141920140_32 *)a1->f0x28_64;
    v19 = v18->f0x290_64;
    v20 = v18->f0x298_64;
    v21 = v1 * 12;
    v22 = (void *)(v19 + v21);
    v23 = *(uint32_u *)v22;
    v24 = *(uint32_u *)(v22 + 4);
    v25 = *(uint32_u *)(v22 + 8);
    if (v18->f0x2a0_64 <= v20) {
        v26 = (((int64_t)(v20 - v19) / 12) << 1) + 2;
        sub_141922250((void *)v18 + 656, v26);
    }
    v27 = (struct s_141920140_35 *)v18->f0x298_64;
    v27->f0x0_32 = v23;
    v27->f0x4_32 = v24;
    v27->f0x8_32 = v25;
    v18->f0x298_64 = v18->f0x298_64 + 12;
    v28 = (struct s_141920140_32 *)a1->f0x28_64;
    v29 = v28->f0x2a8_64;
    v30 = v28->f0x2b0_64;
    v31 = (void *)(v29 + v21);
    v32 = *(uint32_u *)v31;
    v33 = *(uint32_u *)(v31 + 4);
    v34 = *(uint32_u *)(v31 + 8);
    if (v28->f0x2b8_64 <= v30) {
        v35 = (((int64_t)(v30 - v29) / 12) << 1) + 2;
        sub_141922250((void *)v28 + 680, v35);
    }
    v36 = (struct s_141920140_36 *)v28->f0x2b0_64;
    v36->f0x0_32 = v32;
    v36->f0x4_32 = v33;
    v36->f0x8_32 = v34;
    v28->f0x2b0_64 = v28->f0x2b0_64 + 12;
    v37 = (struct s_141920140_32 *)a1->f0x28_64;
    v38 = v37->f0x2c0_64;
    v39 = v37->f0x2c8_64;
    v40 = (void *)(v38 + v21);
    v41 = *(uint32_u *)v40;
    v42 = *(uint32_u *)(v40 + 4);
    v43 = *(uint32_u *)(v40 + 8);
    if (v37->f0x2d0_64 <= v39) {
        v44 = (((int64_t)(v39 - v38) / 12) << 1) + 2;
        sub_141922250((void *)v37 + 704, v44);
    }
    v45 = (struct s_141920140_37 *)v37->f0x2c8_64;
    v45->f0x0_32 = v41;
    v45->f0x4_32 = v42;
    v45->f0x8_32 = v43;
    v37->f0x2c8_64 = v37->f0x2c8_64 + 12;
    v46 = (struct s_141920140_32 *)a1->f0x28_64;
    v47 = v46->f0x260_64;
    v48 = v46->f0x268_64;
    v49 = (void *)(v47 + v7);
    v50 = *(uint32_u *)v49;
    v51 = *(uint32_u *)(v49 + 4);
    v52 = *(uint32_u *)(v49 + 8);
    v53 = *(uint32_u *)(v49 + 12);
    if (v46->f0x270_64 <= v48) {
        sub_141921d00((void *)v46 + 608, (uint32_t)(((int64_t)(v48 - v47) >> 4 << 1) + 2));
    }
    v54 = (struct s_141920140_38 *)v46->f0x268_64;
    v54->f0x0_32 = v50;
    v54->f0x4_32 = v51;
    v54->f0x8_32 = v52;
    v54->f0xc_32 = v53;
    v46->f0x268_64 = v46->f0x268_64 + 16;
    return (uint32_t)(v6 >> 4);
}
