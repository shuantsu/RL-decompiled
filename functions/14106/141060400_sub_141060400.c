/* sub_141060400 @ 0x141060400
 * 81 bytes, 6 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141060400(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141060400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060400_0) == 52, "");

// 0x141060400 sub_141060400 (81 bytes)
// likely: that there is no result (heuristic)
void sub_141060400(struct s_141060400_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    int32_t v3;
    uint32_t v4;

    a1->f0x14_32 = a2;
    if ((a1->f0x30_32 & 0x7fffffff) == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x28_64 + v1 * 24;
        v3 = *(uint32_u *)(v2 + 8);
        if (v3 >= 1) {
            *(uint32_u *)(*(uint64_u *)v2 + ((int64_t)v3 << 4) - 4) = a1->f0x14_32;
        }
        v4 = (uint32_t)v1 + 1;
        v1 = v4;
    } while (v4 < (a1->f0x30_32 & 0x7fffffff));
    return;
}
