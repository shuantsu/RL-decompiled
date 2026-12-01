/* sub_1413bf670 @ 0x1413bf670
 * 102 bytes, 7 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bf692 sub_14135e0c0
 *   0x1413bf6ae sub_14135e7f0
 *   0x1413bf6c2 sub_14135e760
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413bf670(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413bf670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[16];
    uint64_t f0xf8_64; /* struct s_1413bf670_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bf670_0) == 256, "");

struct s_1413bf670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bf670_32) == 65, "");

// 0x1413bf670 sub_1413bf670 (102 bytes)
// likely: that there is no result (heuristic)
void sub_1413bf670(struct s_1413bf670_0 *a1)
{
    struct s_1413bf670_32 *v1;
    void *v2;

    if ((int32_t)a1->f0xe4_32 > 1) {
        return;
    }
    v1 = (struct s_1413bf670_32 *)a1->f0xf8_64;
    v2 = (void *)v1 + 16;
    sub_14135e0c0(v2);
    while (v1->f0x40_8 == 0) {
        sub_14135e7f0((void *)v1 + 56, v2, 0xffffffff) /* likely */;
    }
    sub_14135e760(v2);
    return;
}
