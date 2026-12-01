/* sub_1412270a0 @ 0x1412270a0
 * 24 bytes, 4 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412270a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412270a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1412270a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412270a0_0) == 32, "");

struct s_1412270a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412270a0_32) == 44, "");

// 0x1412270a0 sub_1412270a0 (24 bytes)
// likely: the result (heuristic)
int32_t sub_1412270a0(struct s_1412270a0_0 *a1)
{
    struct s_1412270a0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1412270a0_32 *)a1->f0x18_64;
        if (v1 != NULL) {
            return v1->f0x28_32;
        }
    }
    return 0xffffffff;
}
