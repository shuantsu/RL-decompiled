/* sub_140543a90 @ 0x140543a90
 * 42 bytes, 5 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140543a90(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140543a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140543a90_32 * */
    uint8_t _pad_0x98[248];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140543a90_0) == 401, "");

struct s_140543a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140543a90_32) == 256, "");

// 0x140543a90 sub_140543a90 (42 bytes)
// likely: the result (heuristic)
int32_t sub_140543a90(struct s_140543a90_0 *a1)
{
    struct s_140543a90_32 *v1;

    if ((a1->f0x190_8 & 4) != 0) {
        v1 = (struct s_140543a90_32 *)a1->f0x90_64;
        if (v1 == NULL || (v1->f0xfc_32 & 0x4000000) != 0) {
            return 1;
        }
    }
    return 0;
}
