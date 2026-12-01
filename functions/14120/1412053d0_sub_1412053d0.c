/* sub_1412053d0 @ 0x1412053d0
 * 34 bytes, 4 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412053d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_1412053d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_1412053d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412053d0_0) == 48, "");

struct s_1412053d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412053d0_32) == 32, "");

// 0x1412053d0 sub_1412053d0 (34 bytes)
// likely: the result (heuristic)
int32_t sub_1412053d0(struct s_1412053d0_0 *a1, void *a2)
{
    struct s_1412053d0_32 *v1;

    v1 = (struct s_1412053d0_32 *)a1->f0x28_64;
    if (v1 == NULL || a2 == NULL) {
        return 0;
    }
    *(uint64_u *)a2 = a1->f0x18_64 - v1->f0x18_64;
    return 1;
}
