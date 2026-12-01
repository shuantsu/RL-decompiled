/* sub_1415a14b0 @ 0x1415a14b0
 * 566 bytes, 37 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a1518 sub_141650600
 *   0x1415a151f sub_141650390
 *   0x1415a1557 sub_141650600
 *   0x1415a155e sub_141650390
 *   0x1415a15c2 sub_141650600
 *   0x1415a15c9 sub_141650390
 *   0x1415a1635 sub_141650600
 *   0x1415a163c sub_141650390
 *   0x1415a1682 sub_14165d0e0
 *   0x1415a16be sub_141650600
 *   0x1415a16c5 sub_141650390
 *   0x1415a16d6 __security_check_cookie
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415a14b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a14b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a14b0_32 * */
    uint8_t _pad_0x30[40];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a14b0_0) == 96, "");

struct s_1415a14b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415a14b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a14b0_32) == 136, "");

struct s_1415a14b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint64_t f0x388_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a14b0_33) == 912, "");

// 0x1415a14b0 sub_1415a14b0 (566 bytes)
// likely: that there is no result (heuristic)
void sub_1415a14b0(struct s_1415a14b0_0 *a1, void *a2)
{
    uint64_t v1, v2, v21, v22;
    uint32_t v3, v4, v6, v7, v12, v13, v17, v18, v23;
    uint128_t v5, v9;
    int64_t v8, v14;
    double v10, v11, v15, v16;
    struct s_1415a14b0_32 *v19;
    struct s_1415a14b0_33 *v20;
    uint8_t local_108[48];
    uint8_t local_d8[16];
    uint32_t local_c8;
    uint128_t local_b8;
    uint32_t local_a8;
    uint128_t local_98;
    uint32_t local_88;
    uint128_t local_78;
    uint32_t local_68;
    uint128_t local_58;
    uint64_t local_48;

    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_108;
    v1 = (uint64_t)&local_c8;
    v2 = 4;
    do {
        *(uint32_u *)v1 = 0;
        *(uint64_u *)(v1 + 8) = 0;
        v1 = v1 + 32;
        v2 = v2 - 1;
    } while (v2 != 0);
    v3 = local_c8;
    if ((uint8_t)(v3 & 0x1f) < 10) {
        v4 = v3;
    } else {
        if (((uint8_t)(v3 >> 9) & 1) == 0) {
            sub_141650390(&local_c8);
        } else {
            sub_141650600(&local_c8);
        }
        v4 = local_c8;
    }
    *(uint64_u *)local_d8 = 0;
    v5 = *(uint128_u *)local_d8;
    local_c8 = (v4 & 0xffffffe4) | 4;
    v6 = local_a8;
    local_b8 = v5;
    if ((uint8_t)(v6 & 0x1f) < 10) {
        v7 = v6;
    } else {
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390(&local_a8);
        } else {
            sub_141650600(&local_a8);
        }
        v7 = local_a8;
    }
    v8 = a1->f0x58_32;
    *(uint64_u *)local_d8 = 0;
    v9 = *(uint128_u *)local_d8;
    local_a8 = (v7 & 0xffffffe4) | 4;
    local_98 = v9;
    v10 = (double)v8;
    if (!(v10 > 0.0)) {
        v11 = v10 - 0.5;
    } else {
        v11 = v10 + 0.5;
    }
    v12 = local_88;
    if ((uint8_t)(v12 & 0x1f) < 10) {
        v13 = v12;
    } else {
        if (((uint8_t)(v12 >> 9) & 1) == 0) {
            sub_141650390(&local_88);
        } else {
            sub_141650600(&local_88);
        }
        v13 = local_88;
    }
    v14 = a1->f0x5c_32;
    local_88 = (v13 & 0xffffffe4) | 4;
    *(uint64_u *)local_d8 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v11));
    local_78 = *(uint128_u *)local_d8;
    v15 = (double)v14;
    if (!(v15 > 0.0)) {
        v16 = v15 - 0.5;
    } else {
        v16 = v15 + 0.5;
    }
    v17 = local_68;
    if ((uint8_t)(v17 & 0x1f) < 10) {
        v18 = v17;
    } else {
        if (((uint8_t)(v17 >> 9) & 1) == 0) {
            sub_141650390(&local_68);
        } else {
            sub_141650600(&local_68);
        }
        v18 = local_68;
    }
    v19 = (struct s_1415a14b0_32 *)a1->f0x28_64;
    local_68 = (v18 & 0xffffffe4) | 4;
    *(uint64_u *)local_d8 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v16));
    local_58 = *(uint128_u *)local_d8;
    v20 = (struct s_1415a14b0_33 *)v19->f0x80_64;
    sub_14165d0e0(v20, a2, v20->f0x388_64, 4, &local_c8) /* likely */;
    v21 = (uint64_t)&local_48;
    v22 = 4;
    do {
        v21 = v21 - 32;
        v23 = *(uint32_u *)v21;
        if ((uint8_t)(v23 & 0x1f) < 10) goto continue_b33;
        if (((uint8_t)(v23 >> 9) & 1) == 0) {
            sub_141650390(v21);
        } else {
            sub_141650600(v21);
        }
    continue_b33:
        v22 = v22 - 1;
    } while (v22 != 0);
    __security_check_cookie(local_48 ^ (uint64_t)local_108) /* likely */;
    return;
}
