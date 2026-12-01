/* sub_140779a70 @ 0x140779a70
 * 1157 bytes, 41 blocks, 280 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140779ac2 sub_1407a7630
 *   0x140779ae5 sub_1407a7630
 *   0x140779b13 sub_1407a7630
 *   0x140779b35 sub_1407a7630
 *   0x140779b78 sub_1407d48c0
 *   0x140779b93 sub_1407d48c0
 *   0x140779bd4 class_141c998a8::class_141c998a8 (2)
 *   0x140779c0f sub_1407d2e60
 *   0x140779c2b sub_1407d0620
 *   0x140779c45 (indirect)
 *   0x140779c58 (indirect)
 *   0x140779c69 (indirect)
 *   0x140779c79 sub_1407d2e60
 *   0x140779c92 sub_140779250
 *   0x140779d02 sub_1402d7bd0
 *   0x140779d20 sub_140324c10
 *   0x140779d3a sub_1403a7600
 *   0x140779d4c (indirect)
 *   0x140779d5d (indirect)
 *   0x140779d63 sub_1407fd7e0
 *   0x140779d9e atexit
 *   0x140779dcf sub_140324c10
 *   0x140779de5 sub_14042f240
 *   0x140779dfb sub_1402dcdc0
 *   0x140779e43 sub_140779460
 *   0x140779e4e sub_140521460
 *   0x140779e95 sub_140324820
 * structure: 24 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141c99b78 g_141c99b78 stored
 *   0x1424fe080 g_1424fe080 read|write|arg 8
 *   0x1424fe088 g_1424fe088 write 4,8
 *   0x1424fe08c g_1424fe08c read|write 4
 *   0x1424fe090 g_1424fe090 read|write 4
 * interface:
 *   signature: i32@rax sub_140779a70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407a7630_1; /* likely: accessed elsewhere (types.h) */

struct s_1407a7630_0; /* likely: accessed elsewhere (types.h) */

struct s_140779a70_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140779a70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779a70_3) == 8, "");

struct s_140779a70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140779a70_34 * */
    uint64_t f0x8_64; /* struct s_140779a70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779a70_32) == 16, "");

struct s_140779a70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407a7630_0 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779a70_33) == 10, "");

struct s_140779a70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[22];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779a70_34) == 48, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140521460_0; /* likely: accessed elsewhere (types.h) */

struct s_140779a70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[32];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779a70_35) == 77, "");

struct s_140779460_0; /* likely: accessed elsewhere (types.h) */

// 0x140779a70 sub_140779a70 (1157 bytes)
// likely: the result (heuristic)
int32_t sub_140779a70(struct s_1407a7630_0 *a1, struct s_1407a7630_1 *a2, struct s_1407a7630_1 *a3, struct s_140779a70_3 *a4, uint32_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    uint16_t v1, v7, v9, v23;
    uint64_t v2, v5, v6, v8, v29, v30, v32, v35;
    struct s_140779a70_33 *v3;
    struct s_1407a7630_0 *v4;
    void *v10, *v14, *v15, *v16, *v24, *v33, *v34;
    struct s_140521460_0 *v11;
    struct s_140779a70_34 *v12, *v21;
    uint32_t v13, v17, v20, v31;
    int32_t v18, v22, v25, v26, v27, v28;
    struct s_140779a70_35 *v19;
    uint16_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_124;
    uint64_t local_80;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint16_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = (uint16_t)sub_1407a7630(a1, a2, 1, -1.0f, 0, 0xbf800000);
    local_178 = v1;
    v2 = sub_1407a7630(a1, a3, 1, -1.0f, 0, 0xbf800000);
    v3 = *(ptr_u *)(a4->f0x0_64 + 8);
    v4 = (struct s_1407a7630_0 *)v3->f0x0_64;
    v5 = sub_1407a7630(v4, a2, 1, -1.0f, 0, 0xbf800000);
    v6 = sub_1407a7630(v4, a3, 1, -1.0f, 0, 0xbf800000);
    if (v1 == 0xffff) {
        *(uint64_u *)a7 = 0;
        return 0;
    }
    if ((uint16_t)v2 == 0xffff) {
        *(uint64_u *)a7 = 0;
        return 0;
    }
    if ((uint16_t)v5 == 0xffff) {
        *(uint64_u *)a7 = 0;
        return 0;
    }
    if ((uint16_t)v6 == 0xffff) {
        *(uint64_u *)a7 = 0;
        return 0;
    }
    shadow_3 = 0xffff;
    v7 = v3->f0x8_16;
    v8 = sub_1407d48c0(v4);
    v9 = *(uint16_u *)(*(uint64_u *)a4->f0x0_64 + 8);
    v10 = (void *)sub_1407d48c0(shadow_0);
    v11 = (struct s_140521460_0 *)shadow_0;
    class_141c998a8__ctor_2((struct class_141c998a8 *)&local_168, v11, v10, v9, local_178, (uint16_t)v2, v8, v7, (uint16_t)v5, (uint16_t)v6);
    local_168 = (uint64_t)&g_141c99b78;
    local_80 = 0;
    local_124 = 5;
    if (a8 == 0) {
        v12 = *(ptr_u *)a4->f0x0_64;
        if ((int32_t)sub_1407d2e60(v12) >= 1) {
            v13 = 0;
            for (;;) {
                v14 = (void *)sub_1407d0620(v12, v13, 0, 0);
                if (v14 == NULL) goto continue_b11;
                if ((uint8_t)VCALL(v14, 22)(v14) /* likely */ != 5) goto continue_b11;
                if ((uint32_t)VCALL(v14, 1)(v14, (uint16_t)v5) /* likely */ == 0) goto continue_b11;
                if ((uint32_t)VCALL(v14, 1)(v14, (uint16_t)v6) /* likely */ == 0) goto continue_b11;
                v15 = (void *)a7;
                if (v15 != NULL) {
                    *(uint64_u *)v15 = 0;
                }
                v16 = (void *)a10;
                if (v16 == NULL) {
                    v17 = 1;
                    goto L_b32;
                }
                *(uint32_u *)v16 = 0xffffffff;
                v17 = 1;
                goto L_b32;
            continue_b11:
                v18 = v13 + 1;
                if (v18 < (int32_t)sub_1407d2e60(v12)) {
                    v13 = v18;
                } else {
                    break;
                }
            }
        }
    }
    v19 = (struct s_140779a70_35 *)sub_140779250(v11, &local_168, &shadow_3);
    v20 = a5;
    v19->f0x28_32 = v20;
    v19->f0x4c_8 = a6;
    v21 = *(ptr_u *)a4->f0x0_64;
    local_170 = (uint64_t)v21;
    v22 = v21->f0x28_32;
    v23 = shadow_3;
    if (v22 >= 1) {
        v24 = (void *)v21->f0x20_64;
        v25 = 0;
        do {
            if (*(uint16_u *)v24 == v23) goto L_b21;
            v26 = v25 + 1;
            v24 = v24 + 2;
            v25 = v26;
        } while (v25 < v22);
    }
    v27 = v22 + 1;
    v21->f0x28_32 = v27;
    v28 = v21->f0x2c_32;
    if (v27 > v28) {
        v29 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 2);
        v21->f0x2c_32 = v29;
        v30 = v21->f0x20_64;
        if (v30 != 0 || (int32_t)v29 >= 1) {
            v21->f0x20_64 = sub_140324c10(v30, (uint32_t)(v29 << 1), 8) /* likely */;
        }
    }
    *(uint16_u *)(v21->f0x20_64 + ((int64_t)v22 << 1)) = v23;
L_b21:
    sub_1403a7600((void *)v19 + 24, &local_170);
    VCALL(v19, 14)(v19, *(uint64_u *)a4->f0x0_64) /* likely */;
    VCALL(v19, 15)(v19, *(uint64_u *)(a4->f0x0_64 + 8)) /* likely */;
    sub_1407fd7e0(v19);
    if (a9 != 0) {
        v31 = *(uint32_u *)&g_1424fe090;
        if (((uint8_t)v31 & 1) == 0) {
            *(uint32_u *)&g_1424fe090 = v31 | 1;
            *(uint64_u *)&g_1424fe080 = 0;
            *(uint64_u *)&g_1424fe088 = 0;
            atexit(sub_141a0ffe0);
        }
        *(uint32_u *)&g_1424fe088 = 0;
        if (*(int32_u *)&g_1424fe08c <= 1) {
            *(uint32_u *)&g_1424fe08c = 2;
            *(uint64_u *)&g_1424fe080 = sub_140324c10(*(uint64_u *)&g_1424fe080, 16, 8) /* likely */;
        }
        sub_14042f240(&g_1424fe080, a4);
        v32 = *(uint64_u *)&g_1424fe080;
        sub_1402dcdc0(v32, v32 + 8, 8);
        sub_140779460(*(uint64_u *)*(uint64_u *)*(uint64_u *)&g_1424fe080, shadow_1, shadow_2, &g_1424fe080, v20, 255, 0, 0, 0, 0);
        v19 = (struct s_140779a70_35 *)sub_140521460(v11, v23);
    }
    v33 = (void *)a7;
    if (v33 != NULL) {
        *(ptr_u *)v33 = v19;
    }
    v34 = (void *)a10;
    if (v34 != NULL) {
        *(uint32_u *)v34 = v23;
    }
    v17 = v19 != NULL;
L_b32:
    local_148 = 0;
    v35 = local_150;
    if (v35 != 0) {
        sub_140324820(v35) /* likely */;
    }
    return v17;
}
