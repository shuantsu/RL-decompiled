/* sub_140fdf5f0 @ 0x140fdf5f0
 * 60 bytes, 7 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140fdf5f0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdf5f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140fdf5f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdf5f0_0) == 16, "");

struct s_140fdf5f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdf5f0_32) == 8, "");

// 0x140fdf5f0 sub_140fdf5f0 (60 bytes)
// likely: the result (heuristic)
int32_t sub_140fdf5f0(struct s_140fdf5f0_0 *a1, uint32_t a2)
{
    struct s_140fdf5f0_32 *v1;
    uint16_t v2;
    uint64_t v3;
    void *v4;
    uint32_t v5;

    if (a1->f0x0_32 != 1) {
        return 0;
    }
    v1 = (struct s_140fdf5f0_32 *)a1->f0x8_64;
    v2 = v1->f0x6_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        v4 = (void *)v1 + v3 * 12;
        if (a2 == *(uint32_u *)v4) break;
        v5 = (uint32_t)v3 + 1;
        if (v5 >= v2) {
            return 0;
        }
        v3 = v5;
    }
    return *(uint32_u *)(v4 + 4);
}
