/* sub_140fc1f50 @ 0x140fc1f50
 * 559 bytes, 25 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc1ff2 sub_140fc6700
 *   0x140fc2001 sub_140fc4ca0
 *   0x140fc2048 sub_140fc6700
 *   0x140fc2057 sub_140fc4ca0
 *   0x140fc2089 memset (import)
 *   0x140fc209e sinf (import)
 *   0x140fc20a6 sub_140fbff60
 *   0x140fc20b2 sub_140fc6de0
 *   0x140fc20ca sub_14170a520
 *   0x140fc211c sub_140fbffd0
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14238f858 g_14238f858 addr|indexed
 * interface:
 *   signature: i32@rax sub_140fc1f50(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r11, r12, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fc1f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc1f50_0) == 49, "");

struct s_140fbff60_1; /* likely: accessed elsewhere (types.h) */

// 0x140fc1f50 sub_140fc1f50 (559 bytes)
// likely: the result (heuristic)
int32_t sub_140fc1f50(struct s_140fc1f50_0 *a1, uint128_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9;
    uint8_t v4;
    struct s_140fbff60_1 *v10;
    uint64_t v11, v14;
    uint128_t v12;
    void *v13;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;

    v1 = a3 >> 12;
    v2 = v1 & 0xffff7;
    v3 = a3 & 0xf00;
    v4 = a3 - ((v1 - v2) >> 3);
    v5 = (v2 << 12) | v4 | v3;
    if (v4 == 0 || v4 > 7) {
        return 2;
    }
    v6 = v5 >> 12;
    if ((v6 & 0x63f) != v6) {
        return 2;
    }
    if (v3 != 256) {
        v7 = 1;
    } else if (v4 < 2) {
        v7 = 1;
    } else {
        if (sub_140fc6700(a1, v5) != 0) {
            v7 = 1;
        } else {
            v7 = (int32_t)-(int32_t)(sub_140fc4ca0(a1, v5) != 0) + 2;
        }
        if (((uint8_t)(v5 >> 12) & 4) != 0) {
            if (v7 != 1) {
                return v7;
            }
            v8 = v6 & 0xffffb;
            v9 = (uint8_t)(v5 - ((v6 - v8) >> 2)) | (v8 << 12) | (v5 & 0xf00);
            if (sub_140fc6700(a1, v9) == 0) {
                v7 = (int32_t)-(int32_t)(sub_140fc4ca0(a1, v9) != 0) + 2;
            }
        }
        if (v7 != 1) {
            return v7;
        }
    }
    v10 = (struct s_140fbff60_1 *)a5;
    v11 = (uint8_t)a3;
    if ((uint8_t)a3 != 0) {
        memset(v10, 0, v11 << 2) /* likely */;
    }
    if (v6 != 3 || a1->f0x30_8 != 1) {
        if (sub_140fc6de0(a1, v5) == 0) {
            return 2;
        }
        v12 = sub_14170a520((uint32_t)a2, __noarg, __noarg, /*out rsi*/ &v11, /*out rbx*/ &v13);
        local_38 = v12;
        local_30 = v_shuffle32x4(v12, v12, 1, 0, 4, 4);
        local_34 = 0;
        sub_140fbffd0(v13, v4 > 3 ? (uint32_t)v4 : (uint32_t)((uint64_t)v4 + 2), &local_38, 1.0f, g_14238f858 + ((uint64_t)(uint32_t)((uint64_t)v4 - 1) << 3), v10);
    } else {
        sub_140fbff60(sinf(a2) /* likely */, v10);
    }
    v14 = (uint64_t)v10 + (((uint64_t)(uint32_t)(v11 + 7) & 0xfffffff8) << 2);
    if ((uint64_t)v10 >= v14) {
        return v7;
    }
    for (;;) {
        *(uint128_u *)v10 = v_fsqrt32x4(*(uint128_u *)v10);
        v10 = (void *)v10 + 16;
        if ((uint64_t)v10 >= v14) {
            return v7;
        }
    }
}
