/* sub_14056af80 @ 0x14056af80
 * 774 bytes, 42 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c5ff0, unwind sub_1419c6020, unwind sub_1419c6050, unwind sub_1419c6080
 * calls:
 *   0x14056afd7 sub_14094ca20
 *   0x14056b003 sub_140581920
 *   0x14056b018 (indirect)
 *   0x14056b03a sub_140574680
 *   0x14056b058 (indirect)
 *   0x14056b08f sub_140575060
 *   0x14056b0ad (indirect)
 *   0x14056b0ef sub_140581920
 *   0x14056b105 (indirect)
 *   0x14056b14d (indirect)
 *   0x14056b179 (indirect)
 *   0x14056b19c (indirect)
 *   0x14056b1b5 (indirect)
 *   0x14056b1dc (indirect)
 *   0x14056b203 (indirect)
 *   0x14056b22a (indirect)
 *   0x14056b258 (indirect)
 *   0x14056b266 __security_check_cookie
 * structure: 24 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_14056af80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14056af80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14056af80_32 * */
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64; /* struct s_14056af80_33 * */
    uint64_t f0x50_64; /* struct s_140575060_0 * */
    uint64_t f0x58_64; /* struct s_140574680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056af80_0) == 96, "");

struct s_14056af80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056af80_32) == 576, "");

struct s_14056af80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056af80_33) == 104, "");

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140575060_0; /* likely: accessed elsewhere (types.h) */

struct s_14056af80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14056af80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056af80_34) == 72, "");

struct s_14056af80_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056af80_35) == 33, "");

struct s_14056af80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056af80_36) == 96, "");

// 0x14056af80 sub_14056af80 (774 bytes)
// likely: the result (heuristic)
void *sub_14056af80(struct s_14056af80_0 *a1, void *a2, uint32_t a3)
{
    struct s_14056af80_32 *v1;
    struct s_14056af80_33 *v2;
    struct s_140574680_0 *v3;
    uint32_t v4, v10, v17, v25, v26, v28, v30;
    uint64_t v5, v6, v7, v11, v12, v13, v18, v20, v21;
    void *v8, *v14, *v16, *v19, *v22, *v23, *v24, *v27, *v29, *v31, *v32;
    struct s_140575060_0 *v9;
    struct s_14056af80_35 *v15;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;

    local_a0 = (uint64_t)a2;
    local_d0 = (uint64_t)a1;
    local_98 = (uint64_t)a2;
    local_d8 = 0;
    v1 = (struct s_14056af80_32 *)a1->f0x8_64;
    sub_14094ca20(v1, &local_88, 1);
    local_b0 = v1->f0x238_64;
    if (a3 != 0) {
        local_88 = a3;
    }
    v2 = (struct s_14056af80_33 *)a1->f0x48_64;
    if ((v2->f0x20_8 & 1) == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b7;
        }
        if ((v2->f0x20_8 & 1) == 0) {
            VCALL(v2, 6)(v2) /* likely */;
        }
    }
L_b7:
    local_a8 = v2->f0x60_64;
    *(uint64_u *)a2 = 0;
    local_d8 = 1;
    local_90 = 0;
    v3 = (struct s_140574680_0 *)a1->f0x58_64;
    if (v3 == NULL) {
        local_c0 = 0;
        v4 = 5;
        v5 = 0;
        v6 = 0;
        v7 = local_c0;
    } else {
        v5 = *(uint64_u *)sub_140574680(v3);
        local_c0 = v5;
        if (v5 != 0) {
            v8 = *(ptr_u *)&g_1424f43b0;
            VCALL(v8, 208)(v8, v5) /* likely */;
        }
        v4 = 3;
        v6 = local_c0;
        v7 = v5;
    }
    local_d8 = v4;
    v9 = (struct s_140575060_0 *)a1->f0x50_64;
    if (v9 == NULL) {
        local_b8 = 0;
        v10 = v4 | 0x10;
        v11 = 0;
        v12 = 0;
        v13 = local_b8;
    } else {
        v11 = *(uint64_u *)sub_140575060(v9);
        local_b8 = v11;
        if (v11 != 0) {
            v14 = *(ptr_u *)&g_1424f43b0;
            VCALL(v14, 209)(v14, v11) /* likely */;
        }
        v10 = v4 | 8;
        v12 = local_b8;
        v13 = v11;
    }
    local_d8 = v10;
    v15 = *(ptr_u *)(local_d0 + 64);
    local_d0 = (uint64_t)v15;
    if ((v15->f0x20_8 & 1) == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b23;
            v15 = (struct s_14056af80_35 *)local_d0;
        }
        if ((v15->f0x20_8 & 1) == 0) {
            VCALL(v15, 6)(v15) /* likely */;
        }
    }
L_b23:
    v16 = *(ptr_u *)&g_1424f43b0;
    VCALL(v16, 15)(v16, &local_c8, local_b0, &local_88, *(uint64_u *)(local_d0 + 88), v11, v5, local_a8, 0, 0) /* likely */;
    v17 = v10 | 0x20;
    local_d8 = v17;
    v18 = local_c8;
    local_b0 = v18;
    v19 = (void *)local_a0;
    v20 = *(uint64_u *)v19;
    if (v18 == 0) {
        v21 = v18;
    } else {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 204)(v22, v18) /* likely */;
        v18 = local_b0;
        v21 = local_c8;
    }
    *(uint64_u *)v19 = v18;
    if (v20 != 0) {
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 230)(v23, v20) /* likely */;
        v21 = local_c8;
    }
    if (v21 != 0) {
        v24 = *(ptr_u *)&g_1424f43b0;
        VCALL(v24, 230)(v24, v21) /* likely */;
    }
    if (((uint8_t)v17 & 0x10) == 0) {
        v25 = v17;
    } else {
        v26 = v17 & 0xffffffef;
        local_d8 = v26;
        if (v12 == 0) {
            v25 = v26;
        } else {
            v27 = *(ptr_u *)&g_1424f43b0;
            VCALL(v27, 235)(v27, v12) /* likely */;
            v25 = v26;
        }
    }
    if (((uint8_t)v25 & 8) != 0) {
        v28 = v25 & 0xfffffff7;
        local_d8 = v28;
        if (v13 == 0) {
            v25 = v28;
        } else {
            v29 = *(ptr_u *)&g_1424f43b0;
            VCALL(v29, 235)(v29, v13) /* likely */;
            v25 = v28;
        }
    }
    if (((uint8_t)v25 & 4) != 0) {
        v30 = v25 & 0xfffffffb;
        local_d8 = v30;
        if (v6 == 0) {
            v25 = v30;
        } else {
            v31 = *(ptr_u *)&g_1424f43b0;
            VCALL(v31, 234)(v31, v6) /* likely */;
            v25 = v30;
        }
    }
    if (((uint8_t)v25 & 2) != 0) {
        local_d8 = v25 & 0xfffffffd;
        if (v7 != 0) {
            v32 = *(ptr_u *)&g_1424f43b0;
            VCALL(v32, 234)(v32, v7) /* likely */;
        }
    }
    return v19;
}
