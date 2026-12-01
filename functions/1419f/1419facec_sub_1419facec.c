/* sub_1419facec @ 0x1419facec
 * 43 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * funclet: SEH __finally block of void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*)); the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419fad0b void __ArrayUnwind(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419facec(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419facec_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419facec_1) == 120, "");

// 0x1419facec sub_1419facec (43 bytes)
// likely: that there is no result (heuristic)
void sub_1419facec(uint64_t a1, struct s_1419facec_1 *a2)
{
    if (a2->f0x20_8 == 0) {
        __ArrayUnwind(a2->f0x50_64, a2->f0x58_64, a2->f0x28_64, a2->f0x70_64);
    }
    return;
}
