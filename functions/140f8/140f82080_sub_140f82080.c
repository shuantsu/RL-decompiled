/* sub_140f82080 @ 0x140f82080
 * 865 bytes, 47 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f820b4 _Query_perf_counter
 *   0x140f8237c _Query_perf_counter
 *   0x140f82384 sub_140f80360
 *   0x140f8239e sub_140f80360
 *   0x140f823ac sub_140f91220
 *   0x140f823bf __security_check_cookie
 * structure: 20 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f82080(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f82080_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f82080_2) == 48, "");

struct s_140f82080_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64; /* struct s_140f82080_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f82080_32) == 12, "");

struct s_140f82080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f82080_33) == 48, "");

struct s_140f82080_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64; /* struct s_140f82080_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f82080_34) == 12, "");

struct s_140f82080_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f82080_35) == 24, "");

// 0x140f82080 sub_140f82080 (865 bytes)
// likely: that there is no result (heuristic)
void sub_140f82080(int32_t a1, int32_t a2, struct s_140f82080_2 *a3)
{
    uint64_t v1, v5, v16, v20, v21, v38;
    int32_t v2, v3, v4, v6, v7, v8, v14, v17, v18, v19, v22, v23, v24, v25, v29, v33, v36, v37;
    struct s_140f82080_32 *v9, *v11;
    uint32_t v10, v12, v13, v15, v28, v31, v32, v34, v35;
    struct s_140f82080_34 *v26, *v30;
    bool v27;
    struct s_140f82080_35 *v39;
    int64_t v40;
    uint8_t local_b8[32];
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint128_t local_50;
    uint128_t local_40;

    local_78 = (uint64_t)a3;
    v1 = _Query_perf_counter();
    v2 = a3->f0x4_32;
    v3 = a3->f0x0_32;
    local_58 = v1;
    local_8c = v3;
    local_90 = v2;
    local_94 = 0;
    if (v2 >= 1) {
        local_60 = (int64_t)v3 << 3;
        local_68 = 0;
        v4 = v3;
        v5 = 0;
        v6 = v2;
        v7 = 0;
        do {
            local_98 = 0;
            if (v4 < 1) goto continue_b39;
            local_70 = v5;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v5 + a3->f0x28_64);
                local_80 = (uint64_t)v9;
                if (v9 == NULL) goto continue_b37;
                do {
                    v10 = v9->f0x0_32;
                    local_88 = v10;
                    if (!((v10 >> 30) & 1)) goto continue_b35;
                    v11 = (struct s_140f82080_32 *)v9->f0x4_64;
                    v12 = (v10 >> 15) & 0x7fff;
                    if (v11 == NULL) {
                        v13 = 0xffff;
                    } else {
                        v13 = v11->f0x0_32 & 0x7fff;
                    }
                    v14 = local_8c;
                    v15 = local_98;
                    local_50 = u128(0x1, 0xffffffff);
                    local_40 = u128(0xffffffff00000000, 0x100000000);
                    v16 = 0;
                    v17 = 0xffff;
                    v18 = v12;
                    v19 = v12;
                    v20 = 4;
                    do {
                        v21 = (uint64_t)local_b8 + ((uint64_t)((uint32_t)v16 & 3) << 2);
                        v22 = local_94 + *(uint32_u *)(v21 + 120);
                        v23 = *(uint32_u *)(v21 + 104) + v15;
                        if (v23 < 0 || v22 < 0 || v23 >= v14 || v22 >= v6) {
                            v24 = -(v12 + a2);
                            v17 = v17 < v24 ? v17 : v24;
                        } else {
                            v25 = -a2;
                            v26 = *(ptr_u *)(*(uint64_u *)(local_78 + 40) + ((int64_t)(v22 * v14 + v23) << 3));
                            v27 = v26 == NULL;
                            if (v27) {
                                v28 = 0xffff;
                            } else {
                                v28 = v26->f0x0_32 & 0x7fff;
                            }
                            if ((int32_t)((v13 < v28 ? v13 : v28) - ((int32_t)v12 > v25 ? v12 : (uint32_t)v25)) > a1) {
                                v29 = v25 - v12;
                                v17 = v17 < v29 ? v17 : v29;
                            }
                            if (!v27) {
                                do {
                                    v30 = (struct s_140f82080_34 *)v26->f0x4_64;
                                    v31 = (v26->f0x0_32 >> 15) & 0x7fff;
                                    if (v30 == NULL) {
                                        v32 = 0xffff;
                                    } else {
                                        v32 = v30->f0x0_32 & 0x7fff;
                                    }
                                    if ((int32_t)((v13 < v32 ? v13 : v32) - (v12 > v31 ? v12 : v31)) <= a1) goto continue_b28;
                                    v33 = v31 - v12;
                                    v17 = v17 < v33 ? v17 : v33;
                                    v34 = v33 >> 31;
                                    if ((int32_t)((v33 ^ v34) - v34) <= a2) {
                                        v18 = (int32_t)v31 < v18 ? v31 : (uint32_t)v18;
                                        v19 = (int32_t)v31 > v19 ? v31 : (uint32_t)v19;
                                    }
                                continue_b28:
                                    v26 = v30;
                                } while (v26 != NULL);
                            }
                            v6 = local_90;
                        }
                        v16 = v16 + 1;
                        v20 = v20 - 1;
                    } while (v20 != 0);
                    v9 = (struct s_140f82080_32 *)local_80;
                    v35 = local_88;
                    if (v17 < -a2) {
                        v9->f0x0_32 = v35 | 0x80000000;
                    }
                    if (v19 - v18 > a2) {
                        v9->f0x0_32 = v9->f0x0_32 | 0x80000000;
                    }
                continue_b35:
                    v9 = (struct s_140f82080_32 *)v9->f0x4_64;
                    local_80 = (uint64_t)v9;
                } while (v9 != NULL);
                v8 = local_98;
                v5 = local_70;
                v4 = local_8c;
                a3 = (struct s_140f82080_2 *)local_78;
            continue_b37:
                v36 = v8 + 1;
                v5 = v5 + 8;
                local_98 = v36;
                local_70 = v5;
                v8 = v36;
            } while (v8 < v4);
            v5 = local_68;
            v7 = local_94;
        continue_b39:
            v5 = v5 + local_60;
            v37 = v7 + 1;
            local_94 = v37;
            local_68 = v5;
            v7 = v37;
        } while (v7 < v6);
        v1 = local_58;
    }
    v38 = _Query_perf_counter();
    if (sub_140f80360() != 0) {
        v39 = (struct s_140f82080_35 *)sub_140f80360();
        v40 = sub_140f91220(v1, v38);
        v39->f0x14_32 = v39->f0x14_32 + (uint32_t)v40;
    }
    return;
}
