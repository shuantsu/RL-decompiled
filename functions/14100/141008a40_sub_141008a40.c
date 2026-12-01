/* sub_141008a40 @ 0x141008a40
 * 75 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141008a80 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141008a40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141008a40 sub_141008a40 (75 bytes)
// likely: that there is no result (heuristic)
void sub_141008a40(void *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint16_t local_1c;
    uint8_t local_1a;
    uint16_t local_19;
    uint64_t local_10;

    v1 = a5;
    local_19 = 0;
    local_10 = 0;
    local_1c = 0;
    local_1a = 0;
    local_20 = v1;
    v2 = *(ptr_u *)a1;
    local_30 = a2;
    local_38 = 0;
    local_28 = a3;
    local_24 = a4;
    VTCALL(v2, 17)(a1, &local_38) /* likely */;
    return;
}
