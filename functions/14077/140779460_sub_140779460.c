/* sub_140779460 @ 0x140779460
 * 1546 bytes, 46 blocks, 373 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407794bc sub_1407a7630
 *   0x1407794dc sub_1407a7630
 *   0x140779517 sub_1407a7630
 *   0x14077953a sub_1407a7630
 *   0x14077957e sub_1407d48c0
 *   0x140779593 sub_1407d48c0
 *   0x1407795d0 class_141c998a8::class_141c998a8 (2)
 *   0x140779606 sub_1407d2e60
 *   0x14077961b sub_1407d0620
 *   0x140779635 (indirect)
 *   0x140779649 (indirect)
 *   0x14077965a (indirect)
 *   0x14077966a sub_1407d2e60
 *   0x14077969c sub_1402d7bd0
 *   0x1407796c0 sub_140324c10
 *   0x1407797fe sub_140762ca0
 *   0x14077980c sub_14077a300
 *   0x140779874 sub_1402d7bd0
 *   0x140779892 sub_140324c10
 *   0x1407798af sub_1403a7600
 *   0x1407798c1 (indirect)
 *   0x1407798d2 (indirect)
 *   0x1407798d8 sub_1407fd7e0
 *   0x140779912 atexit
 *   0x140779943 sub_140324c10
 *   0x140779959 sub_14042f240
 *   0x14077996f sub_1402dcdc0
 *   0x1407799b5 sub_140779460
 *   0x1407799c0 sub_140521460
 *   0x140779a06 sub_140324820
 * structure: 25 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141c999f8 g_141c999f8 stored
 *   0x1424fe098 g_1424fe098 read|write|arg 8
 *   0x1424fe0a0 g_1424fe0a0 write 4,8
 *   0x1424fe0a4 g_1424fe0a4 read|write 4
 *   0x1424fe0a8 g_1424fe0a8 read|write 4
 *   0x1424fe1a0 g_1424fe1a0 read 8
 * interface:
 *   signature: i32@rax sub_140779460(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407a7630_1; /* likely: accessed elsewhere (types.h) */

struct s_140779460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779460_0) == 152, "");

struct s_140779460_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140779460_34 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779460_32) == 16, "");

struct s_1407a7630_0; /* likely: accessed elsewhere (types.h) */

struct s_140779460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779460_33) == 10, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140779460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779460_34) == 10, "");

struct s_1407d0620_0; /* likely: accessed elsewhere (types.h) */

struct s_14077a300_0; /* likely: accessed elsewhere (types.h) */

struct s_140779460_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140779460_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779460_35) == 8, "");

struct s_140779460_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140779460_37 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779460_36) == 16, "");

struct s_140779460_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779460_37) == 48, "");

// 0x140779460 sub_140779460 (1546 bytes)
// likely: the result (heuristic)
int32_t sub_140779460(struct s_140779460_0 *a1, struct s_1407a7630_1 *a2, struct s_1407a7630_1 *a3, void *a4, uint32_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    uint16_t v1, v6, v8;
    void *v2, *v9, *v12, *v13, *v14, *v28, *v37, *v38;
    struct s_1407a7630_0 *v3;
    uint64_t v4, v5, v7, v21, v23, v33, v34, v36, v39;
    struct s_1407d0620_0 *v10;
    uint32_t v11, v15, v17, v24, v35;
    int32_t v16, v18, v19, v20, v27, v29, v30, v31, v32;
    struct s_14077a300_0 *v22;
    struct s_140779460_35 *v25;
    struct s_140779460_37 *v26;
    uint16_t local_248;
    uint16_t local_246;
    uint8_t local_240[8];
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint64_t local_148;
    uint64_t local_138;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_f4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    local_248 = (uint16_t)sub_1407a7630(a1, a2, 1, -1.0f, 0, 0xbf800000);
    v1 = (uint16_t)sub_1407a7630(a1, a3, 1, -1.0f, 0, 0xbf800000);
    local_246 = v1;
    v2 = *(ptr_u *)(*(uint64_u *)a4 + 8);
    local_230 = (uint64_t)v2;
    v3 = *(ptr_u *)v2;
    *(ptr_u *)local_240 = v3;
    v4 = sub_1407a7630(v3, a2, 1, -1.0f, 0, 0xbf800000);
    v5 = sub_1407a7630(v3, a3, 1, -1.0f, 0, 0xbf800000);
    if (local_248 == 0xffff || v1 == 0xffff) {
        *(uint64_u *)a7 = 0;
        return 0;
    }
    if ((uint16_t)v4 == 0xffff) {
        *(uint64_u *)a7 = 0;
        return 0;
    }
    if ((uint16_t)v5 == 0xffff) {
        *(uint64_u *)a7 = 0;
        return 0;
    }
    v6 = *(uint16_u *)(local_230 + 8);
    v7 = sub_1407d48c0(*(uint64_u *)local_240);
    v8 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)a4 + 8);
    v9 = (void *)sub_1407d48c0(a1);
    class_141c998a8__ctor_2((struct class_141c998a8 *)&local_138, a1, v9, v8, local_248, local_246, v7, v6, (uint16_t)v4, (uint16_t)v5);
    local_138 = (uint64_t)&g_141c999f8;
    local_f4 = 6;
    if (a8 == 0) {
        v10 = *(ptr_u *)*(uint64_u *)shadow_3;
        if ((int32_t)sub_1407d2e60(v10) >= 1) {
            v11 = 0;
            for (;;) {
                v12 = (void *)sub_1407d0620(v10, v11, 0, 0);
                if (v12 == NULL) goto continue_b11;
                if ((uint8_t)VCALL(v12, 22)(v12) /* likely */ != 6) goto continue_b11;
                if ((uint32_t)VCALL(v12, 1)(v12, (uint16_t)v4) /* likely */ == 0) goto continue_b11;
                if ((uint32_t)VCALL(v12, 1)(v12, (uint16_t)v5) /* likely */ == 0) goto continue_b11;
                v13 = (void *)a7;
                if (v13 != NULL) {
                    *(uint64_u *)v13 = 0;
                }
                v14 = (void *)a10;
                if (v14 == NULL) {
                    v15 = 1;
                    goto L_b37;
                }
                *(uint32_u *)v14 = 0xffffffff;
                v15 = 1;
                goto L_b37;
            continue_b11:
                v16 = v11 + 1;
                if (v16 < (int32_t)sub_1407d2e60(v10)) {
                    v11 = v16;
                } else {
                    break;
                }
            }
        }
    }
    v17 = a1->f0x90_32;
    v18 = v17 + 232;
    a1->f0x90_32 = v18;
    v19 = a1->f0x94_32;
    if (v18 > v19) {
        v20 = (uint32_t)sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 1);
        a1->f0x94_32 = v20;
        v21 = a1->f0x88_64;
        if (v21 != 0 || v20 >= 1) {
            a1->f0x88_64 = sub_140324c10(v21, (uint32_t)v20, 8) /* likely */;
        }
    }
    v22 = (struct s_14077a300_0 *)(v17 + a1->f0x88_64);
    *(uint64_u *)&local_228[8] = 0;
    *(uint32_u *)&local_218[4] = 0xffffffff;
    *(uint64_u *)&local_218[8] = 0;
    *(uint64_u *)local_208 = 0;
    *(uint64_u *)&local_208[8] = 0;
    *(uint64_u *)local_1f8 = 0;
    *(uint8_t *)&local_1e8[4] = 0;
    *(uint32_u *)&local_1e8[8] = 0;
    *(uint8_t *)&local_1e8[12] = 255;
    *(uint64_u *)local_1d8 = 0xffffffffffffffff;
    *(uint64_u *)&local_1d8[8] = 0;
    local_1c8 = 0;
    *(uint64_u *)local_1b8 = 0;
    *(uint32_u *)&local_1b8[8] = 0;
    *(uint32_u *)&local_1b8[12] = 0xffffffff;
    *(uint8_t *)local_1a8 = 0;
    *(uint64_u *)local_198 = 0;
    *(uint32_u *)&local_188[8] = 0xffffffff;
    local_178 = 0;
    *(uint32_u *)local_158 = 0xffffffff;
    *(uint64_u *)&local_158[8] = 0;
    *(uint32_u *)local_218 = (*(uint32_u *)local_218 & 0xfffffff8) | 8;
    *(ptr_u *)local_228 = (void *)&g_141c999f8;
    *(uint128_u *)v22 = *(uint128_u *)local_228;
    *(uint128_u *)((void *)v22 + 16) = *(uint128_u *)local_218;
    *(uint128_u *)((void *)v22 + 32) = *(uint128_u *)local_208;
    *(uint128_u *)((void *)v22 + 48) = *(uint128_u *)local_1f8;
    *(uint128_u *)((void *)v22 + 64) = *(uint128_u *)local_1e8;
    *(uint128_u *)((void *)v22 + 80) = *(uint128_u *)local_1d8;
    *(uint128_u *)((void *)v22 + 96) = local_1c8;
    *(uint128_u *)((void *)v22 + 112) = *(uint128_u *)local_1b8;
    *(uint128_u *)((void *)v22 + 128) = *(uint128_u *)local_1a8;
    *(uint128_u *)((void *)v22 + 144) = *(uint128_u *)local_198;
    *(uint128_u *)((void *)v22 + 160) = *(uint128_u *)local_188;
    *(uint128_u *)((void *)v22 + 176) = local_178;
    *(uint128_u *)((void *)v22 + 192) = local_168;
    *(uint128_u *)((void *)v22 + 208) = *(uint128_u *)local_158;
    *(uint64_u *)((void *)v22 + 224) = local_148;
    *(uint32_u *)local_240 = v17;
    *(uint16_u *)&local_240[4] = 232;
    local_238 = *(uint64_u *)&g_1424fe1a0;
    v23 = sub_140762ca0((void *)a1 + 120, local_240);
    sub_14077a300(v22, &local_138);
    v24 = a5;
    *(uint32_u *)((void *)v22 + 40) = v24;
    *(uint8_t *)((void *)v22 + 76) = a6;
    v25 = (struct s_140779460_35 *)shadow_3;
    v26 = *(ptr_u *)v25->f0x0_64;
    shadow_3 = (uint64_t)v26;
    v27 = v26->f0x28_32;
    if (v27 >= 1) {
        v28 = (void *)v26->f0x20_64;
        v29 = 0;
        do {
            if (*(uint16_u *)v28 == (uint16_t)v23) goto L_b26;
            v30 = v29 + 1;
            v28 = v28 + 2;
            v29 = v30;
        } while (v29 < v27);
    }
    v31 = v27 + 1;
    v26->f0x28_32 = v31;
    v32 = v26->f0x2c_32;
    if (v31 > v32) {
        v33 = sub_1402d7bd0((uint32_t)v31, (uint32_t)v32, 2);
        v26->f0x2c_32 = v33;
        v34 = v26->f0x20_64;
        if (v34 != 0 || (int32_t)v33 >= 1) {
            v26->f0x20_64 = sub_140324c10(v34, (uint32_t)(v33 << 1), 8) /* likely */;
        }
    }
    *(uint16_u *)(v26->f0x20_64 + ((int64_t)v27 << 1)) = v23;
L_b26:
    sub_1403a7600((void *)v22 + 24, &shadow_3);
    VCALL(v22, 14)(v22, *(uint64_u *)v25->f0x0_64) /* likely */;
    VCALL(v22, 15)(v22, *(uint64_u *)(v25->f0x0_64 + 8)) /* likely */;
    sub_1407fd7e0(v22);
    if (a9 != 0) {
        v35 = *(uint32_u *)&g_1424fe0a8;
        if (((uint8_t)v35 & 1) == 0) {
            *(uint32_u *)&g_1424fe0a8 = v35 | 1;
            *(uint64_u *)&g_1424fe098 = 0;
            *(uint64_u *)&g_1424fe0a0 = 0;
            atexit(sub_141a0ffb0);
        }
        *(uint32_u *)&g_1424fe0a0 = 0;
        if (*(int32_u *)&g_1424fe0a4 <= 1) {
            *(uint32_u *)&g_1424fe0a4 = 2;
            *(uint64_u *)&g_1424fe098 = sub_140324c10(*(uint64_u *)&g_1424fe098, 16, 8) /* likely */;
        }
        sub_14042f240(&g_1424fe098, v25);
        v36 = *(uint64_u *)&g_1424fe098;
        sub_1402dcdc0(v36, v36 + 8, 8);
        sub_140779460(*(uint64_u *)*(uint64_u *)*(uint64_u *)&g_1424fe098, shadow_1, shadow_2, &g_1424fe098, v24, 255, 0, 0, 0, 0) /* likely */;
        v22 = (struct s_14077a300_0 *)sub_140521460(a1, (uint16_t)v23);
    }
    v37 = (void *)a7;
    if (v37 != NULL) {
        *(ptr_u *)v37 = v22;
    }
    v38 = (void *)a10;
    if (v38 != NULL) {
        *(uint32_u *)v38 = (uint16_t)v23;
    }
    v15 = v22 != NULL;
L_b37:
    local_118 = 0;
    v39 = local_120;
    if (v39 != 0) {
        sub_140324820(v39) /* likely */;
    }
    return v15;
}
