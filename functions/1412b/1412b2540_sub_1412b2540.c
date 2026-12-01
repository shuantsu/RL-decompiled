/* sub_1412b2540 @ 0x1412b2540
 * 1200 bytes, 9 blocks, 285 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b2558 __chkstk
 *   0x1412b285a sub_140081640
 *   0x1412b286d sub_140081640
 *   0x1412b2881 sub_1400815c0
 *   0x1412b2894 sub_1400815c0
 *   0x1412b28a7 sub_1400811e0
 *   0x1412b28ba sub_1400811e0
 *   0x1412b28c7 sub_140081360
 *   0x1412b28d5 sub_140081360
 *   0x1412b28e8 sub_1400815c0
 *   0x1412b28fc sub_140081640
 *   0x1412b290e sub_1400811e0
 *   0x1412b291f sub_140081640
 *   0x1412b292e sub_140081360
 *   0x1412b293c sub_140081540
 *   0x1412b2949 sub_140081360
 *   0x1412b295b sub_1400815c0
 *   0x1412b296e sub_1400811e0
 *   0x1412b2980 sub_1400811e0
 *   0x1412b2998 sub_1412aa240
 *   0x1412b29ac sub_1400811e0
 *   0x1412b29b9 sub_1400816c0
 *   0x1412b29c7 sub_14000b700
 *   0x1412b29d3 __security_check_cookie
 * structure: 4 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1412b2540(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r10, r11, gs_base}; writes {rax, r12, r13, r15, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412b2540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b2540_32) == 40, "");

struct s_1400816cd_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b2540 sub_1412b2540 (1200 bytes)
// likely: that there is no result (heuristic)
void sub_1412b2540(uint64_t a1, void *a2, void *a3)
{
    uint128_t v1, v3, v27, v30, v31, v32, v36, v37, v38;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v26, v28, v29, v33, v34, v35, v39, v40, v41, v44, v53;
    int32_t v25, v54;
    void *v42, *v43, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52;
    struct s_1412b2540_32 *v55;
    struct s_1400816cd_0 *v56;
    uint8_t local_148[32];
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t local_28;

    __chkstk();
    local_28 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_148;
    v1 = *(uint128_u *)a2;
    v2 = (uint64_t)*(uint8_t *)(a3 + 7) << 8;
    v3 = *(uint128_u *)(a2 + 16);
    v4 = (uint64_t)*(uint8_t *)(a3 + 15) << 8;
    *(uint128_u *)local_38 = v3;
    *(uint128_u *)local_48 = v1;
    *(uint8_t *)local_48 = (uint8_t)v1 & 0xf8;
    *(uint8_t *)&local_38[15] = ((uint8_t)(v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) >> 56) & 0x3f) | 0x40;
    v5 = (((((((((v2 | *(uint8_t *)(a3 + 6)) << 8) | *(uint8_t *)(a3 + 5)) << 8) | *(uint8_t *)(a3 + 4)) << 8) | *(uint8_t *)(a3 + 3)) << 8) | *(uint8_t *)(a3 + 2)) << 8;
    v6 = ((v5 | *(uint8_t *)(a3 + 1)) << 8) | *(uint8_t *)a3;
    v7 = v4 | *(uint8_t *)(a3 + 14);
    local_68 = v6;
    v8 = ((((((((((v7 << 8) | *(uint8_t *)(a3 + 13)) << 8) | *(uint8_t *)(a3 + 12)) << 8) | *(uint8_t *)(a3 + 11)) << 8) | *(uint8_t *)(a3 + 10)) << 8) | *(uint8_t *)(a3 + 9)) << 8;
    v9 = v8 | *(uint8_t *)(a3 + 8);
    v10 = ((uint64_t)*(uint8_t *)(a3 + 23) << 8) | *(uint8_t *)(a3 + 22);
    local_60 = v9;
    v11 = (uint64_t)*(uint8_t *)(a3 + 29) << 8;
    v12 = (uint64_t)*(uint8_t *)(a3 + 31) << 8;
    v13 = ((((((((((v10 << 8) | *(uint8_t *)(a3 + 21)) << 8) | *(uint8_t *)(a3 + 20)) << 8) | *(uint8_t *)(a3 + 19)) << 8) | *(uint8_t *)(a3 + 18)) << 8) | *(uint8_t *)(a3 + 17)) << 8;
    v14 = v13 | *(uint8_t *)(a3 + 16);
    local_108 = 1;
    v15 = v11 | *(uint8_t *)(a3 + 28);
    local_58 = v14;
    v16 = (v15 << 8) | *(uint8_t *)(a3 + 27);
    local_100 = 0;
    v17 = (v16 << 8) | *(uint8_t *)(a3 + 26);
    local_f8 = 0;
    v18 = (v17 << 8) | *(uint8_t *)(a3 + 25);
    local_f0 = 0;
    v19 = ((v12 | *(uint8_t *)(a3 + 30)) << 48) | *(uint8_t *)(a3 + 24);
    local_128 = 0;
    local_120 = 0;
    local_118 = 0;
    v20 = (v18 << 8) | (v19 & 0x7fffffffffffffff);
    local_110 = 0;
    local_50 = v20;
    local_b0 = v20;
    local_c8 = v6;
    local_c0 = v9;
    local_b8 = v14;
    local_e8 = 1;
    local_e0 = 0;
    local_d8 = 0;
    local_d0 = 0;
    v21 = 254;
    v22 = (uint64_t)local_48;
    v23 = 0;
    v24 = 0;
    do {
        if ((int32_t)v21 > -1) {
            v25 = v21;
        } else {
            v25 = v21 + 7;
        }
        v26 = -((((uint32_t)*(uint8_t *)(v22 + (v25 >> 3)) >> ((uint8_t)v21 & 7)) & 1) ^ (uint64_t)(uint32_t)v23);
        v27 = ((uint128_t)v26 << 64) | v26;
        v28 = v24;
        v29 = 2;
        do {
            v30 = *(uint128_u *)(local_148 + v28 + 64);
            v31 = *(uint128_u *)(v22 + v28 - 128);
            v28 = v28 + 16;
            v32 = (v30 ^ v31) & v27;
            v33 = (uint64_t)local_148 + v28;
            *(uint128_u *)(v33 + 48) = v32 ^ v30;
            *(uint128_u *)(v33 + 112) = v32 ^ v31;
            v29 = v29 - 1;
        } while (v29 != 0);
        v34 = 2;
        do {
            v35 = (uint64_t)local_148 + v24;
            v36 = *(uint128_u *)(v35 + 32);
            v37 = *(uint128_u *)(v35 + 96);
            v24 = v24 + 16;
            v38 = (v36 ^ v37) & v27;
            v39 = (uint64_t)local_148 + v24;
            *(uint128_u *)(v39 + 16) = v38 ^ v36;
            *(uint128_u *)(v39 + 80) = v38 ^ v37;
            v34 = v34 - 1;
        } while (v34 != 0);
        v40 = v22 - 128;
        v41 = v22 - 64;
        sub_140081640(v41, v40, &local_e8);
        sub_140081640(v22 - 96, &local_108, &local_128);
        sub_1400815c0(&local_108, &local_108, &local_128);
        sub_1400815c0(&local_128, v40, &local_e8);
        sub_1400811e0(&local_e8, &local_108, v41, /*out rbp*/ &v42);
        sub_1400811e0(&local_128, &local_128, v42 - 96, /*out rbp*/ &v43);
        sub_140081360(v43 - 64, v43 - 96, /*out rbp*/ &v44);
        sub_140081360(v44 - 96, &local_108, /*out rbp*/ &v45);
        sub_1400815c0(v45 - 128, &local_e8, &local_128);
        sub_140081640(&local_128, &local_e8, &local_128);
        sub_1400811e0(&local_108, v45 - 96, v45 - 64, /*out rbp*/ &v46);
        v47 = v46 - 96;
        sub_140081640(v47, v47, v46 - 64);
        sub_140081360(&local_128, &local_128, /*out rbp*/ &v48);
        sub_140081540(&local_e8, v48 - 96);
        v49 = v48 - 128;
        sub_140081360(__noarg, v49, /*out rbp*/ &v50);
        v51 = v50 - 64;
        sub_1400815c0(v51, v51, &local_e8);
        sub_1400811e0(&local_e8, v50 - 32, &local_128, /*out rbp*/ &v52);
        sub_1400811e0(&local_128, v52 - 96, v52 - 64, /*out r14*/ &v24, /*out rdi*/ &v23, /*out rbp*/ &v22, /*out rbx*/ &v53);
        v54 = (uint32_t)v53 - 1;
        v21 = (uint32_t)v54;
    } while (v54 > -1);
    sub_1412aa240(&local_128, &local_128);
    sub_1400811e0(&local_108, &local_108, &local_128, /*out rbp*/ &v55, /*out rsi*/ &v56);
    sub_1400816c0(v56, &local_108);
    sub_14000b700(v55, 32);
    __security_check_cookie(v55->f0x20_64 ^ (uint64_t)local_148) /* likely */;
    return;
}
