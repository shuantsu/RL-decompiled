/* sub_14137f4a0 @ 0x14137f4a0
 * 1090 bytes, 41 blocks, 287 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137f4db sub_1413b3f00
 *   0x14137f52d sub_1413b3f00
 *   0x14137f58f sub_1413b3f00
 *   0x14137f5c3 sub_1413741b0
 *   0x14137f5cd sub_1413741b0
 *   0x14137f5da sub_1413b4e50
 *   0x14137f5e7 sub_1413b4e50
 *   0x14137f62a sub_1413b3f00
 *   0x14137f687 sub_1413b3f00
 *   0x14137f6fd sub_14137f970
 *   0x14137f79c sub_14137f310
 *   0x14137f7db sub_141374610
 *   0x14137f7ef sub_141374610
 *   0x14137f84b sub_14137f970
 *   0x14137f886 (indirect)
 *   0x14137f8ab (indirect)
 *   0x14137f8cb (indirect)
 * structure: 21 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14137f4a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137f4a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137f4a0_1) == 104, "");

struct s_14137f4a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137f4a0_32) == 72, "");

// 0x14137f4a0 sub_14137f4a0 (1090 bytes)
// likely: that there is no result (heuristic)
void sub_14137f4a0(void *a1, struct s_14137f4a0_1 *a2, uint32_t a3)
{
    int32_t v1, v6, v10, v16, v23;
    uint32_t v2, v4, v7, v9, v11, v17, v24, v26, v30, v32, v34, v45, v49;
    void *v3, *v8, *v12, *v15, *v18, *v25, *v29, *v42, *v43, *v44, *v46, *v47, *v48, *v50;
    uint16_t v5, v13, v19;
    uint64_t v14, v20, v21, v22, v27, v28, v31, v33, v36, v37, v38, v39, v40, v41;
    struct s_14137f4a0_32 *v35;
    uint32_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint16_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_0 = (uint64_t)a1;
    v1 = a2->f0x50_32 - a2->f0x4c_32;
    local_74 = 0;
    a2->f0x29_8 = 0;
    if (v1 <= 1) {
        sub_1413b3f00(a2, 2);
    }
    v2 = a2->f0x4c_32;
    v3 = (void *)a2->f0x60_64;
    v4 = v2 + 2;
    v5 = ((uint16_t)*(uint8_t *)(v3 + (v2 + 1)) << 8) | *(uint8_t *)(v3 + v2);
    a2->f0x4c_32 = v4;
    local_78 = v5;
    if (v5 >= 266) {
        v6 = a2->f0x50_32 - v4;
        a2->f0x29_8 = 0;
        if (v6 <= 3) {
            sub_1413b3f00(a2, 4);
        }
        v7 = a2->f0x4c_32;
        v8 = (void *)a2->f0x60_64;
        v9 = ((*(uint8_t *)(v8 + (v7 + 1)) | ((((uint32_t)*(uint8_t *)(v8 + (v7 + 3)) << 8) | *(uint8_t *)(v8 + (v7 + 2))) << 8)) << 8) | *(uint8_t *)(v8 + v7);
        a2->f0x4c_32 = v7 + 4;
        local_74 = v9;
    }
    v10 = a2->f0x50_32 - a2->f0x4c_32;
    a2->f0x29_8 = 0;
    if (v10 <= 1) {
        sub_1413b3f00(a2, 2);
    }
    v11 = a2->f0x4c_32;
    v12 = (void *)a2->f0x60_64;
    shadow_1 = *(uint8_t *)(v12 + (v11 + 1));
    shadow_3 = *(uint8_t *)(v12 + v11);
    a2->f0x4c_32 = v11 + 2;
    sub_1413741b0(&local_68);
    sub_1413741b0(&local_70);
    sub_1413b4e50(a2, &local_68);
    sub_1413b4e50(a2, &local_70);
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    if (v5 < 1025) {
        v13 = v5;
        v14 = 0;
        v15 = NULL;
    } else {
        v16 = a2->f0x50_32 - a2->f0x4c_32;
        a2->f0x29_8 = 0;
        if (v16 <= 1) {
            sub_1413b3f00(a2, 2);
        }
        v17 = a2->f0x4c_32;
        v18 = (void *)a2->f0x60_64;
        v19 = ((uint16_t)*(uint8_t *)(v18 + (v17 + 1)) << 8) | *(uint8_t *)(v18 + v17);
        a2->f0x4c_32 = v17 + 2;
        if (v19 == 0) {
            v13 = v5;
            v14 = 0;
            v15 = NULL;
        } else {
            v20 = 0;
            v21 = 0;
            v15 = NULL;
            v22 = v19;
            do {
                v23 = a2->f0x50_32 - a2->f0x4c_32;
                a2->f0x29_8 = 0;
                if (v23 <= 3) {
                    sub_1413b3f00(a2, 4);
                }
                v24 = a2->f0x4c_32;
                v14 = v20 + 1;
                v25 = (void *)a2->f0x60_64;
                v26 = ((*(uint8_t *)(v25 + (v24 + 1)) | ((((uint32_t)*(uint8_t *)(v25 + (v24 + 3)) << 8) | *(uint8_t *)(v25 + (v24 + 2))) << 8)) << 8) | *(uint8_t *)(v25 + v24);
                a2->f0x4c_32 = v24 + 4;
                if (v14 >= v20) {
                    if (v14 > v21) {
                        v27 = (v14 >> 2) + v14;
                        sub_14137f970(&local_60, &local_60, v27);
                        v15 = (void *)local_60;
                        v21 = local_50;
                    }
                } else if (v14 < v21 >> 1) {
                    v28 = v14;
                    sub_14137f970(&local_60, &local_60, v28);
                    v15 = (void *)local_60;
                    v21 = local_50;
                }
                local_58 = v14;
                v29 = v15 + (v20 << 2);
                if (v29 != NULL) {
                    *(uint32_u *)v29 = v26;
                }
                v20 = v14;
                v22 = v22 - 1;
            } while (v22 != 0);
            v13 = local_78;
        }
    }
    v30 = shadow_3;
    v31 = local_70 & 0xfffffffffffffffc;
    v32 = shadow_1;
    v33 = local_68 & 0xfffffffffffffffc;
    local_88 = local_74;
    local_90 = v31 + 12;
    local_98 = v33 + 12;
    v34 = (v32 << 8) | v30;
    local_a0 = v34;
    local_a8 = (uint8_t)v13;
    sub_14137f310();
    v35 = (struct s_14137f4a0_32 *)shadow_0;
    v36 = local_68 & 0xfffffffffffffffc;
    v37 = local_70 & 0xfffffffffffffffc;
    v35->f0x0_32 = v34;
    v35->f0x18_16 = v13;
    sub_141374610((void *)v35 + 32, v36 != -12 ? v36 + 12 : (uint64_t)&g_141f45ceb);
    sub_141374610((void *)v35 + 40, v37 != -12 ? v37 + 12 : (uint64_t)&g_141f45ceb);
    v35->f0x10_64 = (v35->f0x28_64 & 0xfffffffffffffffc) + 12;
    v35->f0x8_64 = (v35->f0x20_64 & 0xfffffffffffffffc) + 12;
    v35->f0x1c_32 = local_74;
    if (v14 >= v35->f0x38_64) {
        if (v14 > v35->f0x40_64) {
            v38 = (v14 >> 2) + v14;
            sub_14137f970((void *)v35 + 48, __noarg, v38);
        }
    } else if (v14 < v35->f0x40_64 >> 1) {
        v39 = v14;
        sub_14137f970((void *)v35 + 48, __noarg, v39);
    }
    v35->f0x38_64 = v14;
    if (v14 != 0) {
        v40 = 0;
        do {
            v41 = v40 << 2;
            *(uint32_u *)(v35->f0x30_64 + v41) = *(uint32_u *)(v15 + v41);
            v40 = v40 + 1;
        } while (v40 < v35->f0x38_64);
    }
    if (v15 != NULL) {
        v42 = *(ptr_u *)&g_14251f348;
        VCALL(v42, 12)(v42, v15) /* likely */;
    }
    v43 = (void *)(local_70 & 0xfffffffffffffffc);
    v44 = v43 + 8;
    v45 = *(uint32_u *)v44;
    *(uint32_u *)v44 = v45 - 1;
    if (v45 == 1) {
        v46 = *(ptr_u *)&g_14251f348;
        VCALL(v46, 12)(v46, v43) /* likely */;
    }
    v47 = (void *)(local_68 & 0xfffffffffffffffc);
    v48 = v47 + 8;
    v49 = *(uint32_u *)v48;
    *(uint32_u *)v48 = v49 - 1;
    if (v49 == 1) {
        v50 = *(ptr_u *)&g_14251f348;
        VCALL(v50, 12)(v50, v47) /* likely */;
    }
    return;
}
