/* sub_140ffc600 @ 0x140ffc600
 * 97 bytes, 7 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140ffc600(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffc600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140ffc600_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffc600_0) == 64, "");

struct s_140ffc600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140ffc600_32 * */
    uint8_t _pad_0x20[264];
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffc600_32) == 308, "");

// 0x140ffc600 sub_140ffc600 (97 bytes)
// likely: that there is no result (heuristic)
void sub_140ffc600(struct s_140ffc600_0 *a1)
{
    struct s_140ffc600_32 *v1;
    uint64_t v2;

    v1 = (struct s_140ffc600_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = v1->f0x128_64;
        if (v2 == (uint64_t)v1->f0x130_32 * 264 + v2) goto continue_b5;
        do {
            *(ptr_u *)(v2 + 24) = (void *)a1 + 280;
            v2 = v2 + 264;
        } while (v2 != (uint64_t)v1->f0x130_32 * 264 + v1->f0x128_64);
    continue_b5:
        v1 = (struct s_140ffc600_32 *)v1->f0x18_64;
    } while (v1 != NULL);
    return;
}
