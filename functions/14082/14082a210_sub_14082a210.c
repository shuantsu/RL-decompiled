/* sub_14082a210 @ 0x14082a210
 * 206 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082a29e (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14082a210(i64 a0@rcx, i64 a1@rdx (unused, likely), i32 a2@r8 (likely), i32 a3@r9 (likely), i8 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14082a210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082a210_0) == 44, "");

// 0x14082a210 sub_14082a210 (206 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t sub_14082a210(struct s_14082a210_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v2, v6, v7;
    uint8_t v3;
    uint32_t v4;
    int32_t v5;
    void *v8, *v9;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = a8;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    for (;;) {
        if (v5 >= (int32_t)a1->f0x28_32) break;
        v8 = (void *)a1->f0x20_64;
        if ((uint32_t)v6 == 0) {
            v9 = *(ptr_u *)(v8 + v7);
            v6 = VCALL(v9, 83)(v9, a3, a4, v3, v1, v2, v4) /* likely */;
            if ((uint32_t)v6 == 0) goto continue_14082a2a8;
        }
        return 1;
    continue_14082a2a8:
        v5 = v5 + 1;
        v7 = v7 + 8;
    }
    return v6;
}
