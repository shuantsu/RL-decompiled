/* sub_141417f80 @ 0x141417f80
 * 122 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141417fb1 sub_141419e80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141417f80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141417f80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141417f80_1) == 96, "");

struct s_141417f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_141417f80_1 * */
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141417f80_0) == 193, "");

// 0x141417f80 sub_141417f80 (122 bytes)
void sub_141417f80(struct s_141417f80_0 *a1, struct s_141417f80_1 *a2, uint32_t a3)
{
    if ((int32_t)a2->f0x54_32 < 0) {
        a2->f0x54_32 = a2->f0x54_32 | a3;
        return;
    }
    if (a1->f0xc0_8 == 0) {
        a2->f0x58_64 = a1->f0xb8_64;
        a1->f0xb8_64 = (uint64_t)a2;
        a2->f0x54_32 = a2->f0x54_32 | (a3 | 0x80000000);
        return;
    }
    sub_141419e80((void *)a1 + 200, a2->f0x50_16, (void *)a2 + 88, a2);
    a2->f0x54_32 = a2->f0x54_32 | (a3 | 0x80000000);
    return;
}
