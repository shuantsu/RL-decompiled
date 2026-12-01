/* sub_1419ca910 @ 0x1419ca910
 * 38 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_141c344f0::vf97; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419ca92b sub_1405d0680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419ca910(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419ca910_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ca910_1) == 72, "");

// 0x1419ca910 sub_1419ca910 (38 bytes)
// likely: that there is no result (heuristic)
void sub_1419ca910(uint64_t a1, struct s_1419ca910_1 *a2)
{
    if ((a2->f0x44_32 & 8) != 0) {
        a2->f0x44_32 = a2->f0x44_32 & 0xfffffff7;
        sub_1405d0680((void *)a2 + 96);
    }
    return;
}
