/* __scrt_fastfail @ 0x14170a5f4
 * name: __scrt_fastfail (library signature, likely: MSVC 14.44 concrt140.dll)
 * library signature: code; its calls not checked
 * 331 bytes, 8 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170a610 IsProcessorFeaturePresent (import)
 *   0x14170a623 sub_14170a5e8
 *   0x14170a634 memset (import)
 *   0x14170a63d RtlCaptureContext (import)
 *   0x14170a657 RtlLookupFunctionEntry (import)
 *   0x14170a69b RtlVirtualUnwind (import)
 *   0x14170a6ce memset (import)
 *   0x14170a6ef IsDebuggerPresent (import)
 *   0x14170a70c SetUnhandledExceptionFilter (import)
 *   0x14170a717 UnhandledExceptionFilter (import)
 *   0x14170a729 sub_14170a5e8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * interface:
 *   signature: void __scrt_fastfail()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170a5f4 __scrt_fastfail (331 bytes)
// likely: that there is no result (heuristic)
void __scrt_fastfail(void)
{
    uint64_t rbx; // = rbx at entry
    uint64_t v1, v2, v3;
    uint64_t local_588;
    uint64_t local_580;
    uint32_t local_578;
    uint32_t local_574;
    uint64_t local_568;
    uint8_t local_4d8[152];
    uint64_t local_440;
    uint64_t local_3e0;
    uint64_t ret_addr; // in the caller's frame: entry sp + 0
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = rbx;
    if ((uint32_t)IsProcessorFeaturePresent(23) /* likely */ != 0) {
        __trap("abort");
    }
    sub_14170a5e8();
    memset(local_4d8, 0, 1232) /* likely */;
    RtlCaptureContext(local_4d8) /* likely */;
    v1 = local_3e0;
    v2 = RtlLookupFunctionEntry(v1, &shadow_1, 0) /* likely */;
    if (v2 != 0) {
        RtlVirtualUnwind(0, shadow_1, v1, v2, local_4d8, shadow_3, shadow_2, 0) /* likely */;
    }
    local_3e0 = ret_addr;
    local_440 = (uint64_t)&shadow_0;
    memset(&local_578, 0, 152) /* likely */;
    local_568 = ret_addr;
    local_578 = 0x40000015;
    local_574 = 1;
    v3 = IsDebuggerPresent() /* likely */;
    local_588 = (uint64_t)&local_578;
    local_580 = (uint64_t)local_4d8;
    SetUnhandledExceptionFilter(0) /* likely */;
    if ((uint32_t)UnhandledExceptionFilter(&local_588) /* likely */ == 0 && (uint32_t)v3 != 1) {
        sub_14170a5e8();
    }
    return;
}
