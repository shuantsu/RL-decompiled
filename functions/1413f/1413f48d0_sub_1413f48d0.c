/* sub_1413f48d0 @ 0x1413f48d0
 * 105 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f4903 sub_1413f4f00
 *   0x1413f491b sub_1413f48d0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413f48d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f48d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f48d0_0) == 64, "");

struct s_1413f48d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f48d0_1) == 16, "");

// 0x1413f48d0 sub_1413f48d0 (105 bytes)
// likely: that there is no result (heuristic)
void sub_1413f48d0(struct s_1413f48d0_0 *a1, struct s_1413f48d0_1 *a2)
{
    uint64_t v1;

    sub_1413f4f00(a2->f0x8_64, a1->f0x10_64, a1->f0x20_32 - a1->f0x18_32, 1, a2->f0x0_64);
    if (a1->f0x38_64 != 0) {
        v1 = 0;
        do {
            sub_1413f48d0(*(uint64_u *)(a1->f0x30_64 + (v1 << 3)), a2) /* likely */;
            v1 = v1 + 1;
        } while (v1 < a1->f0x38_64);
    }
    return;
}
