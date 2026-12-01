/* sub_1412c4700 @ 0x1412c4700
 * 1132 bytes, 9 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c4715 __chkstk
 *   0x1412c4762 memset (import)
 *   0x1412c4776 memset (import)
 *   0x1412c478a memset (import)
 *   0x1412c479e memset (import)
 *   0x1412c47d2 sub_140010340
 *   0x1412c47ec sub_140010340
 *   0x1412c4821 sub_140010340
 *   0x1412c483f sub_140010340
 *   0x1412c4934 sub_1400109a0
 *   0x1412c494e sub_1400109a0
 *   0x1412c49a9 sub_1400109a0
 *   0x1412c49ec sub_1400109a0
 *   0x1412c4a0e sub_140010340
 *   0x1412c4a30 sub_140010340
 *   0x1412c4a52 sub_140010340
 *   0x1412c4a74 sub_140010340
 *   0x1412c4a96 sub_140010340
 *   0x1412c4ab8 sub_140010340
 *   0x1412c4ad6 memset (import)
 *   0x1412c4aea memset (import)
 *   0x1412c4b1e sub_140010340
 *   0x1412c4b2c sub_14000b700
 *   0x1412c4b3d sub_14000b700
 *   0x1412c4b4c __security_check_cookie
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1412c4700(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c4700_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c4700_2) == 16, "");

struct s_14001034d_3; /* likely: accessed elsewhere (types.h) */

struct s_14001034d_1; /* likely: accessed elsewhere (types.h) */

// 0x1412c4700 sub_1412c4700 (1132 bytes)
// likely: that there is no result (heuristic)
void sub_1412c4700(void *a1, uint64_t a2, struct s_1412c4700_2 *a3, struct s_14001034d_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v21, v25, v26, v27, v28, v29, v30;
    void *v3, *v16, *v17, *v19;
    struct s_14001034d_1 *v11;
    uint128_t v18, v20;
    uint32_t v22, v23;
    uint8_t v24;
    int32_t v31;
    uint8_t local_2c78[112];
    uint8_t local_2c08[11216];

    __chkstk();
    v1 = (uint64_t)local_2c08 & 0xffffffffffffffc0;
    v2 = v1 + 0x2bc0;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_2c78;
    v3 = (void *)a5;
    v4 = a6;
    v5 = v1 + 320;
    memset(v5, 0, 320) /* likely */;
    v6 = v1 + 960;
    memset(v6, 0, 0x2800) /* likely */;
    v7 = v1 + 648;
    memset(v7, 0, 152) /* likely */;
    v8 = v1 + 808;
    memset(v8, 0, 152) /* likely */;
    v9 = v1 + 640;
    *(uint64_u *)v9 = 1;
    v10 = v1 + 800;
    *(uint64_u *)v10 = 1;
    sub_140010340(v6, v9, v3, a4, v4, /*out rdi*/ &v11);
    v12 = v1 + 1280;
    sub_140010340(v12, v11, v3, a4, v4);
    v13 = v12;
    v14 = v1 + 1600;
    do {
        sub_140010340(v14, v13, v13, a4, v4);
        sub_140010340(v14 + 320, v14, v12, a4, v4, /*out rsi*/ &v15, /*out rdi*/ &v16);
        v13 = (uint64_t)v16 + 320;
        v14 = v14 + 640;
    } while (v15 != 1);
    v17 = (void *)a3->f0x0_64;
    *(uint128_u *)v1 = *(uint128_u *)v17;
    *(uint128_u *)(v1 + 16) = *(uint128_u *)(v17 + 16);
    *(uint128_u *)(v1 + 32) = *(uint128_u *)(v17 + 32);
    *(uint128_u *)(v1 + 48) = *(uint128_u *)(v17 + 48);
    *(uint128_u *)(v1 + 64) = *(uint128_u *)(v17 + 64);
    *(uint128_u *)(v1 + 80) = *(uint128_u *)(v17 + 80);
    *(uint128_u *)(v1 + 96) = *(uint128_u *)(v17 + 96);
    v18 = *(uint128_u *)(v17 + 112);
    v19 = (void *)a3->f0x8_64;
    *(uint64_u *)(v1 + 128) = 0;
    *(uint128_u *)(v1 + 112) = v18;
    *(uint128_u *)(v1 + 136) = *(uint128_u *)v19;
    *(uint128_u *)(v1 + 152) = *(uint128_u *)(v19 + 16);
    *(uint128_u *)(v1 + 168) = *(uint128_u *)(v19 + 32);
    *(uint128_u *)(v1 + 184) = *(uint128_u *)(v19 + 48);
    *(uint128_u *)(v1 + 200) = *(uint128_u *)(v19 + 64);
    *(uint128_u *)(v1 + 216) = *(uint128_u *)(v19 + 80);
    *(uint128_u *)(v1 + 232) = *(uint128_u *)(v19 + 96);
    v20 = *(uint128_u *)(v19 + 112);
    *(uint64_u *)(v1 + 264) = 0;
    *(uint128_u *)(v1 + 248) = v20;
    sub_1400109a0(v5, v6, (uint64_t)v_shuffle8x16(v18, v18, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) >> 60, 0, /*out rsi*/ &v21);
    sub_1400109a0(v1 + 480, v6, (uint64_t)v_shuffle8x16(v20, v20, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) >> 60, (uint32_t)(v21 + 1));
    v22 = 1015;
    do {
        v23 = v22 & 0x3f;
        v24 = 64 - (uint64_t)v23;
        v25 = v1 + ((uint64_t)v22 >> 6 << 3);
        v26 = lshr64(*(uint64_u *)v25, (uint8_t)v23);
        if (v23 >= 60) {
            v26 = v26 ^ (*(uint64_u *)(v25 + 8) << (v24 & 0x3f));
        }
        sub_1400109a0(v9, v6, (uint32_t)v26 & 0x1f, 0, /*out rsi*/ &v27, /*out rdi*/ &v28);
        v29 = v1 + (v28 << 3);
        v30 = *(uint64_u *)(v29 + 136) >> ((uint8_t)v27 & 0x3f);
        if ((uint32_t)v27 >= 60) {
            v30 = v30 ^ (*(uint64_u *)(v29 + 144) << (v24 & 0x3f));
        }
        sub_1400109a0(v10, v6, (uint32_t)v30 & 0x1f, 1);
        sub_140010340(v5, v5, v5, a4, v4);
        sub_140010340(v5, v5, v5, a4, v4);
        sub_140010340(v5, v5, v5, a4, v4);
        sub_140010340(v5, v5, v5, a4, v4);
        sub_140010340(v5, v5, v5, a4, v4);
        sub_140010340(v5, v5, v9, a4, v4);
        v31 = v22 - 5;
        v22 = v31;
    } while ((int32_t)v22 > -1);
    memset(v7, 0, 152) /* likely */;
    memset(v8, 0, 152) /* likely */;
    *(uint64_u *)v9 = 1;
    *(uint64_u *)v10 = 1;
    sub_140010340(a1, v5, v9, a4, v4);
    sub_14000b700(v1, 272);
    sub_14000b700(v5, 320);
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2c78) /* likely */;
    return;
}
