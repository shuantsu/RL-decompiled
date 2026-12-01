/* sub_1404ead90 @ 0x1404ead90
 * 786 bytes, 42 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404eadd8 sub_140324c10
 *   0x1404eae0b sub_1404c21e0
 *   0x1404eae58 sub_1402d7bd0
 *   0x1404eae7f sub_140324c10
 *   0x1404eaedb sub_1404c21e0
 *   0x1404eaf00 sub_1404d98f0
 *   0x1404eaf42 sub_1402d7bd0
 *   0x1404eaf64 sub_140324c10
 *   0x1404eafe5 sub_1402d7bd0
 *   0x1404eb00c sub_140324c10
 *   0x1404eb059 sub_140324820
 *   0x1404eb06c sub_1404f1e70
 * structure: 22 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404ead90(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404ead90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2104];
    uint64_t f0x838_64; /* pointer */
    uint32_t f0x840_32;
    uint8_t _pad_0x844[20];
    uint64_t f0x858_64; /* pointer */
    uint32_t f0x860_32;
    uint32_t f0x864_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ead90_0) == 2152, "");

struct s_1404c21e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404ead90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1404ead90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ead90_32) == 200, "");

struct s_1404ead90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ead90_33) == 172, "");

struct s_1404ead90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1404d98f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ead90_34) == 200, "");

struct s_1404d98f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404ead90 sub_1404ead90 (786 bytes)
// likely: that there is no result (heuristic)
void sub_1404ead90(struct s_1404ead90_0 *a1)
{
    uint64_t v1, v2, v10, v11, v12, v15, v20, v26, v27, v29, v36, v37, v38, v40;
    int32_t v3, v7, v8, v9, v14, v16, v19, v22, v23, v24, v25, v28, v30, v33, v34, v35, v39, v41;
    struct s_1404ead90_32 *v4;
    struct s_1404ead90_33 *v5, *v13;
    uint128_t v6, v32;
    struct s_1404ead90_34 *v17;
    struct s_1404d98f0_0 *v18;
    void *v21, *v31;
    uint64_t local_78;
    uint8_t local_70[8];
    uint128_t local_68;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    a1->f0x860_32 = 0;
    if (a1->f0x864_32 != 0) {
        a1->f0x864_32 = 0;
        v1 = a1->f0x858_64;
        if (v1 != 0) {
            a1->f0x858_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    shadow_0 = 0;
    if ((int32_t)a1->f0x840_32 < 1) {
        return;
    }
    shadow_1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (struct s_1404ead90_32 *)sub_1404c21e0(*(uint64_u *)(v2 + a1->f0x838_64));
        if (v4 == NULL) goto continue_b40;
        v5 = (struct s_1404ead90_33 *)v4->f0xc0_64;
        if (v5 != NULL) {
            local_48 = (uint64_t)v5;
            v6 = *(uint128_u *)((void *)v5 + 96);
            local_68 = v6;
            v7 = a1->f0x860_32;
            v8 = v7 + 1;
            a1->f0x860_32 = v8;
            v9 = a1->f0x864_32;
            if (v8 > v9) {
                v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 24);
                a1->f0x864_32 = v10;
                v11 = a1->f0x858_64;
                if (v11 != 0 || (int32_t)v10 >= 1) {
                    a1->f0x858_64 = sub_140324c10(v11, (uint32_t)(v10 * 3) << 3, 8) /* likely */;
                }
                v6 = local_68;
            }
            v12 = a1->f0x858_64 + (int64_t)v7 * 24;
            *(uint128_u *)v12 = v6;
            *(uint64_u *)(v12 + 16) = local_48;
            local_78 = 0;
            *(uint32_u *)local_70 = 0;
            *(uint32_u *)&local_70[4] = 0;
            v13 = (struct s_1404ead90_33 *)v4->f0xc0_64;
            if ((int32_t)v13->f0xa8_32 < 1) {
                v14 = 0;
            } else {
                v15 = 0;
                v16 = 0;
                do {
                    v17 = (struct s_1404ead90_34 *)sub_1404c21e0(*(uint64_u *)(v15 + v13->f0xa0_64));
                    if (v17 != NULL) {
                        v18 = (struct s_1404d98f0_0 *)v17->f0xc0_64;
                        if (v18 != NULL) {
                            sub_1404d98f0(v18, &local_78);
                            v19 = *(uint32_u *)local_70;
                            if (v19 >= 1) {
                                v20 = v17->f0xc0_64;
                                v21 = (void *)local_78;
                                v22 = 0;
                                do {
                                    if (*(uint64_u *)v21 == v20) {
                                        v14 = v19;
                                        goto continue_b25;
                                    }
                                    v23 = v22 + 1;
                                    v21 = v21 + 8;
                                    v22 = v23;
                                } while (v22 < v19);
                            }
                            v24 = v19 + 1;
                            *(uint32_u *)local_70 = v24;
                            v25 = *(uint32_u *)&local_70[4];
                            if (v24 > v25) {
                                v26 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 8);
                                *(uint32_u *)&local_70[4] = v26;
                                v27 = local_78;
                                if (v27 != 0 || (int32_t)v26 >= 1) {
                                    local_78 = sub_140324c10(v27, (uint32_t)(v26 << 3), 8) /* likely */;
                                }
                            }
                            *(uint64_u *)(local_78 + ((int64_t)v19 << 3)) = v17->f0xc0_64;
                        }
                    }
                    v14 = *(uint32_u *)local_70;
                continue_b25:
                    v28 = v16 + 1;
                    v15 = v15 + 8;
                    v16 = v28;
                } while (v16 < (int32_t)v13->f0xa8_32);
            }
            if (v14 >= 1) {
                v29 = 0;
                v30 = 0;
                do {
                    v31 = *(ptr_u *)(v29 + local_78);
                    local_48 = (uint64_t)v31;
                    v32 = *(uint128_u *)(v31 + 96);
                    local_68 = v32;
                    v33 = a1->f0x860_32;
                    v34 = v33 + 1;
                    a1->f0x860_32 = v34;
                    v35 = a1->f0x864_32;
                    if (v34 <= v35) goto continue_b34;
                    v36 = sub_1402d7bd0((uint32_t)v34, (uint32_t)v35, 24);
                    a1->f0x864_32 = v36;
                    v37 = a1->f0x858_64;
                    if (v37 != 0 || (int32_t)v36 >= 1) {
                        a1->f0x858_64 = sub_140324c10(v37, (uint32_t)(v36 * 3) << 3, 8) /* likely */;
                    }
                    v32 = local_68;
                continue_b34:
                    v38 = a1->f0x858_64 + (int64_t)v33 * 24;
                    *(uint128_u *)v38 = v32;
                    *(uint64_u *)(v38 + 16) = local_48;
                    v39 = v30 + 1;
                    v29 = v29 + 8;
                    v30 = v39;
                } while (v30 < *(int32_u *)local_70);
            }
            *(uint64_u *)local_70 = 0;
            v40 = local_78;
            if (v40 != 0) {
                sub_140324820(v40) /* likely */;
                local_78 = 0;
            }
            v3 = shadow_0;
            v2 = shadow_1;
        }
        sub_1404f1e70(v4);
    continue_b40:
        v41 = v3 + 1;
        shadow_0 = v41;
        v2 = v2 + 8;
        shadow_1 = v2;
        v3 = v41;
    } while (v3 < (int32_t)a1->f0x840_32);
    return;
}
