/* sub_14139c540 @ 0x14139c540
 * 99 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139c560 (indirect)
 * tail calls:
 *   (through a pointer)
 *   sub_14137f310
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_14139c540(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139c540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14139c540_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139c540_0) == 32, "");

struct s_14139c540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139c540_32) == 80, "");

// 0x14139c540 sub_14139c540 (99 bytes)
// likely: parameter a2 (heuristic)
uint64_t sub_14139c540(struct s_14139c540_0 *a1, uint64_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)(a1->f0x18_64 + 72);
    if (v1 == NULL) {
        return sub_14137f310();
    }
    v2 = (void *)VCALL(v1, 2)(v1) /* likely */;
    return VCALL(v2, 6)(v2, a1, a2) /* likely */;
}
