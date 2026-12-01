/* sub_140db1c70 @ 0x140db1c70
 * 934 bytes, 40 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5160, unwind sub_1419f51a0, unwind sub_1419f51b0, unwind sub_1419f51c0, unwind sub_1419f51d0
 * calls:
 *   0x140db1cdb sub_140db6690
 *   0x140db1d64 sub_1402d7bd0
 *   0x140db1d7d sub_140324c10
 *   0x140db1d95 memset (import)
 *   0x140db1e17 (indirect)
 *   0x140db1e45 sub_140db6690
 *   0x140db1e79 (indirect)
 *   0x140db1eb0 (indirect)
 *   0x140db1eb8 sub_14038f5c0
 *   0x140db1f00 (indirect)
 *   0x140db1f14 (indirect)
 *   0x140db1f45 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140db1fac (indirect)
 *   0x140db1fc0 (indirect)
 *   0x140db1fd0 (indirect)
 *   0x140db1fe1 (indirect)
 *   0x140db1fed sub_140324820
 *   0x140db1ffd __security_check_cookie
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141e3fad0 g_141e3fad0 stored
 *   0x141e3fae8 g_141e3fae8 stored
 *   0x1422dc4f4 g_1422dc4f4 read|addr|indexed 4
 *   0x1422dc4fc g_1422dc4fc read|addr|indexed 4
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: i64@rax sub_140db1c70(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct class_141e3fae8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32, f0xa8_32, f0xb0_64, f0xb8_32, f0xc0_64 */

// 0x140db1c70 sub_140db1c70 (934 bytes)
// likely: the result (heuristic)
uint64_t sub_140db1c70(struct class_141e3f268 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint8_t v1, v20;
    uint32_t v2, v3, v6, v12, v13, v16;
    uint64_t v4, v5, v7, v11, v14, v17;
    void *v8, *v9, *v15, *v18, *v19, *v21, *v22, *v23, *v24, *v25, *v27, *v28, *v29, *v30, *v31, *v32;
    int32_t v10;
    struct class_141e3fae8 *v26;
    uint64_t local_e8;
    uint8_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_8c;
    uint32_t local_84;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[8];
    uint32_t local_58;

    local_b0 = (uint64_t)a1;
    v1 = a5;
    local_d8 = v1;
    v2 = a6;
    local_c8 = v2;
    v3 = a7 & 1;
    v4 = (uint64_t)v1 * 48;
    v5 = v4 + (uint64_t)g_1422dc4fc;
    local_a8 = v5;
    v6 = *(uint32_u *)v5;
    v7 = sub_140db6690(v6, v3);
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        if (v6 == 28) {
            v7 = 27;
        } else if (v6 == 71) {
            v7 = 70;
        } else if (v6 == 74) {
            v7 = 73;
        } else if (v6 == 77) {
            v7 = 76;
        } else {
            v7 = v6 != 98 ? v6 : 97;
        }
    }
    local_78 = a2;
    local_74 = a3;
    local_70 = a4;
    local_6c = v2;
    local_68 = v7;
    local_64 = 0;
    *(uint64_u *)local_60 = 8;
    local_58 = 0;
    local_a0 = 0;
    local_94 = 0;
    local_98 = a4;
    if ((int32_t)a4 < 1) {
        v8 = NULL;
        v9 = NULL;
    } else {
        v10 = (uint32_t)sub_1402d7bd0(a4, 0, 16);
        local_94 = v10;
        if (v10 < 1) {
            v8 = NULL;
            v9 = NULL;
        } else {
            v8 = (void *)sub_140324c10(0, (uint32_t)(v10 << 4), 8) /* likely */;
            local_a0 = (uint64_t)v8;
            v9 = v8;
        }
    }
    memset(v8, 0, (int64_t)(int32_t)a4 << 4) /* likely */;
    if (a4 != 0) {
        v11 = a8;
        v12 = 0;
        do {
            v13 = a2 * a3;
            v14 = v4 + (uint64_t)g_1422dc4f4;
            v15 = v9 + ((int64_t)(int32_t)v12 << 4);
            *(uint64_u *)v15 = v13 * v12 * *(uint32_u *)v14 + v11;
            *(uint32_u *)(v15 + 8) = a2 * *(uint32_u *)v14;
            *(uint32_u *)(v15 + 12) = v13 * *(uint32_u *)v14;
            v16 = v12 + 1;
            v12 = v16;
        } while (v12 < a4);
    }
    local_d0 = 0;
    v17 = local_b0 + 160;
    v18 = *(ptr_u *)v17;
    v19 = *(ptr_u *)v18;
    local_d0 = 0;
    VTCALL(v19, 6)(v18, &local_78, v9, &local_d0) /* likely */;
    local_b8 = 0;
    local_c0 = 0;
    v20 = *(uint32_u *)local_60;
    if (((v20 & 0x20) != 0 && v3 == 0) || (v20 & 8) != 0) {
        v21 = (void *)local_a8;
        local_90 = (uint32_t)sub_140db6690(*(uint32_u *)v21, v3);
        local_8c = 8;
        local_84 = local_c8;
        v22 = *(ptr_u *)v17;
        v23 = *(ptr_u *)v22;
        local_b8 = 0;
        VTCALL(v23, 7)(v22, local_d0, &local_90, &local_b8) /* likely */;
        if (*(uint32_u *)&g_1423b8e00 != 0 && v3 != 0) {
            local_90 = *(uint32_u *)v21;
            v24 = *(ptr_u *)v17;
            v25 = *(ptr_u *)v24;
            local_c0 = 0;
            VTCALL(v25, 7)(v24, local_d0, &local_90, &local_c0) /* likely */;
        }
    }
    v26 = (struct class_141e3fae8 *)sub_14038f5c0(200) /* likely */;
    local_a8 = (uint64_t)v26;
    if (v26 != NULL) {
        v27 = (void *)local_c0;
        v28 = (void *)local_b8;
        v29 = (void *)local_d0;
        v26->f0x8_32 = 0;
        v26->vt = (void *)&g_141e3fad0;
        v26->f0x10_64 = (uint64_t)&g_141b5d378;
        v26->f0x18_64 = (uint64_t)v28;
        if (v28 != NULL) {
            VCALL(v28, 1)(v28, 0) /* likely */;
        }
        v26->f0x20_64 = (uint64_t)v27;
        if (v27 != NULL) {
            VCALL(v27, 1)(v27) /* likely */;
        }
        v26->f0x28_64 = 0;
        v26->f0x30_64 = 0;
        local_e8 = (uint64_t)sub_1402d3310;
        eh_vector_constructor_iterator((void *)v26 + 56, 16, 6, sub_1402d32a0);
        v26->f0x98_32 = a2;
        v26->f0x9c_32 = a3;
        v26->f0xa0_32 = a4;
        v26->f0xa4_32 = local_c8;
        v26->f0xa8_32 = local_d8;
        v26->f0xb0_64 = local_b0;
        v26->f0xb8_32 = 0;
        v26->vt = (void *)&g_141e3fae8;
        v26->f0x10_64 = (uint64_t)&g_141b5d378;
        v26->f0xc0_64 = (uint64_t)v29;
        if (v29 != NULL) {
            VCALL(v29, 1)(v29) /* likely */;
        }
    }
    v30 = (void *)local_c0;
    if (v30 != NULL) {
        VCALL(v30, 2)(v30) /* likely */;
    }
    v31 = (void *)local_b8;
    if (v31 != NULL) {
        VCALL(v31, 2)(v31) /* likely */;
    }
    v32 = (void *)local_d0;
    if (v32 != NULL) {
        VCALL(v32, 2)(v32) /* likely */;
    }
    if (v9 != NULL) {
        sub_140324820(v9) /* likely */;
    }
    return (uint64_t)v26;
}
