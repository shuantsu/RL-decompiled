/* sub_1403193b0 @ 0x1403193b0
 * 80 bytes, 6 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141b55e78 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1403193b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b55e78; /* likely: a class, its layout is in types.h; fields used here: f0xf0_32, f0xf8_64 */

struct s_1403193b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403193b0_32) == 12, "");

// 0x1403193b0 sub_1403193b0 (80 bytes)
// likely: the result (heuristic)
int32_t sub_1403193b0(struct class_141b55e78 *this, int64_t a2)
{
    struct s_1403193b0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    int64_t v4;
    int32_t v5;

    v1 = (struct s_1403193b0_32 *)this->f0xf8_64;
    this->f0xf0_32 = 0;
    if (v1 == NULL) {
        return 0;
    }
    if ((int32_t)v1->f0x8_32 < 1) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            v3 = v1->f0x0_64 + (int64_t)(int32_t)v2 * 40;
            v4 = *(uint64_u *)v3;
            if (v4 <= a2 && *(int32_u *)(v3 + 8) + v4 > a2) break;
            v5 = v2 + 1;
            this->f0xf0_32 = v5;
            if (v5 >= (int32_t)v1->f0x8_32) {
                v2 = v5;
                break;
            }
            v2 = v5;
        }
    }
    return v2;
}
