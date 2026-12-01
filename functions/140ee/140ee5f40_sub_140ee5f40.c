/* sub_140ee5f40 @ 0x140ee5f40
 * 204 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee5f55 class_141edfcd0::class_141edfcd0
 *   0x140ee5f91 sub_140324c10
 *   0x140ee5fb0 memcpy (import)
 *   0x140ee5fc5 sub_140ee5b00
 *   0x140ee5fd3 sub_140324820
 *   0x140ee5ff8 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edfcd0 g_141edfcd0 addr|stored
 *   0x141edfd70 g_141edfd70 stored
 * interface:
 *   signature: i64@rax sub_140ee5f40(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ea0bc0_2; /* likely: accessed elsewhere (types.h) */

// 0x140ee5f40 sub_140ee5f40 (204 bytes)
// likely: the result (heuristic)
uint64_t sub_140ee5f40(uint64_t a1, uint32_t a2, struct s_140ea0bc0_2 *a3, uint32_t a4)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_30;
    uint8_t local_28[8];
    uint32_t local_10;

    class_141edfcd0__ctor((struct class_141edfcd0 *)&local_40, a2, a3, 0.0);
    local_40 = (uint64_t)&g_141edfd70;
    local_10 = a4;
    v1 = *(uint32_u *)local_28;
    local_50 = 0;
    local_48 = v1;
    local_44 = v1;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_50 = v2;
    }
    if (v1 != 0) {
        memcpy(v2, local_30, (int64_t)v1 << 1) /* likely */;
    }
    sub_140ee5b00(local_58, &local_50, local_10);
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    local_40 = (uint64_t)&g_141edfcd0;
    *(uint64_u *)local_28 = 0;
    v3 = local_30;
    if (v3 == 0) {
        v4 = (uint64_t)&g_141edfcd0;
    } else {
        v4 = sub_140324820(v3) /* likely */;
    }
    return v4;
}
