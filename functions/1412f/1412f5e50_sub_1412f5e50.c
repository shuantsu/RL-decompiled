/* sub_1412f5e50 @ 0x1412f5e50
 * 700 bytes, 10 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f5e6d __chkstk
 *   0x1412f60e9 __security_check_cookie
 * structure: 5 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1412f5e50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b3490_0 (likely: the first parameter of 27 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1412f5e50_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f5e50_1) == 64, "");

struct s_1412f5e50_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f5e50_32) == 40, "");

// 0x1412f5e50 sub_1412f5e50 (700 bytes)
// likely: the result (heuristic)
uint64_t sub_1412f5e50(void *a1, struct s_1412f5e50_1 *a2, void *a3)
{
    uint32_t v1, v2, v3;
    void *v4, *v12, *v13, *v15, *v16, *v20, *v21, *v24, *v29;
    uint64_t v5, v6, v8, v9, v11, v14, v17, v18, v19, v22, v23, v25, v26, v27, v30, v31;
    int32_t v7;
    int64_t v10;
    struct s_1412f5e50_32 *v28;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    __chkstk();
    v1 = a2->f0x20_32 + a2->f0x0_32;
    local_78 = (uint64_t)a1;
    local_70 = v1;
    v2 = *(uint32_u *)(a3 + 32) + *(uint32_u *)a3;
    v3 = a2->f0x24_32 + a2->f0x4_32;
    local_4c = *(uint32_u *)(a3 + 36) + *(uint32_u *)(a3 + 4);
    local_68 = a2->f0x28_32 + a2->f0x8_32;
    local_48 = *(uint32_u *)(a3 + 40) + *(uint32_u *)(a3 + 8);
    local_64 = a2->f0x2c_32 + a2->f0xc_32;
    local_44 = *(uint32_u *)(a3 + 44) + *(uint32_u *)(a3 + 12);
    local_60 = a2->f0x30_32 + a2->f0x10_32;
    local_40 = *(uint32_u *)(a3 + 48) + *(uint32_u *)(a3 + 16);
    local_5c = a2->f0x34_32 + a2->f0x14_32;
    local_3c = *(uint32_u *)(a3 + 52) + *(uint32_u *)(a3 + 20);
    local_58 = a2->f0x38_32 + a2->f0x18_32;
    local_38 = *(uint32_u *)(a3 + 56) + *(uint32_u *)(a3 + 24);
    local_54 = a2->f0x3c_32 + a2->f0x1c_32;
    local_34 = *(uint32_u *)(a3 + 60) + *(uint32_u *)(a3 + 28);
    v4 = a1 + 32;
    local_6c = v3;
    local_80 = (uint64_t)v4;
    local_98 = (uint64_t)a2;
    v5 = (uint64_t)a3 - (uint64_t)a1 - 28;
    local_50 = v2;
    local_90 = v5;
    v6 = (uint64_t)a2 - (uint64_t)a1 - 32;
    local_88 = v6;
    v7 = 1;
    v8 = 0;
    v9 = 0;
    v10 = 1;
    do {
        if (v7 < 1) {
            v11 = 0;
        } else {
            v12 = a3;
            v13 = v4 + v6;
            v11 = 0;
            v14 = v7;
            do {
                v15 = v12 + 4;
                v16 = v13 - 4;
                v11 = v11 + *(uint32_u *)v13 * (uint64_t)*(uint32_u *)v12;
                v8 = v8 + *(uint32_u *)((void *)&local_70 - (uint64_t)a2 + (uint64_t)v16 + 4) * (uint64_t)*(uint32_u *)((void *)&local_50 - (uint64_t)a3 + (uint64_t)v15 - 4);
                v9 = v9 + *(uint32_u *)(v13 + 32) * (uint64_t)*(uint32_u *)(v12 + 32);
                v12 = v15;
                v13 = v16;
                v14 = v14 - 1;
            } while (v14 != 0);
            a2 = (struct s_1412f5e50_1 *)local_98;
            v5 = local_90;
        }
        v17 = v8 - v11;
        v18 = v9 + v11;
        if (v10 > 7) {
            v19 = 0;
            goto continue_b8;
        }
        v20 = (void *)a2 - (uint64_t)&local_50;
        v21 = v4 + v5;
        v22 = (uint64_t)&local_54;
        v19 = 0;
        v23 = 8 - v10;
        do {
            v24 = v21 + 4;
            v25 = v22 - 4;
            v18 = v18 - *(uint32_u *)(v20 + 32 + v22) * (uint64_t)*(uint32_u *)v21;
            v19 = v19 + *(uint32_u *)((void *)&local_50 - (uint64_t)a3 + (uint64_t)v24 - 4) * (uint64_t)*(uint32_u *)v22;
            v17 = v17 + *(uint32_u *)(v20 + 64 + v25 + 4) * (uint64_t)*(uint32_u *)(v21 + 32);
            v21 = v24;
            v22 = v25;
            v23 = v23 - 1;
        } while (v23 != 0);
    continue_b8:
        a2 = (struct s_1412f5e50_1 *)local_98;
        v26 = v18 + v19;
        v5 = local_90;
        v9 = v26 >> 28;
        *(uint32_u *)(v4 - 32) = (uint32_t)v26 & 0xfffffff;
        v27 = v17 + v19;
        v8 = v27 >> 28;
        *(uint32_u *)v4 = (uint32_t)v27 & 0xfffffff;
        v10 = v10 + 1;
        v7 = v7 + 1;
        v6 = local_88;
        v4 = v4 + 4;
    } while (v10 < 9);
    v28 = (struct s_1412f5e50_32 *)local_78;
    v29 = (void *)local_80;
    v30 = v9 + (*(uint32_u *)v29 + v8);
    v31 = v8 + v28->f0x0_32;
    v28->f0x24_32 = v28->f0x24_32 + (uint32_t)(v30 >> 28);
    *(uint32_u *)v29 = (uint32_t)v30 & 0xfffffff;
    v28->f0x4_32 = v28->f0x4_32 + (uint32_t)(v31 >> 28);
    v28->f0x0_32 = (uint32_t)v31 & 0xfffffff;
    return v31 >> 28;
}
