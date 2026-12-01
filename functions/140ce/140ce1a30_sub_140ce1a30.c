/* sub_140ce1a30 @ 0x140ce1a30
 * 69 bytes, 5 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140cf7c60
 *   sub_140cf7c60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140ce1a30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce1a30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce1a30_32) == 16, "");

// 0x140ce1a30 sub_140ce1a30 (69 bytes)
// likely: that there is no result (heuristic)
void sub_140ce1a30(void *a1, uint64_t a2)
{
    struct s_140ce1a30_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        sub_140cf7c60(a1, a2, 8, a1) /* likely */; return;
    }
    v2 = v1->f0x8_64;
    if (v1->f0x0_64 * 5 <= (v2 << 2) + 4) {
        return;
    }
    sub_140cf7c60(a1, a2, (v2 << 1) + 2, a1) /* likely */; return;
}
