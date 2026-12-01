/* sub_1415feaf0 @ 0x1415feaf0
 * 36 bytes, 2 blocks, 10 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1415dc3d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1415feaf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415feaf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415feaf0_0) == 96, "");

// 0x1415feaf0 sub_1415feaf0 (36 bytes)
// likely: the result (heuristic)
uint64_t sub_1415feaf0(struct s_1415feaf0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = a1->f0x44_32;
    if (v1 >= a1->f0x58_64) {
        return sub_1415dc3d0(a1);
    }
    a1->f0x44_32 = v1 + 1;
    v2 = a1->f0x50_64;
    v3 = *(uint8_t *)(v1 + v2) != 0;
    *(uint8_t *)a2 = v3;
    return (v2 & 0xffffffffffffff00) | v3;
}
