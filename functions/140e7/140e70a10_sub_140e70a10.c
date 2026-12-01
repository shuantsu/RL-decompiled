/* sub_140e70a10 @ 0x140e70a10
 * 562 bytes, 18 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e70a56 (indirect)
 *   0x140e70a63 (indirect)
 *   0x140e70ab1 (indirect)
 *   0x140e70ad6 QueryPerformanceCounter (import)
 *   0x140e70b12 sub_140398300
 *   0x140e70b4e lstrlenW (import)
 *   0x140e70b71 sub_14038f5c0
 *   0x140e70b81 memset (import)
 *   0x140e70ba8 WideCharToMultiByte (import)
 *   0x140e70bbf (indirect)
 *   0x140e70be5 sub_14038f780
 *   0x140e70bf5 (indirect)
 *   0x140e70c0b sub_140324820
 *   0x140e70c1c __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e52918 u"%s +%.3fs\n"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x142512c60 g_142512c60 read 8
 *   0x142512c68 g_142512c68 read 8
 *   0x142513250 g_142513250 read 8
 * interface:
 *   signature: i64@rax sub_140e70a10(i64 a0@rcx (likely))  [parameters likely, at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140e70a10 sub_140e70a10 (562 bytes)
// likely: the result; parameter a1 (heuristic)
uint64_t sub_140e70a10(uint64_t a1)
{
    void *v1, *v2, *v5, *v6, *v15;
    uint64_t v3, v8, v11, v12, v13, v16;
    uint32_t v4, v9, v14;
    double v7;
    bool v10;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint32_t local_c8;
    uint8_t local_c4[132];
    uint64_t local_40;

    v1 = *(ptr_u *)&g_1422b1420;
    if (v1 != NULL) {
        VCALL(v1, 7)(v1) /* likely */;
        v2 = *(ptr_u *)&g_1422b1420;
        VCALL(v2, 2)(v2) /* likely */;
    }
    v3 = *(uint64_u *)&g_142512c68;
    v4 = (uint32_t)v3 == 0 ? 0 : (uint32_t)(v3 - 1);
    if (v4 == 0) {
        return v4;
    }
    v5 = *(ptr_u *)&g_1423b8e88;
    v6 = (void *)VCALL(v5, 3)(v5, (uint32_t)v3 != 0 ? *(uint64_u *)&g_142512c60 : (uint64_t)&g_141a682c0, 8, *(uint64_u *)&g_1422b1418, 0) /* likely */;
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    if (!(*(double_u *)&g_142513250 > 0.0)) {
        v7 = 0.0;
    } else {
        QueryPerformanceCounter(&local_e8, __noarg, __noarg, 0.0) /* likely */;
        v7 = (double)(int64_t)local_e8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - *(double_u *)&g_142513250;
    }
    sub_140398300(&local_e0, u"%s +%.3fs\n", a1, v7) /* likely */;
    v8 = *(uint64_u *)(*(uint64_u *)v6 + 8);
    v9 = *(uint32_u *)local_d8;
    v10 = v9 == 0;
    local_c8 = 0;
    if (v10) {
        v11 = (uint64_t)&g_141a682c0;
    } else {
        v11 = local_e0;
        if (v11 == 0) {
            local_40 = 0;
            v12 = 0;
            goto L_b12;
        }
    }
    v13 = lstrlenW(v11) /* likely */;
    v14 = (v13 << 1) + 2;
    if (v14 < 129) {
        v12 = (uint64_t)local_c4;
    } else {
        v12 = sub_14038f5c0(v14) /* likely */;
    }
    memset(v12, 0, v14) /* likely */;
    WideCharToMultiByte(local_c8, 0, v11, (uint32_t)v13, v12, v14, 0, 0) /* likely */;
    local_40 = v12;
L_b12:
    ((fn_t)v8)(v6, v12, v10 ? 0 : v9 - 1) /* likely */;
    v15 = (void *)local_40;
    if (v15 != NULL) {
        *(uint8_t *)v15 = 0;
        if (local_40 != (uint64_t)local_c4) {
            sub_14038f780();
        }
    }
    v6 = (void *)VCALL(v6, 0)(v6, 1) /* likely */;
    *(uint64_u *)local_d8 = 0;
    v16 = local_e0;
    if (v16 != 0) {
        v6 = (void *)sub_140324820(v16) /* likely */;
    }
    return (uint64_t)v6;
}
