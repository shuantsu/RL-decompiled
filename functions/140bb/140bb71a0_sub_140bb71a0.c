/* sub_140bb71a0 @ 0x140bb71a0
 * 186 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb71d3 sub_140324c10
 *   0x140bb71f6 memcpy (import)
 *   0x140bb7209 sub_1403c4d50
 *   0x140bb7234 sub_140396550
 *   0x140bb7249 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d68db0 u"UNetPendingLevel: Attemping to accept new peer on %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140bb71a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140bb71a0 sub_140bb71a0 (186 bytes)
// likely: the result (heuristic)
int32_t sub_140bb71a0(void *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    int32_t v3;
    uint64_t local_18;
    uint8_t local_10[8];

    if (*(uint32_u *)(a1 - 160) != -1) {
        sub_1403c4d50(a1 - 144, &local_18);
        v1 = *(uint32_u *)local_10;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 16;
        *(uint32_u *)&local_10[4] = 16;
        v2 = sub_140324c10(0, 32, 8) /* likely */;
        local_18 = v2;
        v3 = *(uint32_u *)local_10;
        if (v3 == 0) {
            v1 = v3;
        } else {
            memcpy(v2, u"<uninitialized>", (int64_t)v3 << 1) /* likely */;
            v1 = *(uint32_u *)local_10;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 787, u"UNetPendingLevel: Attemping to accept new peer on %s", v1 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v4 = local_18;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return 1;
}
