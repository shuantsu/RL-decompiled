/* sub_1413709c0 @ 0x1413709c0
 * 71 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413709f5 sub_141370a10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413709c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413709c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t f0xe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413709c0_0) == 15, "");

struct s_1413709c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413709c0_32) == 48, "");

// 0x1413709c0 sub_1413709c0 (71 bytes)
// likely: that there is no result (heuristic)
void sub_1413709c0(struct s_1413709c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = a1->f0x8_32;
    a1->f0x8_32 = v1 - 1;
    if (v1 == 1) {
        v2 = (int16_t)a1->f0xc_16 + (uint64_t)a1;
        v3 = (void *)(v2 + 26);
        *(uint16_u *)v3 = *(uint16_u *)v3 + (a1->f0xe_8 << 4);
        v4 = *(uint64_u *)(v2 + 16) + 40;
        *(uint64_u *)v4 = *(uint64_u *)v4 + ((uint64_t)a1->f0xe_8 << 4);
        sub_141370a10(a1->f0x0_64);
        a1->f0x0_64 = 0;
    }
    return;
}
