/* sub_140468ea0 @ 0x140468ea0
 * 75 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140468ecb (indirect)
 *   0x140468edd (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140468ea0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140468ea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140468ea0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140468ea0_0) == 24, "");

struct s_140468ea0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140468ea0_32) == 16, "");

// 0x140468ea0 sub_140468ea0 (75 bytes)
// likely: that there is no result (heuristic)
void sub_140468ea0(struct s_140468ea0_0 *a1)
{
    struct s_140468ea0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_140468ea0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_32;
    v1->f0x8_32 = v2 - 1;
    if (v2 == 1) {
        VCALL(v1, 0)(v1) /* likely */;
        v3 = v1->f0xc_32;
        v1->f0xc_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v1, 1)(v1) /* likely */;
        }
    }
    return;
}
