/* sub_1418a9890 @ 0x1418a9890
 * 994 bytes, 34 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a98e0 sub_141862520
 *   0x1418a98fb memset (import)
 *   0x1418a9a2f sub_14174ee30
 *   0x1418a9ae4 sub_1418ab5b0
 *   0x1418a9ba2 sub_1418ab5b0
 *   0x1418a9c59 sub_141862560
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418a9890(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418a7170_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1418a9890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[1240];
    uint64_t f0x568_64;
    uint64_t f0x570_64;
    uint64_t f0x578_64;
    uint8_t _pad_0x580[40];
    uint64_t f0x5a8_64;
    uint64_t f0x5b0_64; /* pointer */
    uint64_t f0x5b8_64;
    uint64_t f0x5c0_64; /* struct s_1418a9890_32 * */
    uint64_t f0x5c8_64;
    uint8_t f0x5d0_8;
    uint8_t f0x5d1_8;
    uint8_t _pad_0x5d2[470];
    uint16_t f0x7a8_16;
    uint16_t f0x7aa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9890_0) == 1964, "");

struct s_1418a9890_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9890_32) == 6, "");

// 0x1418a9890 sub_1418a9890 (994 bytes)
// likely: that there is no result (heuristic)
void sub_1418a9890(struct s_1418a9890_0 *a1, float a2)
{
    uint32_t v1, v2, v15, v16, v22, v25, v27, v31;
    bool v3, v24;
    uint64_t v4, v8, v9, v10, v11, v18, v20, v21, v26;
    void *v5, *v6;
    uint16_t v7, v12, v13, v14, v19;
    float v17;
    struct s_1418a9890_32 *v23, *v28;
    uint8_t v29;
    int64_t v30;
    uint8_t local_118[4];
    uint8_t local_114[4];
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint16_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    a1->f0x5c0_64 = a1->f0x5b8_64;
    v1 = a1->f0x8c_32;
    v2 = a1->f0x7aa_16 + (uint32_t)a1->f0x7a8_16;
    shadow_3 = v2;
    sub_141862520(v1, local_b8) /* likely */;
    if (a1->f0x5d1_8 == 0) {
        memset(a1->f0x5b0_64, 0, v2 << 1) /* likely */;
    }
    v3 = v2 == 0;
    if (v3) {
        return;
    }
    v4 = local_a8;
    v5 = (void *)local_98;
    v6 = (void *)local_90;
    shadow_0 = 0;
    local_e8 = v4;
    local_108 = (uint64_t)v5;
    local_e0 = (uint64_t)v6;
    if (v3) {
        v7 = 0;
    } else {
        v8 = local_70;
        v9 = local_68;
        v10 = local_64;
        local_100 = v8;
        local_f8 = v9;
        local_f0 = v10;
        *(uint32_u *)shadow_2 = 8;
        *(uint32_u *)local_118 = 1;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = v2;
        do {
            v17 = *(float_u *)v4;
            if ((f32_lessgreater(v17, 0.0f) && !(v17 >= a2)) || (*(uint8_t *)v6 & 4) != 0) {
                v18 = v11 + a1->f0x5b0_64;
                *(uint16_u *)v18 = *(uint16_u *)v18 | 1;
            }
            if ((*(uint8_t *)(v11 + a1->f0x5b0_64) & 1) != 0) {
                v19 = *(uint16_u *)v5;
                v20 = a1->f0x570_64;
                shadow_0 = v12 + 1;
                if (a1->f0x578_64 <= v20) {
                    sub_14174ee30((void *)a1 + 1384, (uint32_t)(((int64_t)(v20 - a1->f0x568_64) >> 2 << 1) + 2));
                    v9 = local_f8;
                    v8 = local_100;
                    v10 = local_f0;
                }
                v16 = shadow_3;
                *(uint32_u *)a1->f0x570_64 = v19;
                a1->f0x570_64 = a1->f0x570_64 + 4;
                v6 = (void *)local_e0;
                *(uint16_u *)(v11 + a1->f0x5b0_64) = *(uint32_u *)shadow_2;
                v5 = (void *)local_108;
            }
            if (*(uint16_u *)(v11 + a1->f0x5b0_64) == 0) {
                if (v13 != 0) {
                    v21 = a1->f0x5c0_64;
                    *(uint16_u *)local_114 = v14;
                    *(uint16_u *)&local_114[2] = v14;
                    if (a1->f0x5c8_64 <= v21) {
                        v22 = (((int64_t)(v21 - a1->f0x5b8_64) / 6) << 1) + 2;
                        sub_1418ab5b0((void *)a1 + 1464, v22);
                    }
                    v23 = (struct s_1418a9890_32 *)a1->f0x5c0_64;
                    v23->f0x0_32 = *(uint32_u *)local_114;
                    v23->f0x4_16 = v13;
                    a1->f0x5c0_64 = a1->f0x5c0_64 + 6;
                }
                v5 = (void *)local_108;
                v9 = local_f8;
                v8 = local_100;
                v10 = local_f0;
                v13 = 0;
            } else {
                v24 = v13 == 0;
                v13 = v24 ? *(uint16_u *)local_118 : (uint16_t)(v13 + 1);
                v14 = v24 ? (uint16_t)v15 : v14;
            }
            v5 = v5 + v9;
            v12 = shadow_0;
            v4 = local_e8 + v8;
            v6 = v6 + v10;
            local_e8 = v4;
            v25 = v15 + 1;
            local_108 = (uint64_t)v5;
            local_e0 = (uint64_t)v6;
            v11 = v11 + 2;
            v15 = v25;
        } while (v15 < v16);
        if (v13 != 0) {
            v26 = a1->f0x5c0_64;
            *(uint16_u *)shadow_2 = v14;
            *(uint16_u *)&shadow_2[2] = v14;
            if (a1->f0x5c8_64 <= v26) {
                v27 = (((int64_t)(v26 - a1->f0x5b8_64) / 6) << 1) + 2;
                sub_1418ab5b0((void *)a1 + 1464, v27);
            }
            v28 = (struct s_1418a9890_32 *)a1->f0x5c0_64;
            v28->f0x0_32 = *(uint32_u *)shadow_2;
            v28->f0x4_16 = v13;
            a1->f0x5c0_64 = a1->f0x5c0_64 + 6;
        }
        v7 = shadow_0;
    }
    v29 = a1->f0x5d0_8;
    if (v29 != 0 || v7 != 0) {
        local_d8 = 0;
        if (v29 != 0) {
            local_d8 = a1->f0x5a8_64;
            local_c8 = 12;
        }
        local_d0 = a1->f0x5b0_64;
        v30 = a1->f0x5c0_64 - a1->f0x5b8_64;
        v31 = a1->f0x8c_32;
        local_c4 = 2;
        sub_141862560(v31, a1->f0x5b8_64, v30 / 6, &local_d8) /* likely */;
    }
    return;
}
