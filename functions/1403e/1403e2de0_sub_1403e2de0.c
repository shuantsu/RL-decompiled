/* sub_1403e2de0 @ 0x1403e2de0
 * 446 bytes, 18 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e2e2a sub_140396550
 *   0x1403e2e41 sub_140398300
 *   0x1403e2f3c CreateProcessW (import)
 *   0x1403e2f78 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b79da0 u"CreateProc %s %s"
 *   0x141b79dc8 u"%s %s"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_1403e2de0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1403e2de0 sub_1403e2de0 (446 bytes)
// likely: the result (heuristic)
uint64_t sub_1403e2de0(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1, v3, v5;
    int32_t v2;
    uint16_t v4;
    void *v6, *v8;
    uint64_t v7, v9;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint16_t local_68;
    uint16_t local_66;
    uint64_t local_60;
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_38;
    uint32_t local_28;

    sub_140396550(*(uint64_u *)&g_1422b1420, 771, u"CreateProc %s %s", a1, a2) /* likely */;
    sub_140398300(&local_d8, u"%s %s", a1, a2) /* likely */;
    local_c8 = 24;
    local_c0 = 0;
    v1 = a8;
    local_b8 = v1;
    v2 = a7;
    if (v2 > -1) {
        if (v2 < 1) {
            v3 = 32;
        } else {
            v3 = v2 == 1 ? (uint32_t)0x8000 : 128;
        }
    } else {
        v3 = v2 != -1 ? (uint32_t)64 : 0x4000;
    }
    if (a5 != 0) {
        v4 = 0;
        v5 = 1;
    } else if (a4 == 0) {
        v5 = 0;
        v4 = 0;
    } else {
        v4 = 7;
        v5 = 1;
    }
    local_a8 = 104;
    local_a0 = 0;
    local_98 = 0;
    local_88 = 0x80000000;
    local_84 = 0x80000000;
    local_80 = 0x80000000;
    local_7c = 0x80000000;
    local_78 = 0;
    local_70 = 0;
    local_6c = v5;
    local_68 = v4;
    local_66 = 0;
    local_60 = 0;
    local_58 = 0;
    local_48 = 0;
    if ((uint32_t)CreateProcessW(0, local_d8, &local_c8, &local_c8, v1, a3 == 0 ? v3 : v3 | 8, 0, a9, &local_a8, &local_38) /* likely */ != 0) {
        v6 = (void *)a6;
        if (v6 != NULL) {
            *(uint32_u *)v6 = local_28;
        }
        v7 = local_38;
    } else {
        v8 = (void *)a6;
        if (v8 != NULL) {
            *(uint32_u *)v8 = 0;
        }
        v7 = 0;
    }
    local_d0 = 0;
    v9 = local_d8;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return v7;
}
