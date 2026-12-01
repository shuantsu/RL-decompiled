/* sub_14159bae0 @ 0x14159bae0
 * 793 bytes, 29 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159bb2a sub_141613380
 *   0x14159bb35 sub_14165ad20
 *   0x14159bb49 sub_1413c5580
 *   0x14159bb5b sub_14159c5b0
 *   0x14159bb7d sub_141613380
 *   0x14159bb88 sub_14165ad20
 *   0x14159bb9c sub_1413c5580
 *   0x14159bc47 sub_1413a1f30
 *   0x14159bcba sub_141579150
 *   0x14159bced sub_141579150
 *   0x14159bd25 sub_141579150
 *   0x14159bd6e sub_141579150
 *   0x14159bd95 sub_14165d0e0
 *   0x14159bdce sub_141650600
 *   0x14159bdd5 sub_141650390
 *   0x14159bde6 __security_check_cookie
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_14159bae0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14159bae0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413c86a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159bae0_3) == 72, "");

struct s_14159bae0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159bae0_2) == 96, "");

struct s_14159bae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159bae0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159bae0_0) == 48, "");

struct s_14159bae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14159bae0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159bae0_32) == 136, "");

struct s_14159bae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint64_t f0x388_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159bae0_33) == 912, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14159bae0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159bae0_34) == 28, "");

struct s_14159bae0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159bae0_35) == 28, "");

struct s_1413c86a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14159bae0 sub_14159bae0 (793 bytes)
// likely: that there is no result (heuristic)
void sub_14159bae0(struct s_14159bae0_0 *a1, void *a2, struct s_14159bae0_2 *a3, struct s_14159bae0_3 *a4)
{
    double v1, v2, v3, v10, v13, v16, v19;
    struct s_1413c86a0_0 *v4;
    uint128_t v5, v9, v12, v15, v18;
    uint64_t v6, v7, v21, v22;
    float v8, v11, v14, v17;
    struct s_14159bae0_33 *v20, *v24, *v27;
    uint32_t v23, v26, v29;
    struct s_14159bae0_35 *v25;
    struct s_14159bae0_34 *v28;
    uint8_t local_138[48];
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_100[8];
    uint8_t local_f8[16];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint64_t local_68;

    local_68 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_138;
    if (a3 != NULL && a4 != NULL) {
        if (sub_14159c5b0(a1, a1) != 0) {
            v1 = a3->f0x50_f64;
            v2 = v1 + a3->f0x48_f64;
            *(uint128_u *)local_f8 = 0;
            v3 = a3->f0x58_f64;
            v4 = (struct s_1413c86a0_0 *)a4->f0x40_64;
            v5 = f64_to_i32_trunc(v3 + a3->f0x40_f64);
            local_108 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)f64_to_i32_trunc(v1))) * 20.0f);
            local_104 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)f64_to_i32_trunc(v3))) * 20.0f);
            *(uint32_u *)local_100 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)f64_to_i32_trunc(v2))) * 20.0f);
            *(uint32_u *)&local_100[4] = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4(v5)) * 20.0f);
            sub_1413a1f30(local_f8, &local_108, v4);
            v6 = (uint64_t)local_e8;
            v7 = 4;
            do {
                *(uint32_u *)v6 = 0;
                *(uint64_u *)(v6 + 8) = 0;
                v6 = v6 + 32;
                v7 = v7 - 1;
            } while (v7 != 0);
            v8 = *(float_u *)local_f8 * 0.05f;
            v9 = v_fconvert32to64x2((uint64_t)as_u32(v8));
            if (!(v8 > 0.0f)) {
                v10 = as_f64((uint64_t)v9) - 0.5;
            } else {
                v10 = as_f64((uint64_t)v9) + 0.5;
            }
            sub_141579150(local_e8, v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v10)));
            v11 = *(float_u *)&local_f8[4] * 0.05f;
            v12 = v_fconvert32to64x2((uint64_t)as_u32(v11));
            if (!(v11 > 0.0f)) {
                v13 = as_f64((uint64_t)v12) - 0.5;
            } else {
                v13 = as_f64((uint64_t)v12) + 0.5;
            }
            sub_141579150(local_c8, v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v13)));
            v14 = (*(float_u *)&local_f8[8] - *(float_u *)local_f8) * 0.05f;
            v15 = v_fconvert32to64x2((uint64_t)as_u32(v14));
            if (!(v14 > 0.0f)) {
                v16 = as_f64((uint64_t)v15) - 0.5;
            } else {
                v16 = as_f64((uint64_t)v15) + 0.5;
            }
            sub_141579150(local_a8, v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v16)));
            v17 = (*(float_u *)&local_f8[12] - *(float_u *)&local_f8[4]) * 0.05f;
            v18 = v_fconvert32to64x2((uint64_t)as_u32(v17));
            if (!(v17 > 0.0f)) {
                v19 = as_f64((uint64_t)v18) - 0.5;
            } else {
                v19 = as_f64((uint64_t)v18) + 0.5;
            }
            sub_141579150(local_88, v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v19)));
            v20 = *(ptr_u *)(a1->f0x28_64 + 128);
            sub_14165d0e0(v20, a2, v20->f0x388_64, 4, local_e8) /* likely */;
            v21 = (uint64_t)&local_68;
            v22 = 4;
            for (;;) {
                v21 = v21 - 32;
                v23 = *(uint32_u *)v21;
                if ((uint8_t)(v23 & 0x1f) < 10) goto continue_b26;
                if (((uint8_t)(v23 >> 9) & 1) == 0) {
                    sub_141650390(v21);
                } else {
                    sub_141650600(v21);
                }
            continue_b26:
                if (v22 == 1) {
                    __security_check_cookie(local_68 ^ (uint64_t)local_138) /* likely */;
                    return;
                }
                v22 = v22 - 1;
            }
        }
        v24 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v24, sub_141613380(&local_108, 2015, v24));
        v25 = *(ptr_u *)local_100;
        v26 = v25->f0x18_32;
        v25->f0x18_32 = v26 - 1;
        if (v26 == 1) {
            sub_1413c5580(v25);
        }
    } else {
        v27 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v27, sub_141613380(&local_108, 2007, v27));
        v28 = *(ptr_u *)local_100;
        v29 = v28->f0x18_32;
        v28->f0x18_32 = v29 - 1;
        if (v29 == 1) {
            sub_1413c5580(v28);
        }
    }
    __security_check_cookie(local_68 ^ (uint64_t)local_138) /* likely */;
    return;
}
