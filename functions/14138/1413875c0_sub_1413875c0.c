/* sub_1413875c0 @ 0x1413875c0
 * 50 bytes, 7 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413875c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413875c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1413875c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413875c0_0) == 128, "");

struct s_1413875c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413875c0_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413875c0_32) == 64, "");

// 0x1413875c0 sub_1413875c0 (50 bytes)
// likely: the result (heuristic)
void *sub_1413875c0(struct s_1413875c0_0 *a1, void *a2)
{
    struct s_1413875c0_32 *v1;

    v1 = (struct s_1413875c0_32 *)a1->f0x78_64;
    for (; (uint64_t)v1 != ((uint64_t)a1 == 0xffffffffffffff90 ? 0 : (uint64_t)a1 + 104); v1 = v1->f0x10_64) {
        if (v1->f0x20_64 != (uint64_t)a2) continue;
        if (v1->f0x38_64 != 0) {
            return (void *)v1->f0x38_64;
        }
    }
    return NULL;
}
