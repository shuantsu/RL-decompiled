/* void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*)) @ 0x141709580
 * name: ??_L@YAXPEAX_K1P6AX0@Z2@Z (library signature, likely: MSVC 14.44 concrt140.dll); C name eh_vector_constructor_iterator
 * library signature: code
 * 112 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * funclets: __finally sub_1419facec
 * calls:
 *   0x1417095c3 sub_1419b6040
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax eh_vector_constructor_iterator(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141709580 eh_vector_constructor_iterator (112 bytes)
// likely: the result (heuristic)
uint64_t eh_vector_constructor_iterator(void *a1, uint64_t a2, uint64_t a3, fn_t a4)
{
    uint64_t v1, v2;
    uint8_t local_28;
    uint64_t local_20;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    local_20 = 0;
    local_28 = 0;
    v1 = 0;
    v2 = (uint64_t)ret_addr;
    while (v1 != a3) {
        v2 = a4(a1, sub_1419b6040) /* likely */;
        a1 = a1 + a2;
        shadow_0 = (uint64_t)a1;
        v1 = v1 + 1;
        local_20 = v1;
    }
    local_28 = 1;
    return v2;
}
