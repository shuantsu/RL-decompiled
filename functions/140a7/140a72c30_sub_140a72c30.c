/* sub_140a72c30 @ 0x140a72c30
 * 966 bytes, 9 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a72c88 sub_140a8b540
 *   0x140a72cd0 sub_140a8f7d0
 *   0x140a72cd8 sub_14041a810
 *   0x140a72d0f sub_140a82230
 *   0x140a72d6d sub_140a74970
 *   0x140a72db7 sub_140550340
 *   0x140a72dc4 atexit
 *   0x140a72de6 (indirect)
 *   0x140a72e1e sub_140a8f7d0
 *   0x140a72e26 sub_14041a810
 *   0x140a72e5d sub_140a82230
 *   0x140a72eb8 sub_140a74970
 *   0x140a72eef sub_140a8f7d0
 *   0x140a72ef7 sub_14041a810
 *   0x140a72f2e sub_140a82230
 *   0x140a72f8c sub_140a74970
 *   0x140a72f91 sub_14041a690
 *   0x140a72faa (indirect)
 * tail calls:
 *   sub_140a8f0f0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141b87330 g_141b87330 stored
 *   0x1422b1520 g_1422b1520 read 16
 *   0x1424f3898 g_1424f3898 write|arg 8
 *   0x1424f38a8 g_1424f38a8 write 16
 *   0x1424f38b8 g_1424f38b8 read|write 1,4
 *   0x1424f38c0 g_1424f38c0 read|write 8
 *   0x1424f38c8 g_1424f38c8 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505ff8 g_142505ff8 read 4
 *   0x142505ffc g_142505ffc read 4
 * interface:
 *   signature: void sub_140a72c30(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a72c30 sub_140a72c30 (966 bytes)
// likely: that there is no result (heuristic)
void sub_140a72c30(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v7, v9, v10, v12, v13;
    uint64_t v4, v11, v14, v15;
    float v5, v6;
    void *v8, *v16;
    uint64_t local_98;
    uint128_t local_90;

    v1 = *(uint32_u *)&g_142505ff8;
    v2 = *(uint32_u *)&g_142505ffc;
    sub_140a8b540(&g_142505eb0, a4);
    local_98 = 0;
    v3 = a5;
    local_90 = v_fmul32x4(*(uint128_u *)&g_1422b1520, ((uint128_t)v3 << 96) | (((uint128_t)v3 << 64) | (((uint64_t)v3 << 32) | v3)));
    v4 = *(uint64_u *)sub_140a8f7d0(&g_142505eb0, a3);
    sub_140a82230(sub_14041a810(), v4, &local_98, &local_90, 1, 0xbf800000bf800000, 0x4000000040000000);
    v5 = (float)(int64_t)(uint64_t)a2;
    v6 = (float)(int64_t)(uint64_t)a1;
    sub_140a74970(1.0f, 1.0f, v6, v5, 0x3f800000, 0x3f800000, v6, v5, v1, v2, v1, v2, 0);
    v7 = *(uint32_u *)&g_1424f38c8;
    if (((uint8_t)v7 & 1) == 0) {
        *(uint32_u *)&g_1424f38c8 = v7 | 1;
        *(uint128_u *)&g_1424f38a8 = 0;
        *(uint32_u *)&g_1424f38b8 = *(uint32_u *)&g_1424f38b8 & 0xfffffffe;
        *(ptr_u *)&g_1424f3898 = (void *)&g_141b87330;
        *(uint64_u *)&g_1424f38c0 = 0;
        sub_140550340(&g_1424f3898);
        atexit(sub_141a03cf0);
    }
    if ((*(uint8_t *)&g_1424f38b8 & 1) == 0) {
        for (;;) {
        }
    }
    v8 = *(ptr_u *)&g_1424f43b0;
    VCALL(v8, 151)(v8, *(uint64_u *)&g_1424f38c0) /* likely */;
    v9 = a6;
    if (v9 != 0) {
        v10 = a7;
        local_90 = v_fmul32x4(*(uint128_u *)&g_1422b1520, ((uint128_t)v10 << 96) | (((uint128_t)v10 << 64) | (((uint64_t)v10 << 32) | v10)));
        v11 = *(uint64_u *)sub_140a8f7d0(&g_142505eb0, v9);
        sub_140a82230(sub_14041a810(), v11, &local_98, &local_90, 1, 0xbf800000bf800000, 0x4000000040000000);
        sub_140a74970(1.0f, 1.0f, v6, v5, 0x3f800000, 0x3f800000, (float)(int64_t)(uint64_t)(a1 >> 1), (float)(int64_t)(uint64_t)(a2 >> 1), v1, v2, v1, v2, 0);
    }
    v12 = a8;
    if (v12 != 0) {
        v13 = a9;
        local_90 = v_fmul32x4(*(uint128_u *)&g_1422b1520, ((uint128_t)v13 << 96) | (((uint128_t)v13 << 64) | (((uint64_t)v13 << 32) | v13)));
        v14 = *(uint64_u *)sub_140a8f7d0(&g_142505eb0, v12);
        sub_140a82230(sub_14041a810(), v14, &local_98, &local_90, 1, 0xbf800000bf800000, 0x4000000040000000);
        sub_140a74970(1.0f, 1.0f, v6, v5, 0x3f800000, 0x3f800000, (float)(int64_t)(uint64_t)(a1 >> 2), (float)(int64_t)(uint64_t)(a2 >> 2), v1, v2, v1, v2, 0);
    }
    v15 = sub_14041a690();
    v16 = *(ptr_u *)&g_1424f43b0;
    VCALL(v16, 151)(v16, v15) /* likely */;
    sub_140a8f0f0(&g_142505eb0, a4); return;
}
