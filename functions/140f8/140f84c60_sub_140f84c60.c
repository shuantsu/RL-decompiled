/* sub_140f84c60 @ 0x140f84c60
 * 1488 bytes, 35 blocks, 345 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9f90, unwind sub_1419f9f9c, unwind sub_1419f9fa8
 * calls:
 *   0x140f84c8e _Query_perf_counter
 *   0x140f84cce sub_14038f5c0
 *   0x140f84ce3 sub_140f80370
 *   0x140f84cf4 sub_140f80370
 *   0x140f84d09 sub_140f802d0
 *   0x140f84d16 _Query_perf_counter
 *   0x140f84d51 sub_14038f5c0
 *   0x140f84d7c sub_14038f5c0
 *   0x140f84dc2 memset (import)
 *   0x140f84dd3 memset (import)
 *   0x140f84e0d sub_140f849c0
 *   0x140f84e37 sub_140f849c0
 *   0x140f84e5a sub_140f849c0
 *   0x140f84e8e sub_140f849c0
 *   0x140f84ec2 _Query_perf_counter
 *   0x140f84eff sub_140f837a0
 *   0x140f84f25 _Query_perf_counter
 *   0x140f84f32 _Query_perf_counter
 *   0x140f85002 sub_140f84230
 *   0x140f85078 _Query_perf_counter
 *   0x140f850d2 sub_140f837a0
 *   0x140f850de _Query_perf_counter
 *   0x140f850e6 _Query_perf_counter
 *   0x140f8510c sub_140f83be0
 *   0x140f8511d _Query_perf_counter
 *   0x140f8515e _Query_perf_counter
 *   0x140f85166 sub_140f80360
 *   0x140f85170 sub_140f80360
 *   0x140f85183 sub_140f91220
 *   0x140f8518b sub_140f80360
 *   0x140f8519e sub_140f91220
 *   0x140f851a6 sub_140f80360
 *   0x140f851b5 sub_140f91220
 *   0x140f851bd sub_140f80360
 *   0x140f851cc sub_140f91220
 *   0x140f851d4 sub_140f80360
 *   0x140f851e2 sub_140f91220
 *   0x140f851f5 sub_14038f780
 *   0x140f85203 sub_14038f780
 *   0x140f8520c sub_14038f780
 * structure: 18 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f15f50 "rcBuildRegions: Out of memory 'tmp' (%d)."
 * interface:
 *   signature: i8@rax sub_140f84c60(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f837a0_2 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f84c60_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f84c60_0) == 88, "");

struct s_140f802d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f84c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f84c60_32) == 72, "");

struct s_140f84c60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f84c60_33) == 56, "");

struct s_140f84c60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f84c60_34) == 60, "");

struct s_140f84c60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f84c60_35) == 64, "");

struct s_140f84c60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f84c60_36) == 68, "");

// 0x140f84c60 sub_140f84c60 (1488 bytes)
// likely: the result (heuristic)
int8_t sub_140f84c60(struct s_140f84c60_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t rdi; // = rdi at entry
    uint32_t v1, v8, v20, v22, v23, v25;
    uint64_t v2, v5, v13, v15, v16, v17, v18, v21, v26, v27, v31, v34, v35, v36, v37, v40;
    void *v3, *v14, *v32, *v33;
    int32_t v4, v10, v19, v28, v29, v30, v38, v39;
    struct s_140f84c60_32 *v6;
    uint16_t v7, v9, v11, v12;
    int64_t v24, v42, v44, v46, v48, v49;
    struct s_140f84c60_33 *v41;
    struct s_140f84c60_34 *v43;
    struct s_140f84c60_35 *v45;
    struct s_140f84c60_36 *v47;
    uint8_t v50;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    local_48 = 0xfffffffffffffffe;
    local_68 = _Query_perf_counter();
    v1 = a1->f0x0_32;
    local_d4 = v1;
    shadow_0 = a1->f0x4_32;
    v2 = (int32_t)(a1->f0x8_32 << 2);
    v3 = (void *)sub_14038f5c0(mulhi_u64(v2, 2) != 0 ? 0xffffffffffffffff : v2 << 1) /* likely */;
    local_70 = (uint64_t)v3;
    if (v3 != NULL) {
        local_60 = _Query_perf_counter();
        local_a8 = 0;
        local_a0 = 0;
        local_9c = 1024;
        local_a8 = sub_14038f5c0(4096) /* likely */;
        local_50 = 0;
        local_4c = 1024;
        local_58 = sub_14038f5c0(4096) /* likely */;
        v4 = a1->f0x8_32;
        v5 = (int64_t)v4 << 1;
        v6 = v3 + v5;
        local_d0 = (uint64_t)v6;
        local_c0 = (uint64_t)v3 + ((int64_t)(v4 << 1) << 1);
        local_c8 = (uint64_t)v3 + ((int64_t)(v4 * 3) << 1);
        memset(v3, 0, v5, (int64_t)v4) /* likely */;
        memset(v6, 0, (int64_t)(int32_t)a1->f0x8_32 << 1) /* likely */;
        v7 = (a1->f0x14_16 + 1) & 0xfffe;
        sub_140f849c0(0, a2, 0, shadow_0, 0x8001, a1, v3);
        sub_140f849c0(v1 - a2, v1, 0, shadow_0, 0x8002, a1, v3);
        sub_140f849c0(0, v1, 0, a2, 0x8003, a1, v3);
        v8 = local_d4;
        sub_140f849c0(0, v8, shadow_0 - a2, shadow_0, 0x8004, a1, v3);
        local_b8 = 0;
        local_b0 = 0;
        v9 = v7;
        v10 = v8;
        v11 = 5;
        while (v9 != 0) {
            v12 = v9 < 2 ? 0 : (uint16_t)(v9 - 2);
            v13 = _Query_perf_counter();
            if (sub_140f837a0(8, v12, a1, v3, v6, local_c0, local_c8, &local_a8) != (uint64_t)v3) {
                v14 = (void *)local_c0;
                local_c0 = (uint64_t)v3;
                local_d0 = local_c8;
                local_c8 = (uint64_t)v6;
                v3 = v14;
            }
            v15 = _Query_perf_counter();
            local_b8 = local_b8 + (v15 - v13);
            local_78 = _Query_perf_counter();
            local_d8 = 0;
            if ((int32_t)shadow_0 < 1) goto continue_b23;
            local_90 = 0;
            v16 = (int64_t)v10 << 2;
            local_80 = v16;
            v17 = 0;
            v18 = 0;
            v19 = shadow_0;
            do {
                if (v10 < 1) goto continue_b22;
                local_98 = v17;
                v20 = 0;
                do {
                    v21 = v17 + a1->f0x38_64;
                    v22 = *(uint32_u *)v21 & 0xffffff;
                    v23 = *(uint8_t *)(v21 + 3) + v22;
                    local_88 = v23;
                    if (v22 >= v23) goto continue_b20;
                    v24 = v22;
                    v25 = v22;
                    do {
                        v26 = v24 << 1;
                        if (*(uint16_u *)(a1->f0x48_64 + v26) < v12 || *(uint16_u *)(v3 + v26) != 0) goto continue_b19;
                        if (*(uint8_t *)(v24 + a1->f0x50_64) == 0) goto continue_b19;
                        v27 = sub_140f84230(v20, v18, v25, v12, v11, a1, v3, local_d0, &local_a8);
                        v18 = local_d8;
                        if ((uint8_t)v27 != 0) {
                            v11 = v11 + 1;
                        }
                    continue_b19:
                        v24 = v24 + 1;
                        v25 = v25 + 1;
                    } while (v24 < (int64_t)(uint64_t)v23);
                continue_b20:
                    v28 = v20 + 1;
                    v17 = local_98 + 4;
                    local_98 = v17;
                    v29 = local_d4;
                    v20 = v28;
                } while ((int32_t)v20 < v29);
                v17 = local_90;
                v16 = local_80;
                v19 = shadow_0;
                v10 = v29;
            continue_b22:
                v30 = (uint32_t)v18 + 1;
                local_d8 = v30;
                v17 = v17 + v16;
                local_90 = v17;
                v18 = (uint32_t)v30;
            } while (v30 < v19);
        continue_b23:
            v31 = _Query_perf_counter();
            local_b0 = local_b0 + (v31 - local_78);
            v6 = (struct s_140f84c60_32 *)local_d0;
            v9 = v12;
        }
        v32 = (void *)local_c0;
        v33 = sub_140f837a0(64, 0, a1, v3, v6, v32, local_c8, &local_a8) != (uint64_t)v3 ? v32 : v3;
        v34 = _Query_perf_counter();
        v35 = _Query_perf_counter();
        a1->f0x16_16 = v11;
        if ((uint8_t)sub_140f83be0(shadow_2, shadow_3, (void *)a1 + 22, a1, v33) != 0) {
            v36 = _Query_perf_counter();
            if ((int32_t)a1->f0x8_32 >= 1) {
                v37 = 0;
                v38 = 0;
                do {
                    *(uint16_u *)(v37 + a1->f0x40_64 + 2) = *(uint16_u *)v33;
                    v39 = v38 + 1;
                    v33 = v33 + 2;
                    v37 = v37 + 8;
                    v38 = v39;
                } while (v38 < (int32_t)a1->f0x8_32);
            }
            v40 = _Query_perf_counter();
            if (sub_140f80360() != 0) {
                v41 = (struct s_140f84c60_33 *)sub_140f80360();
                v42 = sub_140f91220(local_68, v40);
                v41->f0x34_32 = v41->f0x34_32 + (uint32_t)v42;
                v43 = (struct s_140f84c60_34 *)sub_140f80360();
                v44 = sub_140f91220(local_60, v34);
                v43->f0x38_32 = v43->f0x38_32 + (uint32_t)v44;
                v45 = (struct s_140f84c60_35 *)sub_140f80360();
                v46 = sub_140f91220(0, local_b8);
                v45->f0x3c_32 = v45->f0x3c_32 + (uint32_t)v46;
                v47 = (struct s_140f84c60_36 *)sub_140f80360();
                v48 = sub_140f91220(0, local_b0);
                v47->f0x40_32 = v47->f0x40_32 + (uint32_t)v48;
                v6 = (struct s_140f84c60_32 *)sub_140f80360();
                v49 = sub_140f91220(v35, v36);
                v6->f0x44_32 = v6->f0x44_32 + (uint32_t)v49;
            }
            v50 = 1;
        } else {
            v50 = 0;
        }
        sub_14038f780();
        sub_14038f780();
    } else {
        if (sub_140f80370() != 0) {
            rdi = a1->f0x8_32 << 2;
            sub_140f802d0(sub_140f80370(), (uint8_t)((uint64_t)v3 + 3), "rcBuildRegions: Out of memory 'tmp' (%d).", rdi) /* likely */;
        }
        v50 = 0;
    }
    sub_14038f780();
    return v50;
}
