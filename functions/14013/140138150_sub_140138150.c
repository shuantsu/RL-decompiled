/* sub_140138150 @ 0x140138150
 * 128 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14013817d sub_1400c49b0
 *   0x14013818e sub_140092130
 *   0x1401381c0 memset (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140138150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140138150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140138150_0) == 32, "");

// 0x140138150 sub_140138150 (128 bytes)
// likely: the result (heuristic)
struct s_140138150_0 *sub_140138150(struct s_140138150_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;

    v1 = (a3 + 63) >> 6;
    a1->f0x8_64 = 0x1fffffffffffffff;
    a1->f0x10_64 = v1;
    sub_1400c49b0(v1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_140092130(v1 << 3) /* likely */;
    }
    a1->f0x18_64 = v2;
    if (a1->f0x10_64 != 0) {
        *(uint64_u *)v2 = a2;
        v3 = a1->f0x10_64;
        if (v3 != 1) {
            memset(v2 + 8, 0, (v3 << 3) - 8) /* likely */;
        }
    }
    return a1;
}
