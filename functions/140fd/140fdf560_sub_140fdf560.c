/* sub_140fdf560 @ 0x140fdf560
 * 130 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdf582 sub_140fbc1b0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fdf560(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdf560_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdf560_2) == 28, "");

struct s_140fdf560_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdf560_1) == 10, "");

// 0x140fdf560 sub_140fdf560 (130 bytes)
// likely: that there is no result (heuristic)
void sub_140fdf560(uint64_t a1, struct s_140fdf560_1 *a2, struct s_140fdf560_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint16_t v4;

    v1 = a3->f0x8_32;
    if (v1 >= a3->f0xc_32) {
        if ((uint8_t)sub_140fbc1b0(a3) == 0) {
            return;
        }
    }
    if (v1 >= a3->f0xc_32) {
        return;
    }
    v2 = a3->f0x8_32;
    a3->f0x8_32 = v2 + 1;
    v3 = a3->f0x0_64 + ((uint64_t)v2 << 3);
    if (v3 == 0) {
        return;
    }
    *(ptr_u *)v3 = a2;
    v4 = a2->f0x8_16;
    if (v4 == 100) {
        a3->f0x10_32 = a3->f0x10_32 + 1;
        a3->f0x18_32 = a3->f0x18_32 + v4;
        return;
    }
    if (v4 == 0) {
        a3->f0x14_32 = a3->f0x14_32 + 1;
    }
    a3->f0x18_32 = a3->f0x18_32 + v4;
    return;
}
