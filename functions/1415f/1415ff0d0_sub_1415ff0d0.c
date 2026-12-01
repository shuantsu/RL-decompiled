/* sub_1415ff0d0 @ 0x1415ff0d0
 * 33 bytes, 2 blocks, 9 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1415dc3d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415ff0d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ff0d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff0d0_0) == 96, "");

// 0x1415ff0d0 sub_1415ff0d0 (33 bytes)
// likely: that there is no result (heuristic)
void sub_1415ff0d0(struct s_1415ff0d0_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = a1->f0x44_32;
    if (v1 >= a1->f0x58_64) {
        sub_1415dc3d0(a1); return;
    }
    a1->f0x44_32 = v1 + 1;
    *(uint32_u *)a2 = *(uint8_t *)(a1->f0x50_64 + v1);
    return;
}
