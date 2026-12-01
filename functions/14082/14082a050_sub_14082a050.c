/* sub_14082a050 @ 0x14082a050
 * 158 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082a0ba (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14082a050(i64 a0@rcx, i64 a1@rdx (unused, likely), i32 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14082a050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082a050_0) == 44, "");

// 0x14082a050 sub_14082a050 (158 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t sub_14082a050(struct s_14082a050_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v5, v6;
    int32_t v4;
    void *v7, *v8;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    for (;;) {
        if (v4 >= (int32_t)a1->f0x28_32) break;
        v7 = (void *)a1->f0x20_64;
        if ((uint32_t)v5 == 0) {
            v8 = *(ptr_u *)(v7 + v6);
            v5 = VCALL(v8, 84)(v8, a3, a4, v1, v2, v3) /* likely */;
            if ((uint32_t)v5 == 0) goto continue_14082a0c4;
        }
        return 1;
    continue_14082a0c4:
        v4 = v4 + 1;
        v6 = v6 + 8;
    }
    return v5;
}
