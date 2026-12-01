/* sub_14054ccc0 @ 0x14054ccc0
 * 422 bytes, 19 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054cd03 sub_1402d7bd0
 *   0x14054cd23 sub_140324c10
 *   0x14054cd68 sub_140324c10
 *   0x14054cd81 memcpy (import)
 *   0x14054cdaf sub_1402d7bd0
 *   0x14054cdcf sub_140324c10
 *   0x14054cde9 memset (import)
 *   0x14054cdf3 sub_1402d8f80
 *   0x14054ce0a sub_1402dcb20
 *   0x14054ce1d sub_1403a4720
 *   0x14054ce3c sub_140324820
 *   0x14054ce4d __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422c20fc g_1422c20fc read 4
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i64@rax sub_14054ccc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14054ccc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054ccc0_0) == 12, "");

// 0x14054ccc0 sub_14054ccc0 (422 bytes)
// likely: the result (heuristic)
uint64_t sub_14054ccc0(struct s_14054ccc0_0 *a1, uint64_t a2)
{
    int32_t v1, v4, v6, v8, v10, v12, v14;
    void *v2;
    uint64_t v3, v7, v13, v15, v16;
    uint32_t v5, v9, v11;
    uint64_t local_68;
    uint8_t local_60[8];
    uint128_t local_58;
    uint128_t local_48;

    local_68 = 0;
    *(uint64_u *)local_60 = 4;
    v1 = (uint32_t)sub_1402d7bd0(4, 0, 1);
    *(uint32_u *)&local_60[4] = v1;
    v2 = (void *)local_68;
    if (v2 != NULL || v1 >= 1) {
        v2 = (void *)sub_140324c10(v2, (uint32_t)v1, 8) /* likely */;
        local_68 = (uint64_t)v2;
    }
    *(uint32_u *)v2 = *(uint32_u *)&g_1422c20fc;
    if ((void *)&local_68 == a1) {
        v3 = *(uint32_u *)local_60;
    } else {
        v4 = a1->f0x8_32;
        if (v4 < 1) {
            v3 = *(uint32_u *)local_60;
        } else {
            v5 = *(uint32_u *)local_60;
            v6 = v4 + v5;
            v7 = local_68;
            if (v6 <= *(int32_u *)&local_60[4]) {
                v8 = v5;
            } else {
                *(uint32_u *)&local_60[4] = v6;
                if (v7 != 0 || v6 >= 1) {
                    v7 = sub_140324c10(v7, (uint32_t)v6, 8) /* likely */;
                    local_68 = v7;
                    v8 = *(uint32_u *)local_60;
                } else {
                    v8 = v5;
                }
            }
            memcpy(v8 + v7, a1->f0x0_64, (int64_t)(int32_t)a1->f0x8_32) /* likely */;
            v3 = *(uint32_u *)local_60 + a1->f0x8_32;
        }
    }
    v9 = a1->f0x8_32;
    v10 = ((v9 + 15) & 0xfffffff0) - v9;
    v11 = (uint32_t)v10 + v3;
    *(uint32_u *)local_60 = v11;
    v12 = *(uint32_u *)&local_60[4];
    if ((int32_t)v11 <= v12) {
        v13 = local_68;
    } else {
        v14 = (uint32_t)sub_1402d7bd0(v11, (uint32_t)v12, 1);
        *(uint32_u *)&local_60[4] = v14;
        v13 = local_68;
        if (v13 != 0 || v14 >= 1) {
            v13 = sub_140324c10(v13, (uint32_t)v14, 8) /* likely */;
            local_68 = v13;
        }
    }
    memset((int32_t)v3 + v13, 0, (int64_t)v10) /* likely */;
    sub_1402d8f80(&local_58);
    sub_1402dcb20(local_68 + 4, a1->f0x8_32 - 4, &local_58);
    v15 = sub_1403a4720(&local_68, a2, *(uint64_u *)&g_1423b8e88);
    local_58 = 0;
    local_48 = 0;
    *(uint64_u *)local_60 = 0;
    v16 = local_68;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        v15 = (uint32_t)v15;
    }
    return v15;
}
