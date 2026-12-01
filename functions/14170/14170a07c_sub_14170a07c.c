/* sub_14170a07c @ 0x14170a07c
 * 115 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * funclets: __finally sub_1419fadb7
 * calls:
 *   0x14170a0c1 sub_1419b6040
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14170a07c(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170a07c sub_14170a07c (115 bytes)
// likely: that there is no result (heuristic)
void sub_14170a07c(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_0 = a1;
    local_30 = 0;
    local_38 = 0;
    v1 = 0;
    while (v1 != a4) {
        ((fn_t)a5)(a1, a2, sub_1419b6040) /* likely */;
        a1 = a1 + a3;
        shadow_0 = a1;
        a2 = a2 + a3;
        shadow_1 = (uint64_t)a2;
        v1 = v1 + 1;
        local_30 = v1;
    }
    local_38 = 1;
    return;
}
