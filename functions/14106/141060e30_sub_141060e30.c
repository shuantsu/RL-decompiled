/* sub_141060e30 @ 0x141060e30
 * 41 bytes, 5 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14238fe8c g_14238fe8c read 4
 * interface:
 *   signature: i8@rax sub_141060e30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141060e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141060e30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060e30_0) == 16, "");

struct s_141060e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[40];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060e30_32) == 280, "");

// 0x141060e30 sub_141060e30 (41 bytes)
// likely: the result (heuristic)
int8_t sub_141060e30(struct s_141060e30_0 *a1)
{
    struct s_141060e30_32 *v1;

    v1 = (struct s_141060e30_32 *)a1->f0x8_64;
    if (v1 != NULL && v1->f0x114_32 != 0) {
        if (!(*(float_u *)&g_14238fe8c >= v1->f0xe8_f32)) {
            return 1;
        }
    }
    return 0;
}
