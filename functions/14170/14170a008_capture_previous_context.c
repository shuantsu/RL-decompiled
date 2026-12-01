/* capture_previous_context @ 0x14170a008
 * name: capture_previous_context (library signature, likely: MSVC 14.44 concrt140.dll)
 * library signature: code
 * 116 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170a013 RtlCaptureContext (import)
 *   0x14170a02d RtlLookupFunctionEntry (import)
 *   0x14170a067 RtlVirtualUnwind (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void capture_previous_context(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141709f98_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14170a008_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170a008_0) == 256, "");

// 0x14170a008 capture_previous_context (116 bytes)
// likely: that there is no result (heuristic)
void capture_previous_context(struct s_14170a008_0 *a1)
{
    uint64_t v1, v3;
    int32_t v2, v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    RtlCaptureContext() /* likely */;
    v1 = a1->f0xf8_64;
    v2 = 0;
    do {
        v3 = RtlLookupFunctionEntry(v1, &shadow_0, 0) /* likely */;
        if (v3 == 0) break;
        RtlVirtualUnwind(0, shadow_0, v1, v3, a1, shadow_2, shadow_1, 0) /* likely */;
        v4 = v2 + 1;
        v2 = v4;
    } while (v2 < 2);
    return;
}
