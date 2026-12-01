/* sub_1411deac0 @ 0x1411deac0
 * 48 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411deac0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411deac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[1060];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1084];
    uint64_t f0x910_64; /* struct s_1411deac0_32 * */
    uint8_t _pad_0x918[200];
    uint8_t f0x9e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411deac0_0) == 2529, "");

struct s_1411deac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[888];
    uint32_t f0x378_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411deac0_32) == 892, "");

// 0x1411deac0 sub_1411deac0 (48 bytes)
// likely: the result (heuristic)
int32_t sub_1411deac0(struct s_1411deac0_0 *a1)
{
    uint64_t v1;

    if ((a1->f0x9e0_8 & 1) == 0) {
        a1->f0xa8_32 = a1->f0xa8_32 | 0x200;
        if (a1->f0x4d0_32 == 0) {
            v1 = a1->f0x910_64 + 888;
            *(uint32_u *)v1 = *(uint32_u *)v1 | 1;
        }
    }
    return 1;
}
