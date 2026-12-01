/* sub_140129570 @ 0x140129570
 * 288 bytes, 9 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140129690, unwind sub_140129770, unwind sub_140129790
 * calls:
 *   0x140129587 sub_14038f5c0
 *   0x140129599 class_141fff7e0::class_141fff7e0 (4)
 *   0x1401295a9 sub_1400b21d0
 *   0x140129681 free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i64@rax sub_140129570()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h */

// 0x140129570 sub_140129570 (288 bytes)
// likely: the result (heuristic)
uint64_t sub_140129570(void)
{
    uint64_t v1, v2, v3, v6, v7, v8;
    void *v4, *v5, *v9;
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_18 = sub_14038f5c0(48) /* likely */;
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)local_48, 0x7fcf);
    sub_1400b21d0(local_48, local_18, local_48);
    v1 = local_38;
    v2 = local_30;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)local_28;
    if (v3 == 0) {
        v5 = (void *)__clobbered_rdx;
        free(v4, v5, v2, v3, &g_141fff7e0) /* likely */;
        return local_18;
    }
    v5 = v4 + (v3 << 3);
    v2 = v3 - 1;
    v6 = v3 & 7;
    if (v6 != 0) {
        v7 = 0;
        do {
            v5 = v5 - 8;
            *(uint64_u *)v5 = 0;
            v7 = v7 + 1;
        } while (v6 != v7);
        v3 = v3 - v7;
    }
    if (v2 >= 7) {
        v3 = -v3;
        v8 = 0;
        do {
            v9 = v5 + (v8 << 3);
            *(uint64_u *)(v9 - 8) = 0;
            *(uint64_u *)(v9 - 16) = 0;
            *(uint64_u *)(v9 - 24) = 0;
            *(uint64_u *)(v9 - 32) = 0;
            *(uint64_u *)(v9 - 40) = 0;
            *(uint64_u *)(v9 - 48) = 0;
            *(uint64_u *)(v9 - 56) = 0;
            *(uint64_u *)(v9 - 64) = 0;
            v8 = v8 - 8;
        } while (v3 != v8);
    }
    free(v4, v5, v2, v3, &g_141fff7e0) /* likely */;
    return local_18;
}
