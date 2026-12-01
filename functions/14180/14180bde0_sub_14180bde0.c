/* sub_14180bde0 @ 0x14180bde0
 * 60 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180bdf8 TerminateThread (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14180bde0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180bde0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14180bde0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180bde0_0) == 16, "");

struct s_14180bde0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180bde0_32) == 16, "");

// 0x14180bde0 sub_14180bde0 (60 bytes)
void sub_14180bde0(struct s_14180bde0_0 *a1)
{
    struct s_14180bde0_32 *v1;

    v1 = (struct s_14180bde0_32 *)a1->f0x8_64;
    if (v1->f0xc_32 != 1) {
        v1->f0xc_32 = 2;
        return;
    }
    TerminateThread(v1->f0x0_64, 0) /* likely */;
    *(uint32_u *)(a1->f0x8_64 + 12) = 2;
    return;
}
