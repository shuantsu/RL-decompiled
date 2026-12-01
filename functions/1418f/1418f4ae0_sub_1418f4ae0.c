/* sub_1418f4ae0 @ 0x1418f4ae0
 * 235 bytes, 15 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01070
 * calls:
 *   0x1418f4b1f EnterCriticalSection (import)
 *   0x1418f4b92 sub_1419358c0
 *   0x1418f4ba3 LeaveCriticalSection (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b9b0 g_14255b9b0 write|addr|indexed 8
 *   0x14255c9b0 g_14255c9b0 arg|stored
 * interface:
 *   signature: i64@rax sub_1418f4ae0(i32 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i8 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418f4ae0 sub_1418f4ae0 (235 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1418f4ae0(uint32_t a1, uint64_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    void *v3, *v6;
    uint32_t v4, v5;
    uint64_t local_28;
    uint64_t local_20;

    v1 = a5;
    v2 = a6;
    local_28 = 0xfffffffffffffffe;
    local_20 = (uint64_t)&g_14255c9b0;
    EnterCriticalSection(&g_14255c9b0) /* likely */;
    v3 = (void *)g_14255b9b0;
    v4 = 0;
    while (*(uint64_u *)v3 != 0) {
        if (*(uint64_u *)(v3 + 8) == 0) {
            v4 = v4 + 1;
            break;
        }
        if (*(uint64_u *)(v3 + 16) == 0) {
            v4 = v4 + 2;
            break;
        }
        if (*(uint64_u *)(v3 + 24) == 0) {
            v4 = v4 + 3;
            break;
        }
        v5 = v4 + 4;
        if (v5 >= 512) {
            v4 = v5;
            break;
        }
        v3 = v3 + 32;
        v4 = v5;
    }
    if (v4 == 512) {
        v6 = NULL;
    } else {
        if (a1 != 0) {
            v6 = NULL;
        } else {
            v6 = (void *)sub_1419358c0(v4, a3, a4, v1, v2);
        }
        *(ptr_u *)(g_14255b9b0 + ((uint64_t)v4 << 3)) = v6;
    }
    LeaveCriticalSection(&g_14255c9b0) /* likely */;
    return v6;
}
