/* sub_14059b5e0 @ 0x14059b5e0
 * 31 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14059b5e0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14059b5e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14059b5e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059b5e0_0) == 48, "");

struct s_14059b5e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059b5e0_32) == 368, "");

// 0x14059b5e0 sub_14059b5e0 (31 bytes)
// likely: that there is no result (heuristic)
void sub_14059b5e0(struct s_14059b5e0_0 *a1)
{
    void *v1;

    v1 = *(ptr_u *)(a1->f0x28_64 + 360);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 87)(v1, (void *)a1 - 120) /* likely */; return;
}
