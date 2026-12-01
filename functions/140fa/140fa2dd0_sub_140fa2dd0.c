/* sub_140fa2dd0 @ 0x140fa2dd0
 * 175 bytes, 11 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa2e74 Sleep (import)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518150 g_142518150 read 8
 *   0x142518240 g_142518240 read|addr|indexed 8
 *   0x142518248 g_142518248 read|addr|indexed 8
 *   0x142518258 g_142518258 read|write|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_140fa2dd0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa2dd0 sub_140fa2dd0 (175 bytes)
// likely: the result (heuristic)
uint64_t sub_140fa2dd0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v11, v12;
    void *v7, *v9, *v10;
    bool v13;

    v1 = a2;
    for (;;) {
        if (*(uint64_u *)&g_142518150 != 0) {
            v2 = (uint32_t)a2;
        } else {
            v2 = (uint32_t)a2 > 3 ? (uint32_t)a2 : 3;
        }
        v3 = v2 << 5;
        v4 = v3 + (uint64_t)g_142518258;
        v5 = v3 + (uint64_t)g_142518240;
        v6 = *(uint64_u *)(g_142518248 + v3);
        v7 = *(ptr_u *)v5;
        v8 = *(uint64_u *)v4;
        for (;;) {
            v9 = v7 + ((v8 & v6) << 4);
            v10 = v9 + 8;
            v11 = *(uint64_u *)v10;
            if (v11 != v8) {
                if ((int64_t)(v11 - v8) < 0) break;
                v8 = *(uint64_u *)v4;
            } else {
                v1 = v8 + 1;
                v12 = *(uint64_u *)v4;
                v13 = v8 == v12;
                *(uint64_u *)v4 = v13 ? v1 : v12;
                if (v8 == v12) {
                    *(uint64_u *)v9 = a1;
                    *(uint64_u *)v10 = v1;
                    return v13 ? v8 : v12;
                }
            }
        }
        Sleep(1, v1, v9, v5) /* likely */;
        v1 = __clobbered_rdx;
    }
}
