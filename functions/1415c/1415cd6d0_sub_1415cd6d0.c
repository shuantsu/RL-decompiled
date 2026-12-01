/* sub_1415cd6d0 @ 0x1415cd6d0
 * 759 bytes, 37 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cd71d sub_141613380
 *   0x1415cd728 sub_14165b0e0
 *   0x1415cd73c sub_1413c5580
 *   0x1415cd76b (indirect)
 *   0x1415cd7d7 sub_1413cc810
 *   0x1415cd813 sub_1413cc810
 *   0x1415cd820 sub_141387f50
 *   0x1415cd831 sub_141360c20
 *   0x1415cd876 sub_141650600
 *   0x1415cd87d sub_141650390
 *   0x1415cd8c7 sub_14165d0e0
 *   0x1415cd939 sub_141543270
 *   0x1415cd96e sub_141650600
 *   0x1415cd975 sub_141650390
 *   0x1415cd9a5 sub_141543270
 *   0x1415cd9b4 __security_check_cookie
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415cd6d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cd6d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_1413cc810_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd6d0_2) == 104, "");

struct s_1415cd6d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cd6d0_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_1413cc810_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd6d0_0) == 72, "");

struct s_1415cd6d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415cd6d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd6d0_32) == 136, "");

struct s_1415cd6d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd6d0_33) == 768, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415cd6d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd6d0_34) == 28, "");

struct s_1413cc810_0; /* likely: accessed elsewhere (types.h) */

struct s_141387f50_1; /* likely: accessed elsewhere (types.h) */

struct s_1415cd6d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd6d0_35) == 200, "");

struct s_1415cd6d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd6d0_36) == 36, "");

struct s_1415cd6d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd6d0_37) == 36, "");

// 0x1415cd6d0 sub_1415cd6d0 (759 bytes)
// likely: that there is no result (heuristic)
void sub_1415cd6d0(struct s_1415cd6d0_0 *a1, void *a2, struct s_1415cd6d0_2 *a3)
{
    struct s_1415cd6d0_33 *v1, *v18;
    uint64_t v2, v3, v6, v13, v14;
    struct s_1413cc810_0 *v4;
    struct s_1413cc810_0 *v5;
    int64_t v7;
    uint32_t v8, v9, v12, v15, v17, v20;
    struct s_1415cd6d0_36 *v10, *v11;
    struct s_1415cd6d0_37 *v16;
    struct s_1415cd6d0_34 *v19;
    uint8_t local_368[48];
    uint64_t local_338;
    uint8_t local_330[16];
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[8];
    uint64_t local_2a0;
    uint8_t local_298[8];
    uint64_t local_290;
    uint64_t local_288;
    uint8_t local_280[8];
    uint8_t local_278[8];
    uint64_t local_270;
    uint8_t local_268[8];
    uint64_t local_260;
    uint64_t local_258;
    uint8_t local_250[8];
    uint8_t local_248[512];
    uint64_t local_48;

    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_368;
    if (a3 != NULL) {
        if (a3->f0x60_64 == 0) {
            VCALL(a3, 20)(a3) /* likely */;
        }
        v1 = *(ptr_u *)(a1->f0x28_64 + 128);
        local_338 = 0;
        v2 = (uint64_t)local_248;
        v3 = 16;
        do {
            *(uint32_u *)v2 = 0;
            *(uint64_u *)(v2 + 8) = 0;
            v2 = v2 + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
        v4 = (struct s_1413cc810_0 *)a1->f0x40_64;
        *(uint64_u *)local_278 = 0;
        *(uint64_u *)local_268 = 0;
        *(uint64_u *)local_250 = 0;
        *(uint32_u *)local_278 = 0x3f800000;
        *(uint32_u *)&local_268[4] = 0x3f800000;
        *(uint32_u *)local_250 = 0x3f800000;
        local_270 = 0;
        local_260 = 0;
        local_258 = 0;
        sub_1413cc810(v4, local_278);
        v5 = (struct s_1413cc810_0 *)a3->f0x60_64;
        *(uint64_u *)local_2a8 = 0;
        *(uint64_u *)local_298 = 0;
        *(uint64_u *)local_280 = 0;
        *(uint32_u *)local_2a8 = 0x3f800000;
        *(uint32_u *)&local_298[4] = 0x3f800000;
        *(uint32_u *)local_280 = 0x3f800000;
        local_2a0 = 0;
        local_290 = 0;
        local_288 = 0;
        sub_1413cc810(v5, local_2a8);
        sub_141360c20(&local_318, sub_141387f50(local_2a8, &local_2e8), local_278);
        local_2e8 = local_318;
        local_2d8 = local_308;
        local_2c8 = local_2f8;
        local_2b8 = u128(0x3f80000000000000, 0x0);
        v6 = (uint64_t)local_248;
        v7 = 0;
        do {
            v8 = *(uint32_u *)v6;
            if ((uint8_t)(v8 & 0x1f) < 10) goto continue_b12;
            if (((uint8_t)(v8 >> 9) & 1) == 0) {
                sub_141650390(v6);
            } else {
                sub_141650600(v6);
            }
        continue_b12:
            *(uint32_u *)v6 = *(uint32_u *)v6 & 0xffffffe4;
            v9 = *(uint32_u *)(local_268 + (v7 << 2) - 128);
            v7 = v7 + 1;
            *(uint32_u *)v6 = *(uint32_u *)v6 | 4;
            *(uint64_u *)local_330 = v_fconvert32to64x2((uint64_t)v9);
            *(uint128_u *)(v6 + 16) = *(uint128_u *)local_330;
            v6 = v6 + 32;
        } while (v7 < 16);
        if ((uint8_t)sub_14165d0e0(v1, &local_338, v1->f0x2f8_64, 16, local_248) /* likely */ != 0) {
            *(uint64_u *)(local_338 + 192) = a1->f0x40_64;
        }
        if ((void *)&local_338 != a2) {
            v10 = (struct s_1415cd6d0_36 *)local_338;
            if (v10 != NULL) {
                v10->f0x20_32 = v10->f0x20_32 + 1;
                v10->f0x20_32 = v10->f0x20_32 & 0x8fbfffff;
                v10 = (struct s_1415cd6d0_36 *)local_338;
            }
            v11 = *(ptr_u *)a2;
            if (v11 != NULL) {
                if (((uint8_t)(uint64_t)v11 & 1) == 0) {
                    v12 = v11->f0x20_32;
                    if ((v12 & 0x3fffff) != 0) {
                        v11->f0x20_32 = v12 - 1;
                        sub_141543270(v11);
                        v10 = (struct s_1415cd6d0_36 *)local_338;
                    }
                } else {
                    *(ptr_u *)a2 = (void *)v11 - 1;
                }
            }
            *(ptr_u *)a2 = v10;
        }
        v13 = (uint64_t)&local_48;
        v14 = 16;
        do {
            v13 = v13 - 32;
            v15 = *(uint32_u *)v13;
            if ((uint8_t)(v15 & 0x1f) < 10) goto continue_b29;
            if (((uint8_t)(v15 >> 9) & 1) == 0) {
                sub_141650390(v13);
            } else {
                sub_141650600(v13);
            }
        continue_b29:
            v14 = v14 - 1;
        } while (v14 != 0);
        v16 = (struct s_1415cd6d0_37 *)local_338;
        if (v16 != NULL && ((uint8_t)(uint64_t)v16 & 1) == 0) {
            v17 = v16->f0x20_32;
            if ((v17 & 0x3fffff) != 0) {
                v16->f0x20_32 = v17 - 1;
                sub_141543270(v16);
            }
        }
    } else {
        v18 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v18, sub_141613380(local_330, 2007, v18));
        v19 = *(ptr_u *)&local_330[8];
        v20 = v19->f0x18_32;
        v19->f0x18_32 = v20 - 1;
        if (v20 == 1) {
            sub_1413c5580(v19);
        }
    }
    __security_check_cookie(local_48 ^ (uint64_t)local_368) /* likely */;
    return;
}
