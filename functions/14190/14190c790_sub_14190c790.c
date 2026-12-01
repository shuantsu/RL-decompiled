/* sub_14190c790 @ 0x14190c790
 * 53 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14190c7ae (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14190c790(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14190c790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[728];
    uint64_t f0x3e8_64; /* struct s_14190c790_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c790_0) == 1008, "");

struct s_14190c790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c790_32) == 16, "");

// 0x14190c790 sub_14190c790 (53 bytes)
// likely: that there is no result (heuristic)
void sub_14190c790(struct s_14190c790_0 *a1)
{
    void *v1;

    v1 = *(ptr_u *)(a1->f0x3e8_64 + 8);
    VCALL(v1, 131)(v1, a1->f0x108_64) /* likely */;
    a1->f0x108_64 = 0;
    return;
}
