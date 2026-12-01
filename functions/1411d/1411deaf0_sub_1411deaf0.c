/* sub_1411deaf0 @ 0x1411deaf0
 * 80 bytes, 10 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411deaf0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411deaf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_1411deaf0_32 * */
    uint8_t _pad_0x2e8[1784];
    uint32_t f0x9e0_32;
    uint8_t _pad_0x9e4[320];
    uint32_t f0xb24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411deaf0_0) == 2856, "");

struct s_1411deaf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411deaf0_32) == 44, "");

// 0x1411deaf0 sub_1411deaf0 (80 bytes)
// likely: the result (heuristic)
int32_t sub_1411deaf0(struct s_1411deaf0_0 *a1)
{
    struct s_1411deaf0_32 *v1;
    uint32_t v2;

    if ((a1->f0x9e0_32 >> 19) & 1) {
        return 1;
    }
    v1 = (struct s_1411deaf0_32 *)a1->f0x2e0_64;
    if (v1->f0x28_32 == 64) {
        return 1;
    }
    v2 = v1->f0x24_32;
    if (v2 != 4 && v2 != 1024 && v2 != 0x40000 && v2 != 0x400000) {
        if (v2 == 0x800000) {
            return 1;
        }
        a1->f0xb24_32 = 1;
        return 1;
    }
    return 1;
}
