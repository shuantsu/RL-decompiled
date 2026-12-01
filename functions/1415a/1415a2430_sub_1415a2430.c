/* sub_1415a2430 @ 0x1415a2430
 * 769 bytes, 50 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a24f4 sub_141650600
 *   0x1415a24fb sub_141650390
 *   0x1415a255f sub_141650600
 *   0x1415a2566 sub_141650390
 *   0x1415a25cc sub_141650600
 *   0x1415a25d3 sub_141650390
 *   0x1415a2657 sub_141650600
 *   0x1415a265e sub_141650390
 *   0x1415a26a7 sub_14165d0e0
 *   0x1415a26ce sub_141650600
 *   0x1415a26d5 sub_141650390
 *   0x1415a270e sub_141543270
 *   0x1415a271f __security_check_cookie
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415a2430(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a2430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a2430_34 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415a2430_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2430_0) == 104, "");

struct s_1415a2430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415a2430_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2430_32) == 136, "");

struct s_1415a2430_33 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
    union { uint64_t f0x18_64; double f0x18_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2430_33) == 32, "");

struct s_1415a2430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415a2430_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2430_34) == 136, "");

struct s_1415a2430_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint64_t f0x388_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2430_35) == 912, "");

struct s_1415a2430_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2430_36) == 36, "");

// 0x1415a2430 sub_1415a2430 (769 bytes)
// likely: that there is no result (heuristic)
void sub_1415a2430(struct s_1415a2430_0 *a1, void *a2)
{
    struct s_1415a2430_33 *v1;
    struct s_1415a2430_36 *v2;
    uint32_t v3, v8, v9, v13, v14, v18, v19, v23, v24, v29;
    uint64_t v4, v5, v27, v28;
    double v6, v7, v10, v11, v12, v15, v16, v17, v20, v21, v22;
    struct s_1415a2430_34 *v25;
    struct s_1415a2430_35 *v26;
    uint8_t local_128[48];
    uint8_t local_f8[16];
    uint32_t local_e8;
    uint128_t local_d8;
    uint32_t local_c8;
    uint128_t local_b8;
    uint32_t local_a8;
    uint128_t local_98;
    uint32_t local_88;
    uint128_t local_78;
    uint64_t local_68;

    local_68 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_128;
    v1 = *(ptr_u *)(a1->f0x60_64 + 128);
    if (v1 == NULL) {
        v2 = *(ptr_u *)a2;
        if (v2 == NULL) {
            __security_check_cookie(local_68 ^ (uint64_t)local_128) /* likely */;
            return;
        }
        if (((uint8_t)(uint64_t)v2 & 1) == 0) {
            v3 = v2->f0x20_32;
            if ((v3 & 0x3fffff) != 0) {
                v2->f0x20_32 = v3 - 1;
                sub_141543270(v2);
            }
        } else {
            *(ptr_u *)a2 = (void *)v2 - 1;
        }
        *(uint64_u *)a2 = 0;
    } else {
        v4 = (uint64_t)&local_e8;
        v5 = 4;
        do {
            *(uint32_u *)v4 = 0;
            *(uint64_u *)(v4 + 8) = 0;
            v4 = v4 + 32;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = v1->f0x0_f64 * 0.05;
        if (!(v6 > 0.0)) {
            v7 = v6 - 0.5;
        } else {
            v7 = v6 + 0.5;
        }
        v8 = local_e8;
        if ((uint8_t)(v8 & 0x1f) < 10) {
            v9 = v8;
        } else {
            if (((uint8_t)(v8 >> 9) & 1) == 0) {
                sub_141650390(&local_e8);
            } else {
                sub_141650600(&local_e8);
            }
            v9 = local_e8;
        }
        v10 = v1->f0x8_f64;
        local_e8 = (v9 & 0xffffffe4) | 4;
        v11 = v10 * 0.05;
        *(uint64_u *)local_f8 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v7));
        local_d8 = *(uint128_u *)local_f8;
        if (!(v11 > 0.0)) {
            v12 = v11 - 0.5;
        } else {
            v12 = v11 + 0.5;
        }
        v13 = local_c8;
        if ((uint8_t)(v13 & 0x1f) < 10) {
            v14 = v13;
        } else {
            if (((uint8_t)(v13 >> 9) & 1) == 0) {
                sub_141650390(&local_c8);
            } else {
                sub_141650600(&local_c8);
            }
            v14 = local_c8;
        }
        v15 = v1->f0x10_f64 - v1->f0x0_f64;
        local_c8 = (v14 & 0xffffffe4) | 4;
        v16 = v15 * 0.05;
        *(uint64_u *)local_f8 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v12));
        local_b8 = *(uint128_u *)local_f8;
        if (!(v16 > 0.0)) {
            v17 = v16 - 0.5;
        } else {
            v17 = v16 + 0.5;
        }
        v18 = local_a8;
        if ((uint8_t)(v18 & 0x1f) < 10) {
            v19 = v18;
        } else {
            if (((uint8_t)(v18 >> 9) & 1) == 0) {
                sub_141650390(&local_a8);
            } else {
                sub_141650600(&local_a8);
            }
            v19 = local_a8;
        }
        v20 = v1->f0x18_f64 - v1->f0x8_f64;
        local_a8 = (v19 & 0xffffffe4) | 4;
        v21 = v20 * 0.05;
        *(uint64_u *)local_f8 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v17));
        local_98 = *(uint128_u *)local_f8;
        if (!(v21 > 0.0)) {
            v22 = v21 - 0.5;
        } else {
            v22 = v21 + 0.5;
        }
        v23 = local_88;
        if ((uint8_t)(v23 & 0x1f) < 10) {
            v24 = v23;
        } else {
            if (((uint8_t)(v23 >> 9) & 1) == 0) {
                sub_141650390(&local_88);
            } else {
                sub_141650600(&local_88);
            }
            v24 = local_88;
        }
        v25 = (struct s_1415a2430_34 *)a1->f0x28_64;
        local_88 = (v24 & 0xffffffe4) | 4;
        *(uint64_u *)local_f8 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v22));
        local_78 = *(uint128_u *)local_f8;
        v26 = (struct s_1415a2430_35 *)v25->f0x80_64;
        sub_14165d0e0(v26, a2, v26->f0x388_64, 4, &local_e8) /* likely */;
        v27 = (uint64_t)&local_68;
        v28 = 4;
        do {
            v27 = v27 - 32;
            v29 = *(uint32_u *)v27;
            if ((uint8_t)(v29 & 0x1f) < 10) goto continue_b40;
            if (((uint8_t)(v29 >> 9) & 1) == 0) {
                sub_141650390(v27);
            } else {
                sub_141650600(v27);
            }
        continue_b40:
            v28 = v28 - 1;
        } while (v28 != 0);
    }
    __security_check_cookie(local_68 ^ (uint64_t)local_128) /* likely */;
    return;
}
