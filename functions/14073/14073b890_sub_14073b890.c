/* sub_14073b890 @ 0x14073b890
 * 96 bytes, 7 blocks, 26 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140702950
 *   sub_140702950
 *   sub_140702950
 *   sub_140702950
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14073b890(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14073b890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073b890_0) == 112, "");

// 0x14073b890 sub_14073b890 (96 bytes)
// likely: that there is no result (heuristic)
void sub_14073b890(struct s_14073b890_0 *a1, uint32_t a2, int32_t a3, float a4)
{
    uint64_t v1;
    void *v2;

    v1 = (int64_t)a3 * 88;
    v2 = (void *)a1->f0x68_64;
    if (a2 == 0) {
        *(float_u *)(v2 + v1 + 4) = a4;
        sub_140702950((void *)a1 + 104, 0.0); return;
    }
    if (a2 == 1) {
        *(float_u *)(v2 + v1 + 8) = a4;
        sub_140702950((void *)a1 + 104, 0.0); return;
    }
    if (a2 != 2) {
        *(float_u *)(v2 + v1 + 16) = a4;
        sub_140702950((void *)a1 + 104, 0.0); return;
    }
    *(float_u *)(v2 + v1 + 12) = a4;
    sub_140702950((void *)a1 + 104, 0.0); return;
}
