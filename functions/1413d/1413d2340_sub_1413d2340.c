/* sub_1413d2340 @ 0x1413d2340
 * 43 bytes, 5 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1413d2340(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d2340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413d2340_32 * */
    uint8_t _pad_0x28[104];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2340_0) == 160, "");

struct s_1413d2340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413d2340_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2340_32) == 24, "");

struct s_1413d2340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17192];
    uint64_t f0x4328_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2340_33) == 17200, "");

// 0x1413d2340 sub_1413d2340 (43 bytes)
// likely: the result (heuristic)
int8_t sub_1413d2340(struct s_1413d2340_0 *a1)
{
    if (a1->f0x90_64 == 0 && a1->f0x98_64 == 0) {
        if (*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + 0x4328) != (uint64_t)a1) {
            return 0;
        }
    }
    return 1;
}
