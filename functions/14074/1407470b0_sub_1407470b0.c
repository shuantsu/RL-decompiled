/* sub_1407470b0 @ 0x1407470b0
 * 502 bytes, 27 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140747143 sub_14074ba10
 *   0x140747192 (indirect)
 *   0x140747298 __security_check_cookie
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1407470b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_1407470b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    uint32_t f0x230_32;
    uint32_t f0x234_32;
    uint8_t _pad_0x238[68];
    uint32_t f0x27c_32;
    uint8_t _pad_0x280[4];
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[8816];
    uint32_t f0x24fc_32;
    uint32_t f0x2500_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407470b0_0) == 9476, "");

// 0x1407470b0 sub_1407470b0 (502 bytes)
// likely: the result (heuristic)
uint64_t sub_1407470b0(struct s_1407470b0_0 *a1, uint64_t a2)
{
    uint64_t v1, v6, v9, v10, v11, v22, v23, v24, v26;
    int32_t v2, v4, v8, v18, v19, v20, v27;
    uint32_t v3, v7, v12, v14, v15, v16, v17, v25;
    void *v5, *v13, *v21;
    uint8_t local_98[32];
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_98;
    local_70 = a2;
    local_74 = 0;
    local_68 = 0;
    if ((int32_t)a1->f0x288_32 < 1) {
        return v1;
    }
    v2 = 0;
    do {
        local_58 = 0;
        local_78 = 0;
        if ((int32_t)a1->f0x284_32 >= 1) {
            v3 = a1->f0x2500_32;
            v4 = 0;
            do {
                if (a1->f0x24fc_32 != 0 && v3 == 0) {
                    sub_14074ba10(a1);
                    a2 = local_70;
                    v4 = local_78;
                }
                if ((int32_t)a1->f0x27c_32 < 1) goto continue_b17;
                v5 = (void *)a1 + 652;
                v6 = 0;
                v7 = 0;
                v8 = 0;
                do {
                    v9 = *(int32_u *)v5;
                    v10 = v9 << 2;
                    v11 = (uint64_t)&local_58 + v10;
                    v12 = *(uint32_u *)v11;
                    ((fn_t)a2)(a1, v9, (uint32_t)(v6 + v12), *(uint32_u *)(local_98 + v10 + 48) + v7) /* likely */;
                    if (a1->f0x230_32 != 1) {
                        v13 = (void *)a1 + v10;
                        v14 = *(uint32_u *)(v13 + 464);
                        v15 = (uint32_t)v6 + 1;
                        if (v15 != v14) {
                            v6 = v15;
                            goto continue_b15;
                        }
                        v16 = v7 + 1;
                        if (v16 != *(uint32_u *)(v13 + 480)) {
                            v6 = 0;
                            v7 = v16;
                            goto continue_b15;
                        }
                        v17 = v14 + v12;
                        v6 = 0;
                        v7 = 0;
                    } else {
                        v17 = v12 + 1;
                    }
                    *(uint32_u *)v11 = v17;
                continue_b15:
                    v18 = v8 + 1;
                    v5 = v5 + 4;
                    a2 = local_70;
                    v8 = v18;
                } while (v8 < (int32_t)a1->f0x27c_32);
                v4 = local_78;
            continue_b17:
                a1->f0x2500_32 = a1->f0x2500_32 - 1;
                v19 = v4 + 1;
                v3 = a1->f0x2500_32;
                a2 = local_70;
                local_78 = v19;
                v4 = v19;
            } while (v4 < (int32_t)a1->f0x284_32);
            v2 = local_74;
        }
        v20 = a1->f0x230_32;
        if (v20 != 1) {
            if (v20 < 1) {
                v1 = (uint32_t)v20;
                goto continue_b24;
            }
            v21 = (void *)a1 + 564;
            v22 = (uint32_t)v20;
            do {
                v23 = (int64_t)*(int32_u *)v21 << 2;
                v24 = (uint64_t)&local_68 + v23;
                v25 = *(uint32_u *)((void *)a1 + v23 + 480);
                *(uint32_u *)v24 = *(uint32_u *)v24 + v25;
                v21 = v21 + 4;
                v22 = v22 - 1;
            } while (v22 != 0);
            v1 = v25;
        } else {
            v1 = (int32_t)a1->f0x234_32;
            v26 = (uint64_t)local_98 + (v1 << 2) + 48;
            *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
        }
    continue_b24:
        v27 = v2 + 1;
        local_74 = v27;
        v2 = v27;
    } while (v2 < (int32_t)a1->f0x288_32);
    return v1;
}
