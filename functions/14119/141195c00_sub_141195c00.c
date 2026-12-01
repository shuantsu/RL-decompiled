/* sub_141195c00 @ 0x141195c00
 * 392 bytes, 11 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141195c6c sub_14116b0e0
 *   0x141195d6c __security_check_cookie
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141f4cc20 g_141f4cc20 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_141195c00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141195c00 sub_141195c00 (392 bytes)
// likely: the result (heuristic)
int32_t sub_141195c00(void *a1, int64_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3;
    void *v4, *v11;
    int32_t v5, v7, v8, v9, v13, v14;
    uint64_t v6, v10, v12;
    uint8_t local_438[1024];

    v1 = 0x40000000 / (uint64_t)a4;
    v2 = 0x40000000 / (uint64_t)a6;
    if (a2 < 257) {
        if (a2 < 1) {
            v3 = 0;
        } else {
            v4 = (void *)a5;
            v5 = 0;
            v3 = 0;
            do {
                v6 = (uint64_t)*(uint8_t *)a1 << 2;
                v7 = *(int32_u *)(g_141f4cc20 + ((uint64_t)(v1 * *(uint32_u *)(a3 + v6)) >> 17 << 2)) >> 5;
                v8 = *(int32_u *)(g_141f4cc20 + ((uint64_t)(v2 * *(uint32_u *)(v4 + v6)) >> 17 << 2)) >> 5;
                v9 = v5 + 1;
                v3 = v3 + ((v7 > 2816 ? 2816 : v7) - (v8 > 2816 ? 2816 : v8));
                a1 = a1 + 1;
                v5 = v9;
            } while (v5 < a2);
        }
    } else {
        sub_14116b0e0(a1, a2, local_438, 256, 0);
        v10 = a5 - (uint64_t)a3;
        v11 = a3;
        v3 = 0;
        v12 = 256;
        do {
            if (*(uint32_u *)(local_438 - (uint64_t)a3 + (uint64_t)v11) != 0) {
                v13 = *(int32_u *)(g_141f4cc20 + ((uint64_t)(v1 * *(uint32_u *)v11) >> 17 << 2)) >> 5;
                v14 = *(int32_u *)(g_141f4cc20 + ((uint64_t)(v2 * *(uint32_u *)(v11 + v10)) >> 17 << 2)) >> 5;
                v3 = v3 + ((v13 > 2816 ? 2816 : v13) - (v14 > 2816 ? 2816 : v14));
            }
            v11 = v11 + 4;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    return v3;
}
