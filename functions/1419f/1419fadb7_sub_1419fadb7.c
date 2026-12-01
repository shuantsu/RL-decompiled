/* sub_1419fadb7 @ 0x1419fadb7
 * 46 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * funclet: SEH __finally block of sub_14170a07c; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419fadd9 void __ArrayUnwind(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419fadb7(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419fadb7_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fadb7_1) == 144, "");

// 0x1419fadb7 sub_1419fadb7 (46 bytes)
// likely: that there is no result (heuristic)
void sub_1419fadb7(uint64_t a1, struct s_1419fadb7_1 *a2)
{
    if (a2->f0x20_8 == 0) {
        __ArrayUnwind(a2->f0x60_64, a2->f0x70_64, a2->f0x28_64, a2->f0x88_64);
    }
    return;
}
