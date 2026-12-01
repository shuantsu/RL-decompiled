/* sub_140cfff90 @ 0x140cfff90
 * 90 bytes, 7 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250bab0 g_14250bab0 read 8
 *   0x14250bab8 g_14250bab8 read 4
 * interface:
 *   signature: void sub_140cfff90(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cfff90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfff90_32) == 56, "");

// 0x140cfff90 sub_140cfff90 (90 bytes)
// likely: that there is no result (heuristic)
void sub_140cfff90(void *a1)
{
    int32_t v1, v3, v4, v6;
    uint64_t v2;
    struct s_140cfff90_32 *v5;

    v1 = *(uint32_u *)&g_14250bab8;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(v2 + *(uint64_u *)&g_14250bab0);
        if (v5->f0x10_64 == (uint64_t)a1 || v5->f0x30_64 == (uint64_t)a1) {
            v5->f0x10_64 = 0;
            v5->f0x18_64 = 0;
            v4 = *(uint32_u *)&g_14250bab8;
        }
        v6 = v3 + 1;
        v2 = v2 + 8;
        v3 = v6;
    } while (v3 < v4);
    return;
}
