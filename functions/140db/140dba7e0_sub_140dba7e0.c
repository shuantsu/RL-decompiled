/* sub_140dba7e0 @ 0x140dba7e0
 * 669 bytes, 15 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dba8a6 sub_14038f5c0
 *   0x140dba8d0 (indirect)
 *   0x140dba92c (indirect)
 *   0x140dba945 (indirect)
 *   0x140dba98e (indirect)
 *   0x140dba9c3 (indirect)
 *   0x140dba9e4 (indirect)
 *   0x140dbaa16 (indirect)
 *   0x140dbaa35 sub_140dad550
 *   0x140dbaa47 (indirect)
 *   0x140dbaa56 (indirect)
 *   0x140dbaa64 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422dc4e8 g_1422dc4e8 read|addr|indexed 4
 *   0x1422dc4ec g_1422dc4ec read|addr|indexed 4
 *   0x1422dc4f4 g_1422dc4f4 read|addr|indexed 4
 * interface:
 *   signature: void sub_140dba7e0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dba7e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64; /* struct s_140dba7e0_32 * */
    uint8_t _pad_0xb8[8];
    uint64_t f0xc0_64; /* pointer */
    uint8_t _pad_0xc8[4];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dba7e0_0) == 205, "");

struct s_140dba7e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dba7e0_32) == 176, "");

// 0x140dba7e0 sub_140dba7e0 (669 bytes)
// likely: that there is no result (heuristic)
void sub_140dba7e0(struct s_140dba7e0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v14, *v16, *v17, *v18, *v19, *v20, *v21, *v24, *v29;
    uint32_t v2, v4, v5, v6, v8, v9, v10, v11, v12, v13, v23, v25, v26;
    uint64_t v3, v22;
    uint8_t v7;
    bool v15, v28;
    struct s_140dba7e0_32 *v27;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[8];
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[12];
    uint32_t local_5c;

    v1 = (void *)a5;
    v2 = a3 * a1->f0xa4_32 + a2;
    v3 = (int64_t)(int32_t)a1->f0xa8_32 * 48;
    v4 = *(uint32_u *)(g_1422dc4e8 + v3);
    v5 = *(uint32_u *)(g_1422dc4ec + v3);
    v6 = *(uint32_u *)(g_1422dc4f4 + v3);
    v7 = (uint8_t)a2 & 0x1f;
    v8 = lshr32(a1->f0x98_32, v7);
    v9 = v8 >= v4 ? v8 : v4;
    local_ac = v9;
    v10 = lshr32(a1->f0x9c_32, v7);
    v11 = v10 >= v5 ? v10 : v5;
    local_b0 = v11;
    v12 = (v4 - 1 + v9) / v4;
    v13 = (v5 - 1 + v11) / v5;
    local_a8 = 0;
    if (a4 == 0 || (a1->f0xcc_8 & 0x40) != 0) {
        v14 = (void *)a1->f0xc0_64;
        VCALL(v14, 10)(v14, local_80, v4, v5) /* likely */;
        *(uint32_u *)local_80 = local_ac;
        *(uint32_u *)&local_80[4] = local_b0;
        local_78 = 1;
        local_74 = 1;
        *(uint64_u *)&local_68[4] = 3;
        v15 = a4 != 0;
        local_5c = v15 ? (uint32_t)0x10000 : 0x20000;
        local_b8 = 0;
        v16 = *(ptr_u *)(a1->f0xb0_64 + 160);
        v17 = *(ptr_u *)v16;
        local_b8 = 0;
        VTCALL(v17, 5)(v16, local_80, 0, &local_b8) /* likely */;
        v18 = (void *)local_b8;
        if (v18 == NULL) {
            v19 = NULL;
        } else {
            local_a8 = (uint64_t)v18;
            VCALL(v18, 1)(v18) /* likely */;
            v19 = v18;
            v18 = (void *)local_b8;
        }
        v20 = *(ptr_u *)(a1->f0xb0_64 + 168);
        VCALL(v20, 46)(v20, v18, 0, 0, 0, 0, a1->f0xc0_64, v2, 0) /* likely */;
        v21 = *(ptr_u *)(a1->f0xb0_64 + 168);
        VCALL(v21, 14)(v21, local_b8, 0, (uint32_t)v15 + 1, 0, &local_90) /* likely */;
        v22 = local_90;
        local_a0 = v22;
        v23 = local_88;
        *(uint32_u *)v1 = v23;
        local_98 = v23;
        v24 = (void *)local_b8;
        if (v24 != NULL) {
            VCALL(v24, 2)(v24) /* likely */;
        }
        v25 = v23;
    } else {
        v22 = sub_14038f5c0(v13 * v12 * v6) /* likely */;
        local_a0 = v22;
        v26 = v12 * v6;
        *(uint32_u *)v1 = v26;
        local_98 = v26;
        v19 = NULL;
        v25 = v26;
    }
    v27 = (struct s_140dba7e0_32 *)a1->f0xb0_64;
    *(uint64_u *)local_80 = a1->f0xc0_64;
    local_78 = v2;
    local_74 = local_84;
    local_70 = (uint64_t)v19;
    v28 = v19 == NULL;
    if (!v28) {
        VCALL(v19, 1)(v19) /* likely */;
    }
    *(uint64_u *)local_68 = v22;
    *(uint32_u *)&local_68[8] = v25;
    local_5c = local_94;
    sub_140dad550((void *)v27 + 8, &local_b0, local_80, 0);
    v29 = (void *)local_70;
    if (v29 != NULL) {
        VCALL(v29, 2)(v29) /* likely */;
    }
    if (!v28) {
        VCALL(v19, 2)(v19) /* likely */;
    }
    return;
}
