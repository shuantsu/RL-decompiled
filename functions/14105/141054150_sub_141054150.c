/* sub_141054150 @ 0x141054150
 * 957 bytes, 44 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410541d4 EnterCriticalSection (import)
 *   0x1410541e4 LeaveCriticalSection (import)
 *   0x141054217 LeaveCriticalSection (import)
 *   0x1410542d2 sub_140fb96e0
 *   0x1410543cd sub_140f9a400
 *   0x141054421 sub_141027620
 *   0x141054440 sub_14102a990
 *   0x14105446c sub_14102bb00
 *   0x141054481 (indirect)
 *   0x14105449d (indirect)
 *   0x1410544a4 sub_140fb0d00
 *   0x1410544b3 sub_140f9a400
 *   0x1410544f0 SetEvent (import)
 * structure: 25 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * class: class_141f1e9d8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141054150(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1e9c8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_32, f0x2c_32, f0x30_64, f0xa0_64, f0xa8_32 */

struct class_141f1e9d8; /* likely: a class, its layout is in types.h; fields used here: f0x158_64 */

struct s_141054150_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141054150_32) == 76, "");

struct s_141054150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141054150_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141054150_33) == 24, "");

struct s_141054150_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141054150_34 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141054150_34) == 20, "");

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

// 0x141054150 sub_141054150 (957 bytes)
// likely: that there is no result (heuristic)
void sub_141054150(struct class_141f1e9d8 *this, uint32_t a2, struct class_141f1e9c8 *a3)
{
    struct s_141054150_32 *v1;
    int32_t v2, v7, v12;
    void *v3, *v13, *v21, *v22, *v29;
    uint32_t v4, v5, v9, v10, v15, v25, v30;
    struct s_141054150_33 *v6;
    uint64_t v8, v26, v27, v28;
    bool v11;
    struct s_141054150_34 *v14;
    uint128_t v16, v17, v18, v19;
    struct s_140f9a400_0 *v20;
    uint8_t v23, v24;
    struct s_140f9a400_0 *v31;
    uint32_t local_338;
    uint32_t local_334;
    uint32_t local_328;
    uint64_t local_320;
    uint8_t local_318[16];
    uint64_t local_308;
    uint64_t local_300;
    uint8_t local_2f8[8];
    uint128_t local_2f0;
    uint128_t local_2e0;
    uint128_t local_2d0;
    uint128_t local_2c0;
    uint64_t local_2b0;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint64_t local_2a0;
    uint8_t local_298[8];
    uint8_t local_290[2];
    uint8_t local_28b;
    uint64_t local_280;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint64_t local_218;
    uint32_t local_208;
    uint32_t local_200;
    uint64_t local_1fc;
    uint64_t local_1f4;
    uint32_t local_1ec;
    uint16_t local_1d8;
    uint8_t local_1d6;
    uint8_t local_1d5;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c;
    uint8_t local_38;
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v2 = v1->f0x0_32;
        if (v2 < 0) {
            v3 = (void *)v1 + 8;
            EnterCriticalSection(v3) /* likely */;
            if ((int32_t)v1->f0x0_32 < 0) break;
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v4 = v1->f0x0_32;
            v1->f0x0_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
            if ((uint32_t)v2 == v4) break;
        }
    }
    v5 = v1->f0x48_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v1->f0x40_64 + ((uint64_t)(a2 % v5) << 3));
        if (v6 != NULL) {
            while (v6->f0x10_32 != a2) {
                v6 = (struct s_141054150_33 *)v6->f0x8_64;
                if (v6 == NULL) break;
            }
        }
        if (v6 != NULL) {
            v6->f0x14_32 = v6->f0x14_32 + 1;
        }
    }
    v7 = v1->f0x0_32;
    if (v7 < 0) {
        LeaveCriticalSection((void *)v1 + 8) /* likely */;
    } else {
        v8 = (uint32_t)v7;
        for (;;) {
            v9 = v8 - 1;
            v10 = v1->f0x0_32;
            v11 = (uint32_t)v8 == v10;
            v1->f0x0_32 = v11 ? v9 : v10;
            if (v11) break;
            v12 = v1->f0x0_32;
            if (v12 <= -1) {
                LeaveCriticalSection((void *)v1 + 8) /* likely */;
                goto L_b18;
            }
            v8 = (uint32_t)v12;
        }
        if (v9 == 0) {
            if ((int32_t)v1->f0x30_32 >= 1) {
                SetEvent(v1->f0x38_64) /* likely */;
            }
        }
    }
L_b18:
    v13 = (void *)(v6 == NULL ? 0 : (uint64_t)v6 - 16);
    if (v13 == NULL) {
        return;
    }
    v14 = (struct s_141054150_34 *)this->f0x158_64;
    local_334 = 4;
    if (v14 == NULL) {
        v15 = 0;
    } else {
        while (v14->f0x8_32 != a2) {
            v14 = (struct s_141054150_34 *)v14->f0x0_64;
            if (v14 == NULL) {
                v15 = 0;
                goto L_b23;
            }
        }
        if ((uint64_t)v14 == 0xfffffffffffffff4) {
            v15 = 0;
        } else {
            v15 = v14->f0x10_32;
        }
    }
L_b23:
    v16 = *(uint128_u *)((void *)a3 + 112);
    local_338 = v15;
    local_320 = 0;
    *(uint128_u *)local_318 = 0;
    v17 = *(uint128_u *)((void *)a3 + 96);
    *(uint64_u *)local_2f8 = 0;
    local_2e0 = v16;
    local_300 = 0;
    v18 = *(uint128_u *)((void *)a3 + 144);
    local_308 = 0;
    local_2f0 = v17;
    local_2a0 = 0;
    v19 = *(uint128_u *)((void *)a3 + 128);
    *(uint64_u *)local_298 = 0;
    local_2c0 = v18;
    *(uint16_u *)local_290 = 0xff00;
    local_2d0 = v19;
    local_280 = 0;
    local_2b0 = a3->f0xa0_64;
    sub_140fb96e0(&local_278);
    local_1d5 = local_1d5 & 0xf8;
    local_3c = local_3c & 0xfe;
    v20 = (struct s_140f9a400_0 *)local_308;
    v21 = (void *)a3->f0x18_64;
    local_218 = 0;
    local_1fc = 0;
    local_1f4 = 0;
    local_1d6 = 0;
    local_1c0 = 0;
    local_1b8 = 0;
    local_1b0 = 0;
    v22 = v13 + 16;
    local_320 = (uint64_t)v22;
    v23 = local_38 & 0xf3;
    local_1d0 = 0;
    local_1c8 = 0;
    local_38 = v23 | 3;
    *(uint64_u *)local_318 = a3->f0x30_64;
    *(ptr_u *)&local_318[8] = &local_338;
    *(uint32_u *)&local_2f8[4] = a3->f0x2c_32;
    local_300 = a3->f0x20_64;
    *(uint32_u *)local_2f8 = a3->f0x28_32;
    local_68 = 0;
    local_60 = 0;
    local_208 = 0;
    local_1ec = 0;
    local_1d8 = 0;
    local_200 = 0x3f800000;
    local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    local_328 = 0;
    local_278 = 0;
    local_268 = 0;
    local_258 = 0;
    local_248 = 0;
    local_238 = 0;
    local_228 = 0;
    if (v20 != NULL) {
        sub_140f9a400(v20);
    }
    if (v21 != NULL) {
        *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
    }
    local_2a8 = a3->f0xa8_32;
    v24 = *(uint8_t *)local_290;
    local_308 = (uint64_t)v21;
    local_2a4 = 0;
    local_2a0 = 0;
    *(uint32_u *)local_298 = 0;
    if (v24 != 0 && v24 == 144 && local_28b != 0) {
        v25 = *(uint32_u *)&local_2f8[4];
        v26 = *(uint64_u *)local_318;
        shadow_3 = local_38 & 1;
        v27 = sub_141027620(&local_328);
        v28 = sub_14102a990(v13, local_290, (uint32_t)v27, &shadow_3, v26, v25);
        if ((uint32_t)v28 != 1) goto L_b34;
        local_38 = (shadow_3 & (uint8_t)v28) | (local_38 & 0xfe);
    }
    if ((uint32_t)sub_14102bb00(v13, &local_328) == 1) {
        VCALL(v13, 77)(v13, &local_328) /* likely */;
    }
L_b34:
    v29 = v13 + 36;
    v30 = *(uint32_u *)v29;
    *(uint32_u *)v29 = v30 - 1;
    if (v30 == 1) {
        VCALL(v22, 3)(v22) /* likely */;
    }
    sub_140fb0d00(&local_278);
    v31 = (struct s_140f9a400_0 *)local_308;
    if (v31 != NULL) {
        sub_140f9a400(v31);
    }
    return;
}
