/* sub_14174e720 @ 0x14174e720
 * 68 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174e74d (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i32@rax sub_14174e720(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14174e720_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174e720_0) == 24, "");

// 0x14174e720 sub_14174e720 (68 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
int32_t sub_14174e720(struct s_14174e720_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)(v1 - 8);
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_1425578d0;
            VCALL(v3, 5)(v3, v2, a3, a4, 0xfffffffffffffffe) /* likely */;
        }
    }
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return 0;
}
