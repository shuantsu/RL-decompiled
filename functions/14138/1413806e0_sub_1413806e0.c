/* sub_1413806e0 @ 0x1413806e0
 * 175 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x141380745 sub_1413751c0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1413806e0: likely: the text leaves out a computation its likely facts hide: add at 0x141380741 from and at 0x14138073d (a likely result or argument list); taken back: the likely argument lists of the calls at 0x141380745
 * interface:
 *   signature: i64@rax sub_1413806e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413806e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413806e0_32) == 24, "");

// 0x1413806e0 sub_1413806e0 (175 bytes)
// likely: the result (heuristic)
uint64_t sub_1413806e0(void *a1, void *a2, uint64_t a3)
{
    struct s_1413806e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1413806e0_32 *)(*(uint64_u *)a1 + (((a3 << 2) + 2 + a3) << 3));
    if (v1->f0x0_64 == -2 || v1->f0x8_64 != a3) {
        return 0xffffffffffffffff;
    }
    v2 = a3;
    for (;;) {
        if (v1->f0x8_64 == a3) {
            if ((uint32_t)sub_141373b20((v1->f0x10_64 & 0xfffffffffffffffc) + 12, (*(uint64_u *)*(uint64_u *)a2 & 0xfffffffffffffffc) + 12) == 0) {
                return v2;
            }
        }
        v2 = v1->f0x0_64;
        if (v2 == -1) break;
        v1 = (struct s_1413806e0_32 *)(*(uint64_u *)a1 + (((v2 << 2) + 2 + v2) << 3));
    }
    return 0xffffffffffffffff;
}
