/* sub_1419dc380 @ 0x1419dc380
 * 48 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_141d55c68::class_141d55c68; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419dc3a5 class_141ba3a68::class_141ba3a68
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419dc380(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419dc380_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[44];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419dc380_1) == 168, "");

// 0x1419dc380 sub_1419dc380 (48 bytes)
// likely: that there is no result (heuristic)
void sub_1419dc380(uint64_t a1, struct s_1419dc380_1 *a2)
{
    if ((a2->f0x70_32 & 1) != 0) {
        a2->f0x70_32 = a2->f0x70_32 & 0xfffffffe;
        class_141ba3a68__ctor((struct class_141ba3a68 *)(a2->f0xa0_64 + 344));
    }
    return;
}
