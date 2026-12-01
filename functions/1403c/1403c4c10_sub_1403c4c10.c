/* sub_1403c4c10 @ 0x1403c4c10
 * 106 bytes, 8 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * funclets: catch sub_1419bd600
 * calls:
 *   0x1403c4c45 sub_140396550
 *   0x1403c4c6b sub_1403a8630
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b71380 u"Executing UObject::StaticShutdownAfterError"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142471e74 g_142471e74 read 4
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f20b8 g_1424f20b8 read|write 4
 * interface:
 *   signature: void sub_1403c4c10()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403a8630_0; /* likely: accessed elsewhere (types.h) */

// 0x1403c4c10 sub_1403c4c10 (106 bytes)
// likely: that there is no result (heuristic)
void sub_1403c4c10(void)
{
    int32_t v1;
    struct s_1403a8630_0 *v2;

    if (*(uint32_u *)&g_142471e74 == 0) {
        return;
    }
    if (*(uint32_u *)&g_1424f20b8 != 0) {
        return;
    }
    *(uint32_u *)&g_1424f20b8 = 1;
    sub_140396550(*(uint64_u *)&g_1422b1420, 763, u"Executing UObject::StaticShutdownAfterError") /* likely */;
    v1 = 0;
    for (;;) {
        if (v1 >= *(int32_u *)&g_1424f1f68) break;
        v2 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + ((int64_t)v1 << 3));
        if (v2 != NULL) {
            sub_1403a8630(v2);
        }
        v1 = v1 + 1;
    }
    return;
}
