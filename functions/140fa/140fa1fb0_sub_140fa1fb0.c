/* sub_140fa1fb0 @ 0x140fa1fb0
 * 28 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140fa2350
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140fa1fb0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa1fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa1fb0_0) == 16, "");

// 0x140fa1fb0 sub_140fa1fb0 (28 bytes)
// likely: that there is no result (heuristic)
void sub_140fa1fb0(struct s_140fa1fb0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    sub_140fa2350(v1 + ((uint64_t)a2 << 3), *(uint64_u *)(v1 + ((uint64_t)a3 << 3))); return;
}
