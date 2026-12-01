/* sub_141464480 @ 0x141464480
 * 68 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414644b9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141464480(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141464480_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141464480_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464480_2) == 48, "");

struct s_141464480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141464480_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464480_32) == 72, "");

struct s_141464480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464480_33) == 88, "");

// 0x141464480 sub_141464480 (68 bytes)
// likely: that there is no result (heuristic)
void sub_141464480(uint64_t a1, uint64_t a2, struct s_141464480_2 *a3)
{
    struct s_141464480_32 *v1;
    struct s_141464480_33 *v2;
    void *v3, *v4;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_141464480_32 *)a3->f0x28_64;
    if (v1 != NULL) {
        v2 = (struct s_141464480_33 *)v1->f0x40_64;
        local_10 = 0;
        v3 = (void *)v2->f0x50_64;
        v4 = *(ptr_u *)v3;
        local_18 = (uint64_t)v1 == 0xffffffffffffffb8 ? 0 : (uint64_t)v1 + 88;
        VTCALL(v4, 33)(v3, &local_18, 0) /* likely */;
    }
    return;
}
