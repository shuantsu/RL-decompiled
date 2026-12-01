/* sub_14176fdb0 @ 0x14176fdb0
 * 163 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb870
 * calls:
 *   0x14176fde2 sub_141760ff0
 *   0x14176fdf7 (indirect)
 *   0x14176fdff sub_141761ea0
 *   0x14176fe0f sub_141767350
 *   0x14176fe1e sub_141761f90
 *   0x14176fe2c (indirect)
 *   0x14176fe35 sub_1417611c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14176fdb0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14176fdb0 sub_14176fdb0 (163 bytes)
// likely: that there is no result (heuristic)
void sub_14176fdb0(void *a1, uint8_t a2, void *a3)
{
    uint64_t v1, v3;
    void *v2;
    uint64_t local_48;
    uint8_t local_40[56];

    local_48 = 0xfffffffffffffffe;
    sub_141760ff0(local_40, 4096, 0);
    VCALL(a1, 6)(a1, a2, local_40) /* likely */;
    v1 = sub_141761ea0(local_40);
    sub_141767350((uint32_t)v1, a2, a3);
    v2 = *(ptr_u *)a3;
    v3 = sub_141761f90(local_40, 0);
    VTCALL(v2, 12)(a3, v3, (uint32_t)v1) /* likely */;
    sub_1417611c0(local_40);
    return;
}
