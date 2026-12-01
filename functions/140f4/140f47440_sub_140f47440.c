/* sub_140f47440 @ 0x140f47440
 * 125 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f47481 sub_140f7ce70
 * tail calls:
 *   sub_140f7ce70
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f47440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f47440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[18];
    uint8_t f0x46_8;
    uint8_t _pad_0x47[1];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f47440_0) == 80, "");

// 0x140f47440 sub_140f47440 (125 bytes)
// likely: that there is no result (heuristic)
void sub_140f47440(struct s_140f47440_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = a1->f0x48_64;
    a1->f0x46_8 = 1;
    if (v1 <= 3) {
        a1->f0x48_64 = 4;
    }
    v2 = a2 * a3;
    sub_140f7ce70(a1, (uint32_t)-(a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32 + v2) & 3);
    if (a3 > a1->f0x48_64) {
        a1->f0x48_64 = a3;
    }
    sub_140f7ce70(a1, -(a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32 + v2) & (a3 - 1)); return;
}
