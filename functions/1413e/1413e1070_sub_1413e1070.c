/* sub_1413e1070 @ 0x1413e1070
 * 84 bytes, 3 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413e1070(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011920; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_64 */

struct s_1413e1070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1070_32) == 48, "");

// 0x1413e1070 sub_1413e1070 (84 bytes)
// likely: the result (heuristic)
void *sub_1413e1070(struct class_142011920 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x28_64;
    if (v1 == 0) {
        v1 = *(uint64_u *)(a1->f0x38_64 + 40);
    }
    v2 = v1 & 0xfffffffffffff000;
    return *(ptr_u *)((*(uint64_u *)(*(uint64_u *)(v2 + 40) + ((uint64_t)(uint32_t)((int64_t)(v1 - v2 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 144);
}
