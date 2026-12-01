/* sub_141099210 @ 0x141099210
 * 69 bytes, 7 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141f22c48 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141099210(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22c48; /* likely: a class, its layout is in types.h; fields used here: f0x168_64, f0x170_32 */

// 0x141099210 sub_141099210 (69 bytes)
// likely: the result (heuristic)
void *sub_141099210(struct class_141f22c48 *this, uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)this->f0x168_64;
    v2 = ((uint64_t)this->f0x170_32 << 4) + (uint64_t)v1;
    if ((uint64_t)v1 != v2) {
        while (*(uint32_u *)v1 != a2) {
            v1 = v1 + 16;
            if ((uint64_t)v1 == v2) break;
        }
    }
    v3 = (void *)((uint64_t)v1 == v2 ? 0 : (uint64_t)v1 + 8);
    if (v3 == NULL) {
        return v3;
    }
    return *(ptr_u *)v3;
}
