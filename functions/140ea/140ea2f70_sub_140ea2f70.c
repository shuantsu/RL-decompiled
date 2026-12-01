/* sub_140ea2f70 @ 0x140ea2f70
 * 95 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea2fb5 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ea2f70(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ea2f70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140ea2f70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea2f70_32) == 24, "");

// 0x140ea2f70 sub_140ea2f70 (95 bytes)
// likely: that there is no result (heuristic)
void sub_140ea2f70(void *a1)
{
    void *v1;
    struct s_140ea2f70_32 *v2, *v3;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)v1;
    while (v2 != NULL) {
        v3 = (struct s_140ea2f70_32 *)v2->f0x10_64;
        v2->f0x10_64 = 0;
        VCALL(v2, 0)(v2, 1) /* likely */;
        v2 = v3;
    }
    *(uint64_u *)v1 = 0;
    return;
}
