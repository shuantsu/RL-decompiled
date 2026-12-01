/* sub_140a12880 @ 0x140a12880
 * 258 bytes, 11 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a128b4 TryEnterCriticalSection (import)
 *   0x140a128c5 EnterCriticalSection (import)
 *   0x140a1295a sub_140a124b0
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a12880(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404343a0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140a124b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140a12880 sub_140a12880 (258 bytes)
// likely: that there is no result (heuristic)
void sub_140a12880(struct s_140a124b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    uint32_t v2, v3;
    uint128_t local_48;
    uint128_t local_38;
    uint32_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1 + 448;
    v1 = (void *)a1 + 456;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = a6;
    if (v2 > 8) {
        v3 = 0;
    } else {
        switch ((int64_t)(int32_t)v2) {
        case 0:
            v3 = 0;
            break;
        case 1: case 6:
            v3 = 1;
            break;
        case 2: case 8:
            v3 = 2;
            break;
        case 3:
            v3 = 3;
            break;
        case 4:
            v3 = 4;
            break;
        case 5:
            v3 = 5;
            break;
        case 7:
            v3 = 10;
            break;
        default:
            __unreachable();
        }
    }
    local_48 = 0;
    local_38 = 0;
    local_28 = 0;
    sub_140a124b0(a1, a2, a3, a4, 0, a5, v3, &local_48);
    LeaveCriticalSection(v1) /* likely */; return;
}
