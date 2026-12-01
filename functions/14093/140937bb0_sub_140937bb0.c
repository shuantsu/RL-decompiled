/* sub_140937bb0 @ 0x140937bb0
 * 66 bytes, 6 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141b9cd78 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140937bb0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9cd78; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32 */

struct s_140937bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140937bb0_32) == 16, "");

// 0x140937bb0 sub_140937bb0 (66 bytes)
// likely: the result (heuristic)
int32_t sub_140937bb0(struct class_141b9cd78 *this, uint64_t a2)
{
    int32_t v1;
    void *v2;
    uint32_t v3;
    int64_t v4;

    v1 = this->f0xf0_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = (void *)this->f0xe8_64;
    v3 = 0;
    v4 = 0;
    for (;;) {
        if (*(uint64_u *)(*(uint64_u *)v2 + 8) == a2) break;
        v4 = v4 + 1;
        if (v4 >= v1) {
            return 0xffffffff;
        }
        v2 = v2 + 8;
        v3 = v3 + 1;
    }
    return v3;
}
