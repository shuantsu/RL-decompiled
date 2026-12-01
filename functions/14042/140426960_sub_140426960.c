/* sub_140426960 @ 0x140426960
 * 159 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404269bd sub_140426960
 *   0x1404269d5 sub_140426960
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140426960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140426960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140426960_0) == 112, "");

// 0x140426960 sub_140426960 (159 bytes)
// likely: that there is no result (heuristic)
void sub_140426960(struct s_140426960_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v5;

    do {
        v1 = (int32_t)a4;
        v2 = (v1 << 6) + a1->f0x68_64;
        *(uint32_u *)(a2 + (v1 << 2)) = 0;
        *(uint32_u *)(a3 + ((int64_t)*(int32_u *)(v2 + 20) << 2)) = 0;
        v3 = *(uint32_u *)(v2 + 40);
        if (v3 != -1) {
            sub_140426960(a1, a2, a3, v3) /* likely */;
        }
        v4 = *(uint32_u *)(v2 + 36);
        if (v4 != -1) {
            sub_140426960(a1, a2, a3, v4) /* likely */;
        }
        v5 = *(uint32_u *)(v2 + 44);
        a4 = v5;
    } while (v5 != -1);
    return;
}
