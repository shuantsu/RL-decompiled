/* sub_140c3a570 @ 0x140c3a570
 * 1053 bytes, 28 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3a5b6 sub_1403c4d50
 *   0x140c3a5e0 sub_140324c10
 *   0x140c3a601 memcpy (import)
 *   0x140c3a612 sub_1403ad960
 *   0x140c3a635 sub_140324c10
 *   0x140c3a658 sub_1402d7bd0
 *   0x140c3a678 sub_140324c10
 *   0x140c3a68d memset (import)
 *   0x140c3a6bf sub_140bdf2f0
 *   0x140c3a6cb sub_140bdf2f0
 *   0x140c3a71e (indirect)
 *   0x140c3a742 (indirect)
 *   0x140c3a75b (indirect)
 *   0x140c3a773 ordinal_15 (import)
 *   0x140c3a799 sub_140398300
 *   0x140c3a7bd sub_1403c4d50
 *   0x140c3a7f0 sub_140396550
 *   0x140c3a805 sub_140324820
 *   0x140c3a84d (indirect)
 *   0x140c3a868 ordinal_15 (import)
 *   0x140c3a88e sub_140398300
 *   0x140c3a8ab sub_1403c4d50
 *   0x140c3a8e7 sub_140396550
 *   0x140c3a8fc sub_140324820
 *   0x140c3a912 sub_140324820
 *   0x140c3a929 sub_140324820
 *   0x140c3a943 sub_140324820
 *   0x140c3a95d sub_140324820
 *   0x140c3a96d __security_check_cookie
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141d80a50 u"Beacon (%s) to host (%s) failed to send new game session cre..."
 *   0x141d80b00 u"Beacon (%s) sent to host (%s) new game session creation resu..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i32@rax sub_140c3a570(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c3a570_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_140c3a570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3a570_0) == 120, "");

struct s_140bdf2f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c3a570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3a570_32) == 8, "");

struct s_140c3a570_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3a570_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c3a570_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3a570_34) == 8, "");

struct s_140c3a570_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3a570_35) == 12, "");

// 0x140c3a570 sub_140c3a570 (1053 bytes)
// likely: the result (heuristic)
int32_t sub_140c3a570(struct s_140c3a570_0 *a1, uint8_t a2, uint64_t a3, struct s_1403ad810_0 *a4, uint64_t a5)
{
    void *v1, *v14, *v16, *v28, *v29;
    uint64_t v2, v4, v9, v12, v15, v23, v25, v26, v27, v36, v38, v39, v40, v41, v42;
    int32_t v3, v5, v6, v7, v8, v10, v11;
    uint32_t v13, v22, v35;
    struct s_140c3a570_34 *v17;
    uint8_t v18, v19, v20, v21, v31, v32, v33, v34;
    struct s_140c3a570_35 *v24;
    struct s_140c3a570_32 *v30;
    struct s_140c3a570_33 *v37;
    uint64_t local_c8;
    uint8_t local_c0[12];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = (void *)a5;
    sub_1403c4d50(&shadow_2, &local_70);
    if (a4 != NULL) {
        sub_1403ad960(a4, &local_b0, 0);
    } else {
        local_b0 = 0;
        *(uint32_u *)local_a8 = 5;
        *(uint32_u *)&local_a8[4] = 5;
        v2 = sub_140324c10(0, 10, 8) /* likely */;
        local_b0 = v2;
        v3 = *(uint32_u *)local_a8;
        if (v3 != 0) {
            memcpy(v2, u"None", (int64_t)v3 << 1) /* likely */;
        }
    }
    local_c8 = 0;
    *(uint64_u *)&local_c0[4] = 512;
    *(uint32_u *)local_c0 = 0;
    v4 = sub_140324c10(0, 512, 8) /* likely */;
    local_c8 = v4;
    v5 = *(uint32_u *)local_c0;
    v6 = v5 + 512;
    *(uint32_u *)local_c0 = v6;
    v7 = *(uint32_u *)&local_c0[4];
    if (v6 > v7) {
        v8 = (uint32_t)sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 1);
        *(uint32_u *)&local_c0[4] = v8;
        v9 = local_c8;
        if (v9 != 0 || v8 >= 1) {
            v4 = sub_140324c10(v9, (uint32_t)v8, 8) /* likely */;
            local_c8 = v4;
        } else {
            v4 = 0;
        }
    }
    memset(v4 + v5, 0, 512) /* likely */;
    v10 = *(uint32_u *)&local_c0[8];
    *(uint32_u *)&local_c0[8] = v10 + 1;
    *(uint8_t *)(v10 + local_c8) = 3;
    v11 = *(uint32_u *)&local_c0[8];
    *(uint32_u *)&local_c0[8] = v11 + 1;
    *(uint8_t *)(v11 + local_c8) = a2;
    sub_140bdf2f0(sub_140bdf2f0(&local_c8, &local_70), &local_b0);
    v12 = *(int32_u *)&local_c0[8] + local_c8;
    *(uint128_u *)v12 = *(uint128_u *)v1;
    *(uint128_u *)(v12 + 16) = *(uint128_u *)(v1 + 16);
    *(uint128_u *)(v12 + 32) = *(uint128_u *)(v1 + 32);
    *(uint128_u *)(v12 + 48) = *(uint128_u *)(v1 + 48);
    *(uint128_u *)(v12 + 64) = *(uint128_u *)(v1 + 64);
    v13 = *(uint32_u *)&local_c0[8] + 80;
    *(uint32_u *)&local_c0[8] = v13;
    v14 = (void *)a1->f0x70_64;
    v15 = VCALL(v14, 13)(v14, local_c8, v13, local_90) /* likely */;
    if ((uint32_t)v15 != 0) {
        local_88 = *(uint32_u *)local_a8 != 0 ? local_b0 : (uint64_t)&g_141a682c0;
        local_80 = *(uint32_u *)local_68 != 0 ? local_70 : (uint64_t)&g_141a682c0;
        v16 = (void *)a1->f0x70_64;
        v17 = (struct s_140c3a570_34 *)VCALL(v16, 17)(v16, local_50) /* likely */;
        v18 = v17->f0x4_8;
        v19 = v17->f0x5_8;
        v20 = v17->f0x6_8;
        v21 = v17->f0x7_8;
        v22 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v17->f0x2_16) /* likely */;
        sub_140398300(&local_a0, u"%i.%i.%i.%i:%i", v18, v19, v20, v21, v22) /* likely */;
        v23 = *(uint32_u *)local_98 != 0 ? local_a0 : (uint64_t)&g_141a682c0;
        v24 = (struct s_140c3a570_35 *)sub_1403c4d50((void *)a1 + 132, &local_60);
        if (v24->f0x8_32 == 0) {
            v25 = (uint64_t)&g_141a682c0;
        } else {
            v25 = v24->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) sent to host (%s) new game session creation result response. (%s),(%s)", v25, v23, local_80, local_88) /* likely */;
        local_58 = 0;
        v26 = local_60;
        if (v26 != 0) {
            sub_140324820(v26) /* likely */;
            local_60 = 0;
        }
        *(uint64_u *)local_98 = 0;
        v27 = local_a0;
    } else {
        v28 = *(ptr_u *)&g_14250ade0;
        local_88 = VCALL(v28, 18)(v28, 0xffffffff) /* likely */;
        v29 = (void *)a1->f0x70_64;
        v30 = (struct s_140c3a570_32 *)VCALL(v29, 17)(v29, &local_60) /* likely */;
        v31 = v30->f0x4_8;
        v32 = v30->f0x5_8;
        v33 = v30->f0x6_8;
        v34 = v30->f0x7_8;
        v35 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v30->f0x2_16) /* likely */;
        sub_140398300(&local_80, u"%i.%i.%i.%i:%i", v31, v32, v33, v34, v35) /* likely */;
        v36 = *(uint32_u *)local_78 != (uint32_t)v15 ? local_80 : (uint64_t)&g_141a682c0;
        v37 = (struct s_140c3a570_33 *)sub_1403c4d50((void *)a1 + 132, &local_a0);
        if (v37->f0x8_32 == (uint32_t)v15) {
            v38 = (uint64_t)&g_141a682c0;
        } else {
            v38 = v37->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) to host (%s) failed to send new game session creation response with (%s)", v38, v36, local_88) /* likely */;
        *(uint64_u *)local_98 = 0;
        v39 = local_a0;
        if (v39 != 0) {
            sub_140324820(v39) /* likely */;
            local_a0 = 0;
        }
        *(uint64_u *)local_78 = 0;
        v27 = local_80;
    }
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
    }
    *(uint64_u *)local_c0 = 0;
    v40 = local_c8;
    if (v40 != 0) {
        sub_140324820(v40) /* likely */;
        local_c8 = 0;
    }
    *(uint64_u *)local_a8 = 0;
    v41 = local_b0;
    if (v41 != 0) {
        sub_140324820(v41) /* likely */;
        local_b0 = 0;
    }
    *(uint64_u *)local_68 = 0;
    v42 = local_70;
    if (v42 != 0) {
        sub_140324820(v42) /* likely */;
    }
    return v15;
}
