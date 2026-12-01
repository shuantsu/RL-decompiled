/* sub_1403a5090 @ 0x1403a5090
 * 295 bytes, 6 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a50e8 sub_1400061d0
 *   0x1403a510d sub_140001100
 *   0x1403a5185 sub_141122000
 *   0x1403a51a8 sub_1403963c0
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b68810 u"appUncompressMemory - This compression type not supported - ..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_1403a5090(i8 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403a5090 sub_1403a5090 (295 bytes)
// likely: the result (heuristic)
int32_t sub_1403a5090(uint8_t a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v6;
    uint32_t v2, v3;
    bool v4, v5, v7;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1;
    v2 = v1 - 1;
    if (v2 > 31) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"appUncompressMemory - This compression type not supported - %d", v1) /* likely */;
        return 0;
    }
    switch ((int64_t)(int32_t)v2) {
    case 0: case 1: case 3: case 7:
        v3 = a5;
        shadow_0 = a3;
        v4 = (uint32_t)sub_1400061d0(a2, &shadow_0, a4, v3) == 0;
        return v4;
    case 2: case 4: case 5: case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30:
        break;
    case 15:
        v5 = (int32_t)sub_140001100(a4, a2, a5, a3) > 0;
        return v5;
    case 31:
        v6 = a7;
        v7 = (uint32_t)sub_141122000(a4, (int64_t)(int32_t)a5, a2, (int64_t)(int32_t)a3, 1, 1, 0, 0, 0, 0, 0, v6, (int64_t)(int32_t)(v6 != 0 ? a8 : 0), 3) != 0;
        return v7;
    default:
        __unreachable();
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"appUncompressMemory - This compression type not supported - %d", v1) /* likely */;
    return 0;
}
