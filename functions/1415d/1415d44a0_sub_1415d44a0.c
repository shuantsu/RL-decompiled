/* sub_1415d44a0 @ 0x1415d44a0
 * 836 bytes, 29 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d44dd sub_141613380
 *   0x1415d44e8 sub_14165b0e0
 *   0x1415d44fc sub_1413c5580
 *   0x1415d45f9 sub_14165d200
 *   0x1415d462e sub_141650600
 *   0x1415d4635 sub_141650390
 *   0x1415d46b4 sub_14165d200
 *   0x1415d46de sub_141650600
 *   0x1415d46e5 sub_141650390
 *   0x1415d476c sub_14165d200
 *   0x1415d479e sub_141650600
 *   0x1415d47a5 sub_141650390
 *   0x1415d47ce __security_check_cookie
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142030368 "flash.geom.Rectangle"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415d44a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d44a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d44a0_2) == 96, "");

struct s_1415d44a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415d44a0_32 * */
    uint8_t _pad_0x30[16];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d44a0_0) == 96, "");

struct s_1415d44a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d44a0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415d44a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d44a0_33) == 28, "");

// 0x1415d44a0 sub_1415d44a0 (836 bytes)
// likely: that there is no result (heuristic)
void sub_1415d44a0(struct s_1415d44a0_0 *a1, void *a2, struct s_1415d44a0_2 *a3)
{
    double v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    struct s_1415d44a0_32 *v11, *v15, *v21;
    uint64_t v12, v13, v16, v17, v18, v20, v22, v23;
    uint32_t v14, v19, v24, v27;
    struct s_141613380_2 *v25;
    struct s_1415d44a0_33 *v26;
    uint8_t local_188[48];
    uint8_t local_158[8];
    uint8_t local_150[8];
    uint64_t local_148;
    uint32_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_38;

    local_38 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_188;
    if (a3 != NULL) {
        v1 = a3->f0x48_f64;
        if (!(0.0 >= v1)) {
            v2 = a3->f0x40_f64;
            if (!(0.0 >= v2)) {
                if (!(0.0 >= a1->f0x48_f64)) {
                    if (!(0.0 >= a1->f0x40_f64)) {
                        v3 = a1->f0x50_f64;
                        v4 = a1->f0x58_f64;
                        v5 = f64_min_x86(a3->f0x50_f64, v3);
                        v6 = v3 + a1->f0x48_f64;
                        v7 = v1 + a3->f0x50_f64;
                        v8 = v2 + a3->f0x58_f64;
                        v9 = f64_min_x86(a3->f0x58_f64, v4);
                        local_b0 = 0;
                        v10 = v4 + a1->f0x40_f64;
                        v11 = (struct s_1415d44a0_32 *)a1->f0x28_64;
                        local_90 = 0;
                        local_70 = 0;
                        local_50 = 0;
                        local_a8 = as_u64(v5);
                        local_88 = as_u64(v9);
                        local_b8 = 4;
                        local_98 = 4;
                        local_78 = 4;
                        local_58 = 4;
                        local_68 = as_u64(f64_max_x86(v6, v7) - v5);
                        local_48 = as_u64(f64_max_x86(v10, v8) - v9);
                        sub_14165d200(v11->f0x80_64, local_158, a2, "flash.geom.Rectangle", 4, &local_b8);
                        v12 = (uint64_t)&local_38;
                        v13 = 4;
                        do {
                            v12 = v12 - 32;
                            v14 = *(uint32_u *)v12;
                            if ((uint8_t)(v14 & 0x1f) < 10) goto continue_b12;
                            if (((uint8_t)(v14 >> 9) & 1) == 0) {
                                sub_141650390(v12);
                            } else {
                                sub_141650600(v12);
                            }
                        continue_b12:
                            v13 = v13 - 1;
                        } while (v13 != 0);
                        __security_check_cookie(local_38 ^ (uint64_t)local_188) /* likely */;
                        return;
                    }
                }
                v15 = (struct s_1415d44a0_32 *)a1->f0x28_64;
                local_128 = a3->f0x50_64;
                v16 = a3->f0x58_64;
                local_130 = 0;
                local_110 = 0;
                local_f0 = 0;
                local_d0 = 0;
                local_108 = v16;
                local_e8 = as_u64(v1);
                local_c8 = as_u64(v2);
                local_138 = 4;
                local_118 = 4;
                local_f8 = 4;
                local_d8 = 4;
                sub_14165d200(v15->f0x80_64, local_158, a2, "flash.geom.Rectangle", 4, &local_138);
                v17 = (uint64_t)&local_b8;
                v18 = 4;
                do {
                    v17 = v17 - 32;
                    v19 = *(uint32_u *)v17;
                    if ((uint8_t)(v19 & 0x1f) < 10) goto continue_b19;
                    if (((uint8_t)(v19 >> 9) & 1) == 0) {
                        sub_141650390(v17);
                    } else {
                        sub_141650600(v17);
                    }
                continue_b19:
                    v18 = v18 - 1;
                } while (v18 != 0);
                __security_check_cookie(local_38 ^ (uint64_t)local_188) /* likely */;
                return;
            }
        }
        local_128 = a1->f0x50_64;
        local_108 = a1->f0x58_64;
        local_e8 = a1->f0x48_64;
        v20 = a1->f0x40_64;
        v21 = (struct s_1415d44a0_32 *)a1->f0x28_64;
        local_130 = 0;
        local_110 = 0;
        local_f0 = 0;
        local_d0 = 0;
        local_c8 = v20;
        local_138 = 4;
        local_118 = 4;
        local_f8 = 4;
        local_d8 = 4;
        sub_14165d200(v21->f0x80_64, local_158, a2, "flash.geom.Rectangle", 4, &local_138);
        v22 = (uint64_t)&local_b8;
        v23 = 4;
        for (;;) {
            v22 = v22 - 32;
            v24 = *(uint32_u *)v22;
            if ((uint8_t)(v24 & 0x1f) < 10) goto continue_b26;
            if (((uint8_t)(v24 >> 9) & 1) == 0) {
                sub_141650390(v22);
            } else {
                sub_141650600(v22);
            }
        continue_b26:
            if (v23 == 1) {
                __security_check_cookie(local_38 ^ (uint64_t)local_188) /* likely */;
                return;
            }
            v23 = v23 - 1;
        }
    }
    v25 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165b0e0(v25, sub_141613380(local_150, 1009, v25));
    v26 = (struct s_1415d44a0_33 *)local_148;
    v27 = v26->f0x18_32;
    v26->f0x18_32 = v27 - 1;
    if (v27 == 1) {
        sub_1413c5580(v26);
    }
    __security_check_cookie(local_38 ^ (uint64_t)local_188) /* likely */;
    return;
}
