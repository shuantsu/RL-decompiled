/* sub_140d8de60 @ 0x140d8de60
 * 1079 bytes, 46 blocks, 282 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8dee0 EOS_ProductUserId_ToString (import)
 *   0x140d8def2 sub_140312940
 *   0x140d8df01 sub_140d8be50
 *   0x140d8df29 sub_140396550
 *   0x140d8df3e sub_140324820
 *   0x140d8df5a (indirect)
 *   0x140d8df77 (indirect)
 *   0x140d8df88 sub_14038f5c0
 *   0x140d8dfe1 (indirect)
 *   0x140d8e004 (indirect)
 *   0x140d8e017 sub_14038f5c0
 *   0x140d8e048 (indirect)
 *   0x140d8e065 (indirect)
 *   0x140d8e082 sub_140d898a0
 *   0x140d8e09e sub_140d87340
 *   0x140d8e0b9 (indirect)
 *   0x140d8e0d3 (indirect)
 *   0x140d8e0f6 (indirect)
 *   0x140d8e10c sub_140d8bf10
 *   0x140d8e142 sub_14038e7a0
 *   0x140d8e169 sub_14038e7a0
 *   0x140d8e19f EOS_RTCAudioModeration_UpdateSendingSignature (import)
 *   0x140d8e1c7 sub_14038f780
 *   0x140d8e1ef sub_14038f780
 *   0x140d8e206 sub_140324820
 *   0x140d8e21f sub_140324820
 *   0x140d8e238 sub_140324820
 *   0x140d8e254 (indirect)
 *   0x140d8e26d (indirect)
 *   0x140d8e27e __security_check_cookie
 * structure: 23 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2e8f0 u"UpdateRTCSendingSignature: Missing UserID"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2f2d0 g_141e2f2d0 stored
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140d8de60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d8de60_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8de60_3) == 64, "");

struct s_140d8de60_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8de60_2) == 12, "");

struct s_140d8de60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8de60_32) == 64, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct class_141e2f2d0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x88_64 */

struct s_140d8de60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8de60_33) == 200, "");

// 0x140d8de60 sub_140d8de60 (1079 bytes)
// likely: that there is no result (heuristic)
void sub_140d8de60(void *a1, uint64_t a2, struct s_140d8de60_2 *a3, struct s_140d8de60_3 *a4, uint64_t a5)
{
    struct s_140d8de60_32 *v1;
    uint64_t v2, v16, v17, v18, v21;
    struct class_141e2a168 *v3;
    void *v4, *v5, *v7, *v8, *v9, *v10, *v11, *v13, *v14, *v15, *v19, *v20, *v22, *v23;
    struct class_141e2f2d0 *v6;
    struct s_140d8de60_33 *v12;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint8_t local_2e8[8];
    uint8_t local_2e0[8];
    uint64_t local_2d8;
    uint8_t local_2d0[8];
    uint64_t local_2c8;
    uint8_t local_2c0[8];
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint32_t local_288;
    uint32_t local_284;
    uint64_t local_280;
    uint64_t local_278;
    uint8_t local_268[56];
    uint64_t local_230;
    uint8_t local_228[56];
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint8_t local_1d8[56];
    uint64_t local_1a0;
    uint8_t local_198[128];
    uint64_t local_118;
    uint8_t local_108[128];
    uint64_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58;

    local_2b8 = (uint64_t)a1;
    local_280 = (uint64_t)a4;
    v1 = (struct s_140d8de60_32 *)a5;
    local_278 = (uint64_t)v1;
    local_78 = 0;
    local_68 = 0;
    local_58 = 0;
    *(uint32_u *)local_2e8 = 33;
    EOS_ProductUserId_ToString(a2, &local_78, local_2e8) /* likely */;
    sub_140312940(&local_2f8, &local_78);
    v2 = sub_140d8be50(a1 + 16, &local_2f8);
    if ((v2 == 0 ? 0 : v2 + 16) != 0) {
        v3 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
        if (v3 != NULL) {
            v3->f0x8_64 = 0;
            v3->f0x10_64 = 0;
            v3->f0x18_64 = 0;
            v3->f0x20_64 = 0;
            v3->f0x28_64 = 0;
            v3->f0x30_64 = 0;
            v3->f0x38_64 = 0;
            v3->vt = (void *)&g_141e2a168;
            v3->f0x40_64 = 0;
        }
        *(ptr_u *)local_2e8 = local_268;
        local_230 = 0;
        v4 = (void *)a4->f0x38_64;
        if (v4 != NULL) {
            local_230 = VCALL(v4, 0)(v4, local_268) /* likely */;
        }
        *(ptr_u *)local_2e8 = local_228;
        local_1f0 = 0;
        v5 = (void *)v1->f0x38_64;
        if (v5 != NULL) {
            local_1f0 = VCALL(v5, 0)(v5, local_228) /* likely */;
        }
        local_1e8 = a2;
        local_1a0 = 0;
        v6 = (struct class_141e2f2d0 *)sub_14038f5c0(144) /* likely */;
        v6->vt = (void *)&g_141e2f2d0;
        v6->f0x40_64 = 0;
        v7 = (void *)local_230;
        if (v7 != NULL) {
            if ((void *)v7 != local_268) {
                v6->f0x40_64 = (uint64_t)v7;
                local_230 = 0;
            } else {
                v6->f0x40_64 = VCALL(v7, 1)(v7, (void *)v6 + 8) /* likely */;
                v8 = (void *)local_230;
                if (v8 != NULL) {
                    VCALL(v8, 4)(v8, (void *)v8 != local_268) /* likely */;
                    local_230 = 0;
                }
            }
        }
        sub_140d898a0((void *)v6 + 72, local_228);
        v6->f0x88_64 = local_1e8;
        local_1a0 = (uint64_t)v6;
        sub_140d87340(local_1d8, (void *)v3 + 8);
        v9 = (void *)local_1a0;
        if (v9 != NULL) {
            VCALL(v9, 4)(v9, (void *)v9 != local_1d8) /* likely */;
        }
        v10 = (void *)local_1f0;
        if (v10 != NULL) {
            VCALL(v10, 4)(v10, (void *)v10 != local_228) /* likely */;
            local_1f0 = 0;
        }
        v11 = (void *)local_230;
        if (v11 != NULL) {
            VCALL(v11, 4)(v11, (void *)v11 != local_268) /* likely */;
        }
        v12 = (struct s_140d8de60_33 *)local_2b8;
        sub_140d8bf10((void *)v12 + 16, local_2e0, &local_2f8);
        local_2b0 = 1;
        local_284 = 0;
        local_2a8 = a2;
        if (a3->f0x8_32 == 0) {
            v13 = (void *)&g_141a682c0;
        } else {
            v13 = (void *)a3->f0x0_64;
        }
        sub_14038e7a0(local_108, v13);
        local_2a0 = local_88;
        sub_14038e7a0(local_198, *(uint32_u *)local_2c0 != 0 ? local_2c8 : (uint64_t)&g_141a682c0);
        local_298 = local_118;
        local_290 = local_2d8;
        local_288 = *(uint32_u *)local_2d0;
        EOS_RTCAudioModeration_UpdateSendingSignature(v12->f0xc0_64, &local_2b0, v3, sub_140d68e10) /* likely */;
        v14 = (void *)local_118;
        if (v14 != NULL) {
            *(uint8_t *)v14 = 0;
            if (local_118 != (uint64_t)local_198) {
                sub_14038f780();
            }
        }
        v15 = (void *)local_88;
        if (v15 != NULL) {
            *(uint8_t *)v15 = 0;
            if (local_88 != (uint64_t)local_108) {
                sub_14038f780();
            }
        }
        *(uint64_u *)local_2c0 = 0;
        v16 = local_2c8;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
            local_2c8 = 0;
        }
        *(uint64_u *)local_2d0 = 0;
        v17 = local_2d8;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
            local_2d8 = 0;
        }
        local_2f0 = 0;
        v18 = local_2f8;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
            local_2f8 = 0;
        }
        v19 = (void *)a4->f0x38_64;
        if (v19 != NULL) {
            VCALL(v19, 4)(v19, v19 != a4) /* likely */;
            a4->f0x38_64 = 0;
        }
        v20 = (void *)v1->f0x38_64;
        if (v20 != NULL) {
            VCALL(v20, 4)(v20, v20 != v1) /* likely */;
            v1->f0x38_64 = 0;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"UpdateRTCSendingSignature: Missing UserID") /* likely */;
        local_2f0 = 0;
        v21 = local_2f8;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
            local_2f8 = 0;
        }
        v22 = (void *)a4->f0x38_64;
        if (v22 != NULL) {
            VCALL(v22, 4)(v22, v22 != a4) /* likely */;
            a4->f0x38_64 = 0;
        }
        v23 = (void *)v1->f0x38_64;
        if (v23 != NULL) {
            VCALL(v23, 4)(v23, v23 != v1) /* likely */;
            v1->f0x38_64 = 0;
        }
    }
    return;
}
