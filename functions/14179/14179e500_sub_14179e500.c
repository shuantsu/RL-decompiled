/* sub_14179e500 @ 0x14179e500
 * 534 bytes, 13 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc160
 * calls:
 *   0x14179e58d sub_14178c900
 *   0x14179e59c sub_14178cb20
 *   0x14179e609 sub_14178ccf0
 *   0x14179e621 memset (import)
 *   0x14179e635 sub_14178d230
 *   0x14179e6ed sub_14178ca60
 *   0x14179e6ff __security_check_cookie
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_14179e500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14179e500 sub_14179e500 (534 bytes)
// likely: the result (heuristic)
int8_t sub_14179e500(void *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1;
    uint32_t v2, v4, v7, v9, v11, v13, v16;
    void *v3, *v5, *v6, *v10, *v12, *v15;
    uint64_t v8, v14;
    uint8_t local_338[8];
    uint64_t local_330;
    uint64_t local_328;
    uint128_t local_320;
    uint8_t local_310[8];
    uint8_t local_308[8];
    uint32_t local_300;
    uint32_t local_2fc;
    uint32_t local_2f8;
    uint64_t local_2f0;
    uint128_t local_2e8;
    uint8_t local_2d8;
    uint64_t local_2d0;
    uint32_t local_2c8;
    uint64_t local_2b8;
    uint32_t local_284;
    uint64_t local_280;
    uint64_t local_268;
    uint32_t local_230;
    uint64_t local_228;
    uint8_t local_218[448];
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;

    local_2d0 = 0xfffffffffffffffe;
    *(uint64_u *)local_338 = 0;
    *(uint64_u *)local_310 = 0;
    *(uint64_u *)local_308 = 0;
    *(uint32_u *)local_338 = *(uint32_u *)a1;
    *(uint32_u *)&local_338[4] = *(uint32_u *)a2;
    local_330 = 0;
    local_328 = (uint64_t)a3;
    local_320 = 0;
    *(uint32_u *)local_310 = 1;
    *(uint32_u *)&local_310[4] = 0x1010100;
    *(uint32_u *)local_308 = 0x10001;
    sub_14178c900(local_218);
    if ((uint8_t)sub_14178cb20(local_218, local_338) == 0) {
        v1 = 0;
        sub_14178ca60(local_218);
        return v1;
    }
    if (*(uint32_u *)a2 != 0) {
        v2 = 0;
        do {
            v3 = a4 + (uint64_t)v2 * 12;
            local_58 = *(uint32_u *)v3;
            local_54 = *(uint32_u *)(v3 + 4);
            local_50 = *(uint32_u *)(v3 + 8);
            local_300 = v2;
            local_2fc = 0xffffffff;
            local_2f8 = 1;
            local_2f0 = (uint64_t)&local_58;
            local_2e8 = 0;
            local_2d8 = 0;
            sub_14178ccf0(local_218, &local_300);
            v4 = v2 + 1;
            v2 = v4;
        } while (v2 < *(uint32_u *)a2);
    }
    memset(&local_2c8, 0, 152) /* likely */;
    local_230 = 0;
    local_228 = 0;
    if ((uint8_t)sub_14178d230(local_218, &local_2c8) == 0) {
        v1 = 0;
        sub_14178ca60(local_218);
        return v1;
    }
    *(uint32_u *)a1 = local_284;
    *(uint32_u *)a2 = local_2c8;
    if (*(uint32_u *)a1 != 0) {
        v5 = (void *)local_268;
        v6 = (void *)local_280;
        v7 = 0;
        do {
            v8 = v7;
            v9 = *(uint32_u *)(v6 + (v8 << 2)) * 3;
            v10 = a3 + v8 * 12;
            *(uint32_u *)v10 = *(uint32_u *)(v5 + ((uint64_t)v9 << 2));
            *(uint32_u *)(v10 + 4) = *(uint32_u *)(v5 + ((uint64_t)(v9 + 1) << 2));
            *(uint32_u *)(v10 + 8) = *(uint32_u *)(v5 + ((uint64_t)(v9 + 2) << 2));
            v11 = v7 + 1;
            v7 = v11;
        } while (v7 < *(uint32_u *)a1);
    }
    if (*(uint32_u *)a2 == 0) {
    } else {
        v12 = (void *)local_2b8;
        v13 = 0;
        v14 = 2;
        do {
            v15 = a4 + (uint64_t)v13 * 12;
            *(uint32_u *)v15 = *(uint32_u *)(v12 + ((uint64_t)(uint32_t)(v14 - 2) << 2));
            *(uint32_u *)(v15 + 4) = *(uint32_u *)(v12 + ((uint64_t)(uint32_t)(v14 - 1) << 2));
            *(uint32_u *)(v15 + 8) = *(uint32_u *)(v12 + ((uint64_t)(uint32_t)v14 << 2));
            v16 = v13 + 1;
            v13 = v16;
            v14 = (uint32_t)v14 + 3;
        } while (v13 < *(uint32_u *)a2);
    }
    v1 = 1;
    sub_14178ca60(local_218);
    return v1;
}
