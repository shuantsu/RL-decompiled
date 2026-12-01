/* sub_140660c50 @ 0x140660c50
 * 220 bytes, 13 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140660c78 sub_14064d880
 *   0x140660c99 sub_14064d880
 *   0x140660cba sub_14064d880
 *   0x140660cdb sub_14064d880
 *   0x140660cfc sub_14064d880
 *   0x140660d1d sub_14064d880
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140660c50(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140660c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140660c50_0) == 24, "");

// 0x140660c50 sub_140660c50 (220 bytes)
// likely: that there is no result (heuristic)
void sub_140660c50(struct s_140660c50_0 *a1, uint32_t a2, int32_t a3, float a4)
{
    uint64_t v1;

    v1 = ((int64_t)a3 << 7) + a1->f0x10_64;
    if (a2 == 0) {
        *(float_u *)(v1 + 4) = f32_max_x86(a4, *(float_u *)(v1 + 16));
        sub_14064d880((void *)a1 + 16, 0.0f);
        a1->f0x8_32 = a1->f0x8_32 | 2;
        return;
    }
    if (a2 == 1) {
        *(float_u *)(v1 + 16) = f32_min_x86(a4, *(float_u *)(v1 + 4));
        sub_14064d880((void *)a1 + 16, 0.0f);
        a1->f0x8_32 = a1->f0x8_32 | 2;
        return;
    }
    if (a2 == 2) {
        *(float_u *)(v1 + 8) = f32_max_x86(a4, *(float_u *)(v1 + 20));
        sub_14064d880((void *)a1 + 16, 0.0f);
        a1->f0x8_32 = a1->f0x8_32 | 2;
        return;
    }
    if (a2 == 3) {
        *(float_u *)(v1 + 20) = f32_min_x86(a4, *(float_u *)(v1 + 8));
        sub_14064d880((void *)a1 + 16, 0.0f);
        a1->f0x8_32 = a1->f0x8_32 | 2;
        return;
    }
    if (a2 == 4) {
        *(float_u *)(v1 + 12) = f32_max_x86(a4, *(float_u *)(v1 + 24));
        sub_14064d880((void *)a1 + 16, 0.0f);
        a1->f0x8_32 = a1->f0x8_32 | 2;
        return;
    }
    if (a2 == 5) {
        *(float_u *)(v1 + 24) = f32_min_x86(a4, *(float_u *)(v1 + 12));
    }
    sub_14064d880((void *)a1 + 16, 0.0f);
    a1->f0x8_32 = a1->f0x8_32 | 2;
    return;
}
