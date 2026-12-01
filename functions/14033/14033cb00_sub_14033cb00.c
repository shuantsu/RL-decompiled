/* sub_14033cb00 @ 0x14033cb00
 * 96 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033cb1c (indirect)
 *   0x14033cb2d (indirect)
 *   0x14033cb3b sub_140343720
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14033cb00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033cb00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* struct s_14033cb00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033cb00_0) == 80, "");

struct s_14033cb00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033cb00_32) == 8, "");

// 0x14033cb00 sub_14033cb00 (96 bytes)
// likely: that there is no result (heuristic)
void sub_14033cb00(struct s_14033cb00_0 *a1, uint64_t a2)
{
    struct s_14033cb00_32 *v1, *v3, *v4;
    uint64_t v2;

    v1 = (struct s_14033cb00_32 *)a1->f0x48_64;
    v2 = VCALL(v1, 11)(v1) /* likely */;
    v3 = (struct s_14033cb00_32 *)a1->f0x48_64;
    VCALL(v3, 14)(v3, a1->f0x10_64) /* likely */;
    sub_140343720(a1, a1->f0x48_64, a2);
    v4 = (struct s_14033cb00_32 *)a1->f0x48_64;
    VCALL(v4, 14)(v4, v2) /* likely */; return;
}
