/* sub_140fe3bc0 @ 0x140fe3bc0
 * 545 bytes, 15 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe3c08 (indirect)
 *   0x140fe3c1c (indirect)
 *   0x140fe3c73 (indirect)
 *   0x140fe3cfa (indirect)
 *   0x140fe3d15 (indirect)
 *   0x140fe3d64 (indirect)
 *   0x140fe3d7a (indirect)
 *   0x140fe3da3 (indirect)
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fe3bc0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe3bc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fe3bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3bc0_0) == 104, "");

// 0x140fe3bc0 sub_140fe3bc0 (545 bytes)
// likely: the result (heuristic)
int32_t sub_140fe3bc0(struct s_140fe3bc0_0 *a1)
{
    uint32_t v1, v4, v11, v15, v18, v20, v26, v27;
    void *v2, *v3, *v9, *v10, *v13, *v16, *v17, *v22, *v23, *v24, *v25, *v28;
    uint64_t v5, v6, v7, v8, v12, v14, v19, v21;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[12];
    uint32_t local_44;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20

    v1 = a1->f0x50_32;
    *(uint32_u *)shadow_0 = v1;
    v2 = (void *)a1->f0x60_64;
    shadow_1 = 0x20657563;
    shadow_1_4 = ((uint64_t)(v1 * 3) << 3) + 4;
    VCALL(v2, 3)(v2, &shadow_1, 8) /* likely */;
    v3 = (void *)a1->f0x60_64;
    VCALL(v3, 3)(v3, shadow_0, 4) /* likely */;
    v4 = a1->f0x50_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = 0;
        v7 = v4;
        do {
            v8 = a1->f0x48_64 + v6;
            local_58 = *(uint32_u *)v8;
            v9 = (void *)(v8 + 4);
            local_54 = *(uint32_u *)v9;
            *(uint64_u *)local_50 = 0x61746164;
            *(uint32_u *)&local_50[8] = 0;
            v10 = (void *)a1->f0x60_64;
            local_44 = *(uint32_u *)v9;
            VCALL(v10, 3)(v10, &local_58, 24) /* likely */;
            v6 = v6 + 24;
            v7 = v7 - 1;
        } while (v7 != 0);
        v5 = v4 * 24;
    }
    v11 = a1->f0x50_32;
    if (v11 == 0) {
        v12 = 0;
    } else {
        v13 = (void *)(a1->f0x48_64 + 16);
        v12 = 0;
        v14 = v11;
        do {
            v15 = *(uint32_u *)v13;
            v12 = v15 + (((uint8_t)v15 & 1) == 0 ? (uint32_t)v12 : (uint32_t)(v12 + 1));
            v13 = v13 + 24;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    shadow_1 = 0x5453494c;
    shadow_1_4 = v12 + ((uint64_t)((uint32_t)(((uint64_t)v11 << 1) + 1) + v11) << 2);
    v16 = (void *)a1->f0x60_64;
    VCALL(v16, 3)(v16, &shadow_1, 8) /* likely */;
    v17 = (void *)a1->f0x60_64;
    *(uint32_u *)shadow_0 = 0x6c746461;
    VCALL(v17, 3)(v17, shadow_0, 4) /* likely */;
    v18 = a1->f0x50_32;
    if (v18 == 0) {
        return (uint32_t)v5 + 24;
    }
    v19 = 0;
    v20 = 0;
    v21 = v18;
    do {
        v22 = (void *)a1->f0x48_64;
        local_58 = 0x6c62616c;
        v23 = v22 + v19;
        local_54 = *(uint32_u *)(v23 + 16) + 4;
        *(uint32_u *)local_50 = *(uint32_u *)v23;
        v24 = (void *)a1->f0x60_64;
        *(uint64_u *)&local_50[4] = *(uint64_u *)(v23 + 8);
        VCALL(v24, 3)(v24, &local_58, 12) /* likely */;
        v25 = (void *)a1->f0x60_64;
        VCALL(v25, 3)(v25, *(uint64_u *)&local_50[4], *(uint32_u *)(v19 + a1->f0x48_64 + 16)) /* likely */;
        v26 = *(uint32_u *)(v19 + a1->f0x48_64 + 16);
        v27 = v20 + 12 + v26;
        if (((uint8_t)v26 & 1) == 0) {
            v20 = v27;
        } else {
            v28 = (void *)a1->f0x60_64;
            *(uint8_t *)shadow_0 = 0;
            VCALL(v28, 3)(v28, shadow_0, 1) /* likely */;
            v20 = v27 + 1;
        }
        v19 = v19 + 24;
        v21 = v21 - 1;
    } while (v21 != 0);
    return (uint32_t)(v5 + 24) + v20;
}
