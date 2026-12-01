/* sub_140a61850 @ 0x140a61850
 * 1423 bytes, 24 blocks, 321 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d8cc0, unwind sub_1419d8ce0, unwind sub_1419d8cf0
 * calls:
 *   0x140a61898 sub_140520bc0
 *   0x140a618c9 sub_140a45a50
 *   0x140a61949 sub_140a8b5b0
 *   0x140a61982 (indirect)
 *   0x140a61995 (indirect)
 *   0x140a619ac (indirect)
 *   0x140a619e1 (indirect)
 *   0x140a619e7 sub_140450250
 *   0x140a61a03 (indirect)
 *   0x140a61a47 sub_140550340
 *   0x140a61a54 atexit
 *   0x140a61a76 (indirect)
 *   0x140a61a8b (indirect)
 *   0x140a61abe (indirect)
 *   0x140a61ae5 (indirect)
 *   0x140a61af3 sub_140a8f200
 *   0x140a61b0d sub_140a8b760
 *   0x140a61b53 sub_140550340
 *   0x140a61b60 atexit
 *   0x140a61b83 (indirect)
 *   0x140a61bcc (indirect)
 *   0x140a61bdf (indirect)
 *   0x140a61bf6 (indirect)
 *   0x140a61c0b (indirect)
 *   0x140a61c8d (indirect)
 *   0x140a61cfa (indirect)
 *   0x140a61d0d (indirect)
 *   0x140a61d28 (indirect)
 *   0x140a61d53 sub_140a573f0
 *   0x140a61d77 sub_140a8f450
 *   0x140a61d7c sub_1404503d0
 *   0x140a61d95 (indirect)
 *   0x140a61d98 sub_1404501d0
 *   0x140a61db1 (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x141b87330 g_141b87330 stored
 *   0x141d286c0 g_141d286c0 stored
 *   0x1422b1540 g_1422b1540 arg
 *   0x1422c3e64 g_1422c3e64 read 4
 *   0x1424f3898 g_1424f3898 write|arg 8
 *   0x1424f38a8 g_1424f38a8 write 16
 *   0x1424f38b8 g_1424f38b8 read|write 1,4
 *   0x1424f38c0 g_1424f38c0 read|write 8
 *   0x1424f38c8 g_1424f38c8 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1425018f4 g_1425018f4 read|write 4
 *   0x142501ee8 g_142501ee8 write|arg 8
 *   0x142501ef8 g_142501ef8 write 16
 *   0x142501f08 g_142501f08 read|write 1,4
 *   0x142501f10 g_142501f10 read|write 8
 *   0x142501f18 g_142501f18 read|write 4
 *   (2 more)
 * interface:
 *   signature: i32@rax sub_140a61850(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a19cc0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140a573f0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a61850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a61850_34 * */
    uint8_t _pad_0x18[104];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61850_0) == 144, "");

struct s_140a61850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[272];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61850_32) == 304, "");

struct s_140a61850_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61850_33) == 24, "");

struct s_140a61850_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61850_34) == 44, "");

// 0x140a61850 sub_140a61850 (1423 bytes)
// likely: the result (heuristic)
int32_t sub_140a61850(struct s_140a61850_0 *a1, struct s_140a573f0_2 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    struct s_140a61850_32 *v1;
    uint64_t v2, v15, v22, v39, v41, v43;
    uint128_t v3, v32;
    struct s_140a61850_33 *v4;
    uint32_t v5, v6, v7, v8, v9, v17, v20, v21, v23, v24, v26, v27, v33, v34, v36;
    void *v10, *v11, *v12, *v13, *v14, *v16, *v18, *v19, *v25, *v28, *v29, *v30, *v31, *v35, *v37, *v38,
        *v40, *v42, *v44;
    uint32_t local_d8;
    uint8_t local_b8;
    uint8_t local_b0[16];
    uint32_t local_a0;
    uint32_t local_98;
    uint128_t local_94;
    uint32_t local_84;
    uint128_t local_80;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;

    local_a0 = a4;
    v1 = (struct s_140a61850_32 *)a5;
    v2 = sub_140520bc0(v1->f0x128_64 + 0x5ea0, v1->f0x10_64);
    if (*(uint32_u *)&g_1422c3e64 == 0 || v2 == 0 || *(uint32_u *)(*(uint64_u *)v2 + 20) != 0) {
        return 0;
    }
    if ((uint32_t)sub_140a45a50(a1->f0x10_64 + 32) == 0) {
        *(uint64_u *)local_b0 = 0;
        *(uint64_u *)&local_b0[8] = *(uint32_u *)(a1->f0x10_64 + 40) & 0x8000;
        v3 = *(uint128_u *)local_b0;
        if ((uint64_t)(v3 | v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            return 0;
        }
    }
    v4 = *(ptr_u *)v2;
    v5 = *(uint32_u *)&g_142506010;
    v6 = a1->f0x80_32 / v5;
    v7 = a1->f0x84_32 / v5;
    v8 = a1->f0x88_32 / v5;
    v9 = a1->f0x8c_32 / v5;
    sub_140a8b5b0(&g_142505eb0);
    v10 = *(ptr_u *)&g_1424f43b0;
    VCALL(v10, 93)(v10, v6, v7, 0.0, v6 + v8, v7 + v9, 0x3f800000) /* likely */;
    v11 = *(ptr_u *)&g_1424f43b0;
    VCALL(v11, 144)(v11, a1) /* likely */;
    v12 = (void *)a1 + 4640;
    v13 = *(ptr_u *)&g_1424f43b0;
    VCALL(v13, 119)(v13, v12) /* likely */;
    *(uint128_u *)local_b0 = 0;
    v14 = *(ptr_u *)&g_1424f43b0;
    VCALL(v14, 176)(v14, 1, local_b0, 0, 0, 0, 0) /* likely */;
    v15 = sub_140450250();
    v16 = *(ptr_u *)&g_1424f43b0;
    VCALL(v16, 149)(v16, v15) /* likely */;
    v17 = *(uint32_u *)&g_1424f38c8;
    if (((uint8_t)v17 & 1) == 0) {
        *(uint32_u *)&g_1424f38c8 = v17 | 1;
        *(uint128_u *)&g_1424f38a8 = 0;
        *(uint32_u *)&g_1424f38b8 = *(uint32_u *)&g_1424f38b8 & 0xfffffffe;
        *(ptr_u *)&g_1424f3898 = (void *)&g_141b87330;
        *(uint64_u *)&g_1424f38c0 = 0;
        sub_140550340(&g_1424f3898);
        atexit(sub_141a03cf0);
    }
    if ((*(uint8_t *)&g_1424f38b8 & 1) == 0) {
        for (;;) {
        }
    }
    v18 = *(ptr_u *)&g_1424f43b0;
    VCALL(v18, 151)(v18, *(uint64_u *)&g_1424f38c0) /* likely */;
    v19 = *(ptr_u *)&g_1424f43b0;
    VCALL(v19, 156)(v19, 1) /* likely */;
    v20 = a6;
    v21 = local_a0;
    v22 = VCALL(v4, 1)(v4, a1, a2, 1, v21, v1, v20) /* likely */;
    v23 = (uint32_t)VCALL(v4, 1)(v4, a1, a2, 0, v21, v1, v20) /* likely */ | (uint32_t)v22;
    sub_140a8f200(&g_142505eb0);
    local_d8 = 0;
    sub_140a8b760(&g_142505eb0, 0, 0, 0) /* likely */;
    v24 = *(uint32_u *)&g_142501f18;
    if (((uint8_t)v24 & 1) == 0) {
        *(uint32_u *)&g_142501f18 = v24 | 1;
        *(uint128_u *)&g_142501ef8 = 0;
        *(uint32_u *)&g_142501f08 = *(uint32_u *)&g_142501f08 & 0xfffffffe;
        *(ptr_u *)&g_142501ee8 = (void *)&g_141d286c0;
        *(uint64_u *)&g_142501f10 = 0;
        sub_140550340(&g_142501ee8);
        atexit(sub_141a1cae0);
    }
    if ((*(uint8_t *)&g_142501f08 & 1) == 0) {
        for (;;) {
        }
    }
    v25 = *(ptr_u *)&g_1424f43b0;
    VCALL(v25, 151)(v25, *(uint64_u *)&g_142501f10) /* likely */;
    v26 = a1->f0x84_32;
    v27 = a1->f0x80_32;
    v28 = *(ptr_u *)&g_1424f43b0;
    VCALL(v28, 93)(v28, v27, v26, v26, a1->f0x88_32 + v27, a1->f0x8c_32 + v26, 0x3f800000) /* likely */;
    v29 = *(ptr_u *)&g_1424f43b0;
    VCALL(v29, 144)(v29, a1) /* likely */;
    v30 = *(ptr_u *)&g_1424f43b0;
    VCALL(v30, 119)(v30, v12) /* likely */;
    v31 = *(ptr_u *)&g_1424f43b0;
    VCALL(v31, 156)(v31, 15) /* likely */;
    if (v23 != 0) {
        *(uint64_u *)local_b0 = 0;
        *(uint64_u *)&local_b0[8] = *(uint32_u *)(a1->f0x10_64 + 40) & 0x8000;
        v32 = *(uint128_u *)local_b0;
        if ((uint64_t)(v32 | v_shuffle8x16(v32, v32, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            v33 = *(uint32_u *)&g_1425018f4;
            if (v33 - 1 < 254) {
                v34 = v33;
            } else {
                *(uint32_u *)&g_1425018f4 = 0;
                v35 = *(ptr_u *)&g_1424f43b0;
                VCALL(v35, 176)(v35, 0, &g_1422b1540, 0, 0, 1, 0) /* likely */;
                v34 = *(uint32_u *)&g_1425018f4;
            }
            v36 = v34 + 1;
            *(uint32_u *)&g_1425018f4 = v36;
            local_98 = 1;
            local_94 = u128(0x200000000, 0x5);
            local_84 = 0;
            local_80 = 7;
            local_70 = 255;
            local_6c = 255;
            local_68 = v36;
            v37 = *(ptr_u *)&g_1424f43b0;
            VCALL(v37, 6)(v37, local_b0, &local_98) /* likely */;
            v38 = *(ptr_u *)&g_1424f43b0;
            VCALL(v38, 150)(v38, *(uint64_u *)local_b0) /* likely */;
            v39 = *(uint64_u *)local_b0;
            if (v39 != 0) {
                v40 = *(ptr_u *)&g_1424f43b0;
                VCALL(v40, 239)(v40, v39) /* likely */;
            }
        }
        sub_140a573f0(a1, local_b8, a2, 1, v21, v1, v20, v4);
        *(uint64_u *)local_b0 = 0xffffffffffffffff;
        *(uint64_u *)&local_b0[8] = 0xffffffffffffffff;
        sub_140a8f450(&g_142505eb0, 0, 0, local_b0);
    }
    v41 = sub_1404503d0();
    v42 = *(ptr_u *)&g_1424f43b0;
    VCALL(v42, 150)(v42, v41) /* likely */;
    v43 = sub_1404501d0();
    v44 = *(ptr_u *)&g_1424f43b0;
    VCALL(v44, 149)(v44, v43) /* likely */;
    return v23;
}
