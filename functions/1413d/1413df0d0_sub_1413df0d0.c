/* sub_1413df0d0 @ 0x1413df0d0
 * 878 bytes, 23 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413df12f sub_1413df530
 *   0x1413df192 (indirect)
 *   0x1413df1b7 (indirect)
 *   0x1413df1c5 (indirect)
 *   0x1413df1de (indirect)
 *   0x1413df20e sub_14145a620
 *   0x1413df269 (indirect)
 *   0x1413df28d (indirect)
 *   0x1413df2af sub_14135f700
 *   0x1413df2d4 (indirect)
 *   0x1413df2f4 (indirect)
 *   0x1413df343 (indirect)
 *   0x1413df367 (indirect)
 *   0x1413df38d sub_14135f700
 *   0x1413df3b0 (indirect)
 *   0x1413df3cd (indirect)
 *   0x1413df3d6 (indirect)
 *   0x1413df3f6 (indirect)
 *   0x1413df418 sub_14135f700
 *   0x1413df429 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b5a40 g_1422b5a40 arg
 *   0x1423a1c40 g_1423a1c40 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1413df0d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413df0d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413df0d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413df0d0_0) == 96, "");

struct s_1413df0d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1413df0d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413df0d0_2) == 88, "");

struct class_142015528; /* likely: a class, its layout is in types.h */

struct s_1413df0d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413df0d0_32) == 88, "");

struct s_1413df0d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413df0d0_33) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413df0d0 sub_1413df0d0 (878 bytes)
// likely: the result (heuristic)
int8_t sub_1413df0d0(struct s_1413df0d0_0 *a1, struct class_142015528 *a2, struct s_1413df0d0_2 *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v6, v12;
    uint64_t v2, v3, v8, v10, v14, v18, v21;
    void *v4, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v22;
    struct s_14135f700_0 *v16;
    struct s_14135f700_0 *v20;
    struct s_14135f700_0 *v23;
    uint32_t local_378;
    uint64_t local_374;
    uint64_t local_36c;
    uint64_t local_364;
    uint64_t local_35c;
    uint64_t local_354;
    uint32_t local_34c;
    uint32_t local_348;
    uint8_t local_344;
    uint8_t local_338[16];
    uint8_t local_328[16];
    uint64_t local_318;
    uint64_t local_310;
    uint8_t local_308[16];
    uint8_t local_2f8[16];
    uint128_t local_2e8;
    uint8_t local_2d8[32];
    uint8_t local_2b8[384];
    uint32_t local_138;
    uint8_t local_128[8];
    uint8_t local_118[144];
    uint64_t local_88;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_68[24];
    uint16_t local_50;
    uint32_t local_4e;

    v1 = a5;
    v2 = (uint64_t)v1 * 20;
    if (*(uint32_u *)(a1->f0x28_64 + v2 + 16) != 2) {
        v3 = sub_1413df530(a1, local_328, v1);
    } else {
        *(uint128_u *)local_338 = *(uint128_u *)((void *)a1 + 112);
        v3 = (uint64_t)local_338;
    }
    v4 = (void *)a1->f0x28_64;
    local_2e8 = *(uint128_u *)v3;
    local_378 = *(uint32_u *)(v4 + v2);
    v5 = (void *)a1->f0x58_64;
    local_348 = 0x3f800000;
    local_374 = 0;
    local_36c = 0;
    local_364 = 0;
    local_35c = 0;
    local_354 = 0;
    local_34c = 0;
    local_344 = 0;
    VCALL(v5, 8)(v5, &local_378, local_68, &local_78) /* likely */;
    v6 = local_78;
    v7 = (void *)a1->f0x58_64;
    v8 = v6 != 0 ? v6 : local_74;
    *(uint64_u *)&local_338[8] = 0;
    VCALL(v7, 4)(v7, v8, local_338) /* likely */;
    v9 = *(ptr_u *)(a3->f0x50_64 + 80);
    v10 = VCALL(v9, 58)(v9) /* likely */;
    v11 = *(ptr_u *)(*(uint64_u *)&local_338[8] + 16);
    VCALL(v11, 23)(v11, local_2d8, v10) /* likely */;
    sub_14145a620(local_2b8, *(uint64_u *)&g_14251f348, a2, &local_2e8, local_2d8, *(uint64_u *)&local_338[8] + 32);
    v12 = *(uint64_u *)local_128;
    if (v12 == 0) {
        local_4e = 0;
        *(ptr_u *)&local_308[8] = (void *)&g_1423a1c40;
        v13 = *(ptr_u *)a4;
        local_50 = 0;
        *(uint32_u *)local_308 = 1;
        *(uint128_u *)local_328 = 0;
        *(uint32_u *)&local_308[4] = 3;
        *(uint64_u *)local_2f8 = 0;
        *(uint64_u *)&local_2f8[8] = 0;
        if ((uint8_t)VTCALL(v13, 1)(a4, local_308, 1, &g_1422b5a40) /* likely */ == 0) {
            v14 = local_88;
            if (v14 != (uint64_t)local_118) {
                v15 = *(ptr_u *)&g_14251f348;
                VCALL(v15, 12)(v15, v14) /* likely */;
            }
            v16 = *(ptr_u *)&local_338[8];
            local_88 = (uint64_t)local_118;
            *(uint64_u *)local_128 = 0;
            if (v16 == NULL) {
                return 0;
            }
            sub_14135f700(v16);
            return 0;
        }
        VCALL(a4, 3)(a4, 0, 0, local_328, 1) /* likely */;
        VCALL(a4, 4)(a4, 0, 0, &local_50, 3) /* likely */;
    } else {
        *(uint32_u *)local_328 = local_138;
        *(ptr_u *)&local_328[8] = (void *)&g_1423a1c40;
        v17 = *(ptr_u *)a4;
        *(uint32_u *)&local_328[4] = v12;
        local_318 = 0;
        local_310 = 0;
        *(uint64_u *)local_308 = 0x3f800000;
        *(uint64_u *)&local_308[8] = 0;
        *(uint64_u *)local_2f8 = 0x3f80000000000000;
        *(uint64_u *)&local_2f8[8] = 0;
        if ((uint8_t)VTCALL(v17, 1)(a4, local_328, 1, local_308) /* likely */ == 0) {
            v18 = local_88;
            if (v18 != (uint64_t)local_118) {
                v19 = *(ptr_u *)&g_14251f348;
                VCALL(v19, 12)(v19, v18) /* likely */;
            }
            v20 = *(ptr_u *)&local_338[8];
            local_88 = (uint64_t)local_118;
            *(uint64_u *)local_128 = 0;
            if (v20 == NULL) {
                return 0;
            }
            sub_14135f700(v20);
            return 0;
        }
        VCALL(a4, 3)(a4, 0, 0, local_2b8, local_138) /* likely */;
        VCALL(a4, 4)(a4, 0, 0, local_88, *(uint32_u *)local_128) /* likely */;
    }
    VCALL(a4, 2)(a4) /* likely */;
    v21 = local_88;
    if (v21 != (uint64_t)local_118) {
        v22 = *(ptr_u *)&g_14251f348;
        VCALL(v22, 12)(v22, v21) /* likely */;
    }
    v23 = *(ptr_u *)&local_338[8];
    local_88 = (uint64_t)local_118;
    *(uint64_u *)local_128 = 0;
    if (v23 == NULL) {
    } else {
        sub_14135f700(v23);
    }
    return 1;
}
