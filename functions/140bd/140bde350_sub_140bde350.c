/* sub_140bde350 @ 0x140bde350
 * 873 bytes, 32 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bde3fa sub_140b65570
 *   0x140bde40e sub_140b65570
 *   0x140bde45d sub_140b65470
 *   0x140bde473 sub_140b65470
 *   0x140bde48c sub_140bdea10
 *   0x140bde499 sub_140b656b0
 *   0x140bde526 sub_140b655c0
 *   0x140bde53a sub_140b655c0
 *   0x140bde5a7 sub_140b65500
 *   0x140bde5d5 sub_140bde880
 *   0x140bde5e2 sub_140b65450
 *   0x140bde5f7 sub_140324820
 *   0x140bde69e sub_140b654b0
 * structure: 10 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140bde350(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bde190_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140bde350_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bde350_1) == 1, "");

struct s_140bde350_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bde350_0) == 28, "");

// 0x140bde350 sub_140bde350 (873 bytes)
// likely: the result (heuristic)
struct s_140bde350_0 *sub_140bde350(struct s_140bde350_0 *a1, struct s_140bde350_1 *a2)
{
    uint64_t v1, v5, v7, v9, v11, v12, v13, v14, v15, v17, v23, v24, v29, v32;
    int64_t v2, v6, v10, v16, v19, v20, v21, v25, v26, v27, v30;
    uint8_t v3;
    uint32_t v4, v8, v18, v22, v28, v31;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x10_64;
    v2 = v1 + 1;
    if (v2 > (int32_t)a1->f0x8_32) {
        a1->f0x18_32 = 1;
    } else {
        v3 = *(uint8_t *)(v1 + a1->f0x0_64);
        a1->f0x10_64 = v2;
        a2->f0x0_8 = v3;
    }
    v4 = (uint32_t)a2->f0x0_8 - 1;
    if (v4 > 6) {
        return a1;
    }
    switch ((int64_t)(int32_t)v4) {
    case 0:
        v5 = a1->f0x10_64;
        v6 = v5 + 4;
        if (v6 > (int32_t)a1->f0x8_32) {
            a1->f0x18_32 = 1;
            sub_140b65470(a2, 0);
        } else {
            v7 = v5 + a1->f0x0_64;
            v8 = ((((((uint32_t)*(uint8_t *)v7 << 8) | *(uint8_t *)(v7 + 1)) << 8) | *(uint8_t *)(v7 + 2)) << 8) | *(uint8_t *)(v7 + 3);
            a1->f0x10_64 = v6;
            sub_140b65470(a2, v8);
        }
        break;
    case 1:
        shadow_0 = 0;
        sub_140bdea10(a1, &shadow_0);
        sub_140b656b0(a2, shadow_0);
        break;
    case 2:
        v9 = a1->f0x10_64;
        v10 = v9 + 8;
        if (v10 > (int32_t)a1->f0x8_32) {
            a1->f0x18_32 = 1;
            sub_140b655c0(a2, 0.0);
        } else {
            v11 = v9 + a1->f0x0_64;
            v12 = (((((((((((uint64_t)*(uint8_t *)v11 << 8) | *(uint8_t *)(v11 + 1)) << 8) | *(uint8_t *)(v11 + 2)) << 8) | *(uint8_t *)(v11 + 3)) << 8) | *(uint8_t *)(v11 + 4)) << 8) | *(uint8_t *)(v11 + 5)) << 8;
            v13 = ((v12 | *(uint8_t *)(v11 + 6)) << 8) | *(uint8_t *)(v11 + 7);
            a1->f0x10_64 = v10;
            sub_140b655c0(a2, v13);
        }
        break;
    case 3:
        local_28 = 0;
        local_20 = 0;
        sub_140bde880(a1, &local_28);
        sub_140b65450(a2, &local_28);
        local_20 = 0;
        v14 = local_28;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
        break;
    case 4:
        v15 = a1->f0x10_64;
        v16 = v15 + 4;
        if (v16 > (int32_t)a1->f0x8_32) {
            a1->f0x18_32 = 1;
            sub_140b65570(a2, 0.0);
        } else {
            v17 = v15 + a1->f0x0_64;
            v18 = ((((((uint32_t)*(uint8_t *)v17 << 8) | *(uint8_t *)(v17 + 1)) << 8) | *(uint8_t *)(v17 + 2)) << 8) | *(uint8_t *)(v17 + 3);
            a1->f0x10_64 = v16;
            sub_140b65570(a2, v18);
        }
        break;
    case 5:
        v19 = (int32_t)a1->f0x8_32;
        v20 = a1->f0x10_64;
        v21 = v20 + 4;
        if (v21 > v19) {
            a1->f0x18_32 = 1;
            v22 = 0;
            v21 = v20;
        } else {
            v23 = v20 + a1->f0x0_64;
            v22 = ((((((uint32_t)*(uint8_t *)v23 << 8) | *(uint8_t *)(v23 + 1)) << 8) | *(uint8_t *)(v23 + 2)) << 8) | *(uint8_t *)(v23 + 3);
            a1->f0x10_64 = v21;
        }
        v24 = (int32_t)v22;
        if ((int64_t)(v24 + v21) > v19) {
            a1->f0x18_32 = 1;
        } else {
            sub_140b65500(a2, v22, a1->f0x0_64 + v21) /* likely */;
            a1->f0x10_64 = a1->f0x10_64 + v24;
        }
        break;
    case 6:
        v25 = (int32_t)a1->f0x8_32;
        v26 = a1->f0x10_64;
        v27 = v26 + 4;
        if (v27 > v25) {
            a1->f0x18_32 = 1;
            v27 = v26;
            v28 = 0;
        } else {
            v29 = v26 + a1->f0x0_64;
            v28 = ((((((uint32_t)*(uint8_t *)v29 << 8) | *(uint8_t *)(v29 + 1)) << 8) | *(uint8_t *)(v29 + 2)) << 8) | *(uint8_t *)(v29 + 3);
            a1->f0x10_64 = v27;
        }
        v30 = v27 + 4;
        if (v30 > v25) {
            a1->f0x18_32 = 1;
            v31 = 0;
        } else {
            v32 = v27 + a1->f0x0_64;
            v31 = ((((((uint32_t)*(uint8_t *)v32 << 8) | *(uint8_t *)(v32 + 1)) << 8) | *(uint8_t *)(v32 + 2)) << 8) | *(uint8_t *)(v32 + 3);
            a1->f0x10_64 = v30;
        }
        sub_140b654b0(a2, v28, v31);
        break;
    default:
        __unreachable();
    }
    return a1;
}
