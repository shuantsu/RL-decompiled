/* sub_14094e110 @ 0x14094e110
 * 1354 bytes, 41 blocks, 327 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d15f0
 * calls:
 *   0x14094e175 sub_1403a6150
 *   0x14094e191 sub_140954170
 *   0x14094e1a8 (indirect)
 *   0x14094e1ca (indirect)
 *   0x14094e1ee (indirect)
 *   0x14094e208 (indirect)
 *   0x14094e215 (indirect)
 *   0x14094e2cb (indirect)
 *   0x14094e2db sub_1404123d0
 *   0x14094e2f5 (indirect)
 *   0x14094e406 (indirect)
 *   0x14094e428 (indirect)
 *   0x14094e44c (indirect)
 *   0x14094e466 (indirect)
 *   0x14094e4a4 (indirect)
 *   0x14094e4c6 (indirect)
 *   0x14094e4ea (indirect)
 *   0x14094e504 (indirect)
 *   0x14094e5cb (indirect)
 *   0x14094e5ed (indirect)
 *   0x14094e611 (indirect)
 *   0x14094e62b (indirect)
 *   0x14094e639 __security_check_cookie
 * structure: 22 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141ced7e8 u"Decal"
 * globals:
 *   0x1422c20b0 g_1422c20b0 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424ffe98 g_1424ffe98 arg
 *   0x1424ffea0 g_1424ffea0 read|write 4
 * interface:
 *   signature: void sub_14094e110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094e110_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094e110_1) == 132, "");

struct s_14094e110_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[288];
    uint8_t f0x128_8;
    uint8_t _pad_0x129[271];
    uint64_t f0x238_64;
    uint8_t _pad_0x240[16];
    uint64_t f0x250_64;
    uint64_t f0x258_64;
    uint64_t f0x260_64;
    uint8_t f0x268_8;
    uint8_t _pad_0x269[3];
    uint32_t f0x26c_32;
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094e110_0) == 628, "");

struct s_14094e110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094e110_32) == 33, "");

// 0x14094e110 sub_14094e110 (1354 bytes)
// likely: that there is no result (heuristic)
void sub_14094e110(struct s_14094e110_0 *a1, struct s_14094e110_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v21, v22, v26;
    void *v2, *v6, *v7, *v8, *v14, *v16, *v28, *v32, *v33, *v34, *v36, *v40, *v41, *v42, *v47, *v51, *v52,
        *v53;
    uint64_t v3, v4, v5, v10, v11, v12, v13, v15, v18, v19, v20, v25, v27, v29, v30, v31, v35, v37, v38,
        v39, v43, v44, v45, v46, v48, v49, v50;
    struct s_14094e110_1 *v9, *v17;
    uint8_t v23, v24;
    uint8_t local_178[32];
    uint64_t local_158;
    uint8_t local_148[256];
    uint32_t local_48;

    v1 = *(uint32_u *)&g_1424ffea0;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424ffea0 = v1 | 1;
        sub_1403a6150(&g_1424ffe98, u"Decal", 1);
    }
    *(uint128_u *)&a1->f0x268_8 = *(uint128_u *)a3;
    if (*(uint32_u *)&g_1422c20b0 == 0) {
        sub_140954170(a2);
    }
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 10)(v2, &local_158, a2) /* likely */;
    v3 = local_158;
    v4 = a1->f0x238_64;
    if (v3 == 0) {
        v5 = v3;
    } else {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 211)(v6, v3) /* likely */;
        v5 = local_158;
    }
    a1->f0x238_64 = v3;
    if (v4 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 237)(v7, v4) /* likely */;
        v5 = local_158;
    }
    if (v5 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 237)(v8, v5) /* likely */;
    }
    if ((*(uint8_t *)(VCALL(a1, 10)(a1) /* likely */ + 32) & 2) == 0) {
        return;
    }
    if (a4 != 0) {
        v9 = a2;
        v10 = (uint64_t)local_148;
        v11 = 2;
        for (;;) {
            *(uint128_u *)v10 = *(uint128_u *)v9;
            *(uint128_u *)(v10 + 16) = *(uint128_u *)((void *)v9 + 16);
            *(uint128_u *)(v10 + 32) = *(uint128_u *)((void *)v9 + 32);
            *(uint128_u *)(v10 + 48) = *(uint128_u *)((void *)v9 + 48);
            *(uint128_u *)(v10 + 64) = *(uint128_u *)((void *)v9 + 64);
            *(uint128_u *)(v10 + 80) = *(uint128_u *)((void *)v9 + 80);
            *(uint128_u *)(v10 + 96) = *(uint128_u *)((void *)v9 + 96);
            v12 = v10 + 128;
            *(uint128_u *)(v10 + 112) = *(uint128_u *)((void *)v9 + 112);
            if (v11 != 1) {
                v9 = (void *)v9 + 128;
                v10 = v12;
                v11 = v11 - 1;
            } else {
                break;
            }
        }
        *(uint32_u *)v12 = v9->f0x80_32;
        v13 = (uint64_t)local_178 + ((uint64_t)local_48 << 4);
        *(uint8_t *)(v13 + 48) = a1->f0x128_8;
        *(uint32_u *)(v13 + 49) = 0x30100;
        *(uint64_u *)(v13 + 56) = 0;
        local_48 = local_48 + 1;
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 10)(v14, &local_158, local_148) /* likely */;
        sub_1404123d0((void *)a1 + 584, &local_158);
        v15 = local_158;
        if (v15 != 0) {
            v16 = *(ptr_u *)&g_1424f43b0;
            VCALL(v16, 237)(v16, v15) /* likely */;
        }
    }
    if (a5 != 0) {
        v17 = a2;
        v18 = (uint64_t)local_148;
        v19 = 2;
        for (;;) {
            *(uint128_u *)v18 = *(uint128_u *)v17;
            *(uint128_u *)(v18 + 16) = *(uint128_u *)((void *)v17 + 16);
            *(uint128_u *)(v18 + 32) = *(uint128_u *)((void *)v17 + 32);
            *(uint128_u *)(v18 + 48) = *(uint128_u *)((void *)v17 + 48);
            *(uint128_u *)(v18 + 64) = *(uint128_u *)((void *)v17 + 64);
            *(uint128_u *)(v18 + 80) = *(uint128_u *)((void *)v17 + 80);
            *(uint128_u *)(v18 + 96) = *(uint128_u *)((void *)v17 + 96);
            v20 = v18 + 128;
            *(uint128_u *)(v18 + 112) = *(uint128_u *)((void *)v17 + 112);
            if (v19 != 1) {
                v17 = (void *)v17 + 128;
                v18 = v20;
                v19 = v19 - 1;
            } else {
                break;
            }
        }
        *(uint32_u *)v20 = v17->f0x80_32;
        v21 = a1->f0x270_32;
        v22 = a1->f0x26c_32;
        v23 = a1->f0x268_8;
        v24 = a1->f0x128_8;
        v25 = (uint64_t)local_178 + ((uint64_t)local_48 << 4);
        *(uint8_t *)(v25 + 48) = v24;
        *(uint8_t *)(v25 + 49) = v23;
        *(uint16_u *)(v25 + 50) = 520;
        *(uint8_t *)(v25 + 52) = 5;
        *(uint32_u *)(v25 + 56) = v22;
        *(uint32_u *)(v25 + 60) = v21;
        v26 = local_48 + 1;
        local_48 = v26;
        v27 = (uint64_t)local_178 + ((uint64_t)v26 << 4);
        *(uint8_t *)(v27 + 48) = v24;
        *(uint8_t *)(v27 + 49) = v23 + 4;
        *(uint16_u *)(v27 + 50) = 520;
        *(uint8_t *)(v27 + 52) = 6;
        *(uint32_u *)(v27 + 56) = v22;
        *(uint32_u *)(v27 + 60) = v21;
        local_48 = local_48 + 1;
        v28 = *(ptr_u *)&g_1424f43b0;
        VCALL(v28, 10)(v28, &local_158, local_148, v22) /* likely */;
        v29 = local_158;
        v30 = a1->f0x250_64;
        if (v29 == 0) {
            v31 = v29;
        } else {
            v32 = *(ptr_u *)&g_1424f43b0;
            VCALL(v32, 211)(v32, v29) /* likely */;
            v31 = local_158;
        }
        a1->f0x250_64 = v29;
        if (v30 != 0) {
            v33 = *(ptr_u *)&g_1424f43b0;
            VCALL(v33, 237)(v33, v30) /* likely */;
            v31 = local_158;
        }
        if (v31 != 0) {
            v34 = *(ptr_u *)&g_1424f43b0;
            VCALL(v34, 237)(v34, v31) /* likely */;
        }
        v35 = (uint64_t)local_178 + ((uint64_t)local_48 << 4);
        *(uint8_t *)(v35 + 48) = a1->f0x128_8 + 1;
        *(uint32_u *)(v35 + 49) = 0x30100;
        *(uint64_u *)(v35 + 56) = 0;
        local_48 = local_48 + 1;
        v36 = *(ptr_u *)&g_1424f43b0;
        VCALL(v36, 10)(v36, &local_158, local_148) /* likely */;
        v37 = local_158;
        v38 = a1->f0x260_64;
        if (v37 == 0) {
            v39 = v37;
        } else {
            v40 = *(ptr_u *)&g_1424f43b0;
            VCALL(v40, 211)(v40, v37) /* likely */;
            v39 = local_158;
        }
        a1->f0x260_64 = v37;
        if (v38 != 0) {
            v41 = *(ptr_u *)&g_1424f43b0;
            VCALL(v41, 237)(v41, v38) /* likely */;
            v39 = local_158;
        }
        if (v39 != 0) {
            v42 = *(ptr_u *)&g_1424f43b0;
            VCALL(v42, 237)(v42, v39) /* likely */;
        }
    }
    if (a6 == 0) {
        return;
    }
    v43 = (uint64_t)local_148;
    v44 = 2;
    for (;;) {
        *(uint128_u *)v43 = *(uint128_u *)a2;
        *(uint128_u *)(v43 + 16) = *(uint128_u *)((void *)a2 + 16);
        *(uint128_u *)(v43 + 32) = *(uint128_u *)((void *)a2 + 32);
        *(uint128_u *)(v43 + 48) = *(uint128_u *)((void *)a2 + 48);
        *(uint128_u *)(v43 + 64) = *(uint128_u *)((void *)a2 + 64);
        *(uint128_u *)(v43 + 80) = *(uint128_u *)((void *)a2 + 80);
        *(uint128_u *)(v43 + 96) = *(uint128_u *)((void *)a2 + 96);
        v45 = v43 + 128;
        *(uint128_u *)(v43 + 112) = *(uint128_u *)((void *)a2 + 112);
        if (v44 != 1) {
            a2 = (void *)a2 + 128;
            v43 = v45;
            v44 = v44 - 1;
        } else {
            break;
        }
    }
    *(uint32_u *)v45 = a2->f0x80_32;
    v46 = (uint64_t)local_148 + ((uint64_t)local_48 << 4);
    *(uint8_t *)v46 = a1->f0x128_8;
    *(uint8_t *)(v46 + 1) = a1->f0x268_8;
    *(uint16_u *)(v46 + 2) = 520;
    *(uint8_t *)(v46 + 4) = 5;
    *(uint32_u *)(v46 + 8) = a1->f0x26c_32;
    *(uint32_u *)(v46 + 12) = a1->f0x270_32;
    local_48 = local_48 + 1;
    v47 = *(ptr_u *)&g_1424f43b0;
    VCALL(v47, 10)(v47, &local_158, local_148) /* likely */;
    v48 = local_158;
    v49 = a1->f0x258_64;
    if (v48 == 0) {
        v50 = v48;
    } else {
        v51 = *(ptr_u *)&g_1424f43b0;
        VCALL(v51, 211)(v51, v48) /* likely */;
        v50 = local_158;
    }
    a1->f0x258_64 = v48;
    if (v49 != 0) {
        v52 = *(ptr_u *)&g_1424f43b0;
        VCALL(v52, 237)(v52, v49) /* likely */;
        v50 = local_158;
    }
    if (v50 != 0) {
        v53 = *(ptr_u *)&g_1424f43b0;
        VCALL(v53, 237)(v53, v50) /* likely */;
    }
    return;
}
