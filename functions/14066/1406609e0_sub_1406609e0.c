/* sub_1406609e0 @ 0x1406609e0
 * 80 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140660a08 sub_14064d450
 *   0x140660a21 sub_14064d450
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406609e0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406609e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406609e0_0) == 24, "");

// 0x1406609e0 sub_1406609e0 (80 bytes)
// likely: that there is no result (heuristic)
void sub_1406609e0(struct s_1406609e0_0 *a1, uint32_t a2, int32_t a3, float a4)
{
    uint64_t v1;
    void *v2;

    v1 = a3;
    v2 = (void *)a1->f0x10_64;
    if (a2 != 0) {
        *(float_u *)(v2 + v1 * 48 + 8) = a4;
        sub_14064d450((void *)a1 + 16, 0.0f);
        a1->f0x8_32 = a1->f0x8_32 | 2;
        return;
    }
    *(float_u *)(v2 + v1 * 48 + 4) = a4;
    sub_14064d450((void *)a1 + 16, 0.0f);
    a1->f0x8_32 = a1->f0x8_32 | 2;
    return;
}
