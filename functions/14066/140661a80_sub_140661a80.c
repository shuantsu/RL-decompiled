/* sub_140661a80 @ 0x140661a80
 * 264 bytes, 13 blocks, 67 instructions; found by Pointer (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140661a80(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {r8, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140661a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661a80_0) == 24, "");

// 0x140661a80 sub_140661a80 (264 bytes)
// likely: that there is no result (heuristic)
void sub_140661a80(struct s_140661a80_0 *a1, uint32_t a2, int32_t a3, float a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    v1 = a5;
    if (a2 == 0) {
        v2 = (int64_t)a3 << 7;
        *(float_u *)(a1->f0x10_64 + v2 + 28) = a4;
        *(uint32_u *)(a1->f0x10_64 + v2 + 52) = v1;
        a1->f0x8_32 = a1->f0x8_32 | 2;
        return;
    }
    if (a2 == 1) {
        v3 = (int64_t)a3 << 7;
        *(float_u *)(a1->f0x10_64 + v3 + 40) = a4;
        *(uint32_u *)(a1->f0x10_64 + v3 + 64) = v1;
        a1->f0x8_32 = a1->f0x8_32 | 2;
        return;
    }
    if (a2 == 2) {
        v4 = (int64_t)a3 << 7;
        *(float_u *)(a1->f0x10_64 + v4 + 32) = a4;
        *(uint32_u *)(a1->f0x10_64 + v4 + 56) = v1;
        a1->f0x8_32 = a1->f0x8_32 | a2;
        return;
    }
    if (a2 == 3) {
        v5 = (int64_t)a3 << 7;
        *(float_u *)(a1->f0x10_64 + v5 + 44) = a4;
        *(uint32_u *)(a1->f0x10_64 + v5 + 68) = v1;
        a1->f0x8_32 = a1->f0x8_32 | 2;
        return;
    }
    if (a2 == 4) {
        v6 = (int64_t)a3 << 7;
        *(float_u *)(a1->f0x10_64 + v6 + 36) = a4;
        *(uint32_u *)(a1->f0x10_64 + v6 + 60) = v1;
        a1->f0x8_32 = a1->f0x8_32 | 2;
        return;
    }
    if (a2 == 5) {
        v7 = (int64_t)a3 << 7;
        *(float_u *)(a1->f0x10_64 + v7 + 48) = a4;
        *(uint32_u *)(a1->f0x10_64 + v7 + 72) = v1;
    }
    a1->f0x8_32 = a1->f0x8_32 | 2;
    return;
}
