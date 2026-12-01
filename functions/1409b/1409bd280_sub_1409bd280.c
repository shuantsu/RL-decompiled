/* sub_1409bd280 @ 0x1409bd280
 * 899 bytes, 36 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bd2df sub_1409b70c0
 *   0x1409bd4c5 sub_1402ec4a0
 *   0x1409bd4dd sub_140565ac0
 *   0x1409bd4f5 sub_1404a0400
 *   0x1409bd505 sub_14057a1e0
 *   0x1409bd517 sub_140567460
 *   0x1409bd52f sub_1402d86e0
 *   0x1409bd555 sub_1403340c0
 *   0x1409bd568 sub_140324820
 *   0x1409bd590 sub_140324c10
 *   0x1409bd5b1 sub_1402dae00
 *   0x1409bd5c0 sub_140324820
 *   0x1409bd5d6 sub_140324820
 *   0x1409bd5e3 __security_check_cookie
 * structure: 17 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1409bd280(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_1409b70c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409bd280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bd280_0) == 84, "");

struct s_1409bd280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bd280_32) == 144, "");

struct s_14057a1e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409bd280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bd280_33) == 56, "");

// 0x1409bd280 sub_1409bd280 (899 bytes)
// likely: that there is no result (heuristic)
void sub_1409bd280(struct s_1409bd280_0 *a1, struct s_1409b70c0_0 *a2)
{
    int32_t v1, v4, v8, v10, v15, v26, v31, v32;
    uint64_t v2, v3, v6, v24, v28, v29, v34, v35, v36, v37;
    uint32_t v5, v7, v9, v11, v12, v13, v14, v23;
    uint128_t v16, v17, v18, v20, v21, v22;
    uint8_t v19;
    void *v25;
    struct s_1409bd280_32 *v27;
    struct s_14057a1e0_0 *v30;
    struct s_1409bd280_33 *v33;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[48];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_58;
    uint32_t local_50;

    local_158 = (uint64_t)&local_98;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    sub_1409b70c0(a2, &local_98);
    *(uint32_u *)local_188 = 0;
    *(uint32_u *)&local_188[4] = 1;
    *(ptr_u *)&local_188[8] = local_88;
    *(uint32_u *)local_178 = 0xffffffff;
    *(uint64_u *)&local_178[4] = 0;
    v1 = *(uint32_u *)local_70;
    if (v1 != 0) {
        v2 = local_78;
        v3 = (v2 != 0 ? 0 : (uint64_t)local_88) | v2;
        v4 = (v1 - 1) / 32;
        v5 = *(uint32_u *)v3;
        if (v5 != 0) {
            v6 = v5;
            v7 = 0;
        } else {
            v8 = 0;
            v9 = 0;
            do {
                v10 = v8 + 1;
                *(uint32_u *)local_188 = v10;
                v11 = v9 + 32;
                *(uint32_u *)&local_178[8] = v11;
                if (v10 > v4) {
                    *(uint32_u *)&local_178[4] = v1;
                    goto L_b10;
                }
                v12 = *(uint32_u *)(v3 + ((int64_t)v8 << 2) + 4);
                *(uint32_u *)local_178 = 0xffffffff;
                v8 = v10;
                v9 = v11;
            } while (v12 == 0);
            v6 = v12;
            v7 = v11;
        }
        v13 = ~(uint32_t)(v6 - 1) & (uint32_t)v6;
        *(uint32_u *)&local_188[4] = v13;
        if (v13 != 0) {
            v14 = 31 - (uint32_t)(v13 == 0 ? (uint64_t)v13 : (uint64_t)(31 - clz32(v13)));
        } else {
            v14 = 32;
        }
        v15 = v7 - v14 + 31;
        *(uint32_u *)&local_178[4] = v15 > v1 ? v1 : v15;
    }
L_b10:
    *(ptr_u *)local_148 = &local_98;
    *(uint128_u *)&local_148[8] = *(uint128_u *)local_188;
    v16 = *(uint128_u *)local_178;
    *(uint128_u *)&local_148[24] = v16;
    v17 = *(uint128_u *)local_148;
    v18 = *(uint128_u *)&local_148[16];
    *(ptr_u *)&local_148[40] = &local_98;
    *(uint128_u *)local_118 = v17;
    *(uint128_u *)local_108 = v18;
    local_f8 = insert128(*(uint128_u *)&local_148[32], (uint64_t)v_shuffle64x2(v16, v16, 1, 3), 0, 64);
    local_e8 = (uint64_t)&local_98;
    *(uint64_u *)local_e0 = 0;
    *(uint32_u *)local_188 = v1 >> 5;
    v19 = (uint32_t)v1 & 0x1f;
    *(uint32_u *)&local_188[4] = shl32(1, v19);
    *(ptr_u *)&local_188[8] = local_88;
    *(uint32_u *)local_178 = shl32(0xffffffff, v19);
    *(uint32_u *)&local_178[4] = v1;
    *(uint32_u *)&local_178[8] = (uint32_t)v1 & 0xffffffe0;
    *(ptr_u *)local_148 = &local_98;
    *(uint128_u *)&local_148[8] = *(uint128_u *)local_188;
    v20 = *(uint128_u *)local_178;
    *(uint128_u *)&local_148[24] = v20;
    v21 = *(uint128_u *)local_148;
    v22 = *(uint128_u *)&local_148[16];
    *(ptr_u *)&local_168[8] = &local_98;
    local_d8 = v21;
    local_c8 = v22;
    local_b8 = insert128(*(uint128_u *)local_168, (uint64_t)v_shuffle64x2(v20, v20, 1, 3), 0, 64);
    local_a8 = (uint64_t)&local_98;
    local_a0 = 0;
    v23 = *(uint32_u *)&local_148[28];
    v24 = *(uint64_u *)&local_148[16];
    for (;;) {
        v25 = *(ptr_u *)local_118;
        v26 = *(uint32_u *)&local_108[12];
        if ((uint32_t)v26 == v23 && *(uint64_u *)local_108 == v24 && (void *)v25 == &local_98) break;
        v27 = *(ptr_u *)(((int64_t)v26 << 5) + *(uint64_u *)v25 + 16);
        v28 = v27->f0x88_64;
        v29 = sub_1402ec4a0(a1, v28);
        if (v29 != 0 && *(uint64_u *)v29 != 0) goto continue_b20;
        local_150 = (uint64_t)v27;
        sub_140565ac0(v27);
        local_158 = v28;
        sub_1404a0400(a1, &local_158, &local_150);
        v30 = (struct s_14057a1e0_0 *)local_150;
        if (v30 != NULL) {
            sub_14057a1e0(v30);
        }
        if ((int32_t)a1->f0x50_32 >= 1) {
            v31 = 0;
            do {
                sub_140567460(v27);
                v32 = v31 + 1;
                v31 = v32;
            } while (v31 < (int32_t)a1->f0x50_32);
        }
    continue_b20:
        *(uint32_u *)&local_108[8] = *(uint32_u *)&local_108[8] & ~*(uint32_u *)&local_118[12];
        sub_1402d86e0(&local_118[8]);
    }
    if (*(uint32_u *)local_e0 != 0 && *(uint32_u *)&local_e0[4] != 0) {
        v33 = (struct s_1409bd280_33 *)local_e8;
        sub_1403340c0(v33, v33->f0x8_32 - v33->f0x34_32, 1);
    }
    local_50 = 0;
    v34 = local_58;
    if (v34 != 0) {
        sub_140324820(v34) /* likely */;
        local_58 = 0;
    }
    *(uint32_u *)local_90 = 0;
    if (*(uint32_u *)&local_90[4] != 0) {
        *(uint32_u *)&local_90[4] = 0;
        v35 = local_98;
        if (v35 != 0) {
            local_98 = sub_140324c10(v35, 0, 8) /* likely */;
        }
    }
    local_68 = 0;
    *(uint32_u *)local_70 = 0;
    if (*(uint32_u *)&local_70[4] != 0) {
        *(uint32_u *)&local_70[4] = 0;
        sub_1402dae00(local_88, 0);
    }
    v36 = local_78;
    if (v36 != 0) {
        sub_140324820(v36) /* likely */;
        local_78 = 0;
    }
    *(uint64_u *)local_90 = 0;
    v37 = local_98;
    if (v37 != 0) {
        sub_140324820(v37) /* likely */;
    }
    return;
}
