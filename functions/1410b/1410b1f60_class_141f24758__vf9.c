/* class_141f24758::vf9 @ 0x1410b1f60
 * name: class_141f24758::vf9 (vtable); C name class_141f24758__vf9
 * 179 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141f24758 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x141f24758 vtable_141f24758 [code]
 * interface:
 *   signature: i64@rax class_141f24758__vf9(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24758; /* likely: a class, its layout is in types.h; fields used here: f0x84_32, f0x88_32, f0xa8_64 */

struct s_1410b1f60_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b1f60_3) == 12, "");

// 0x1410b1f60 class_141f24758__vf9 (179 bytes)
// likely: the result (heuristic)
void *class_141f24758__vf9(struct class_141f24758 *this, void *a2, uint32_t a3, struct s_1410b1f60_3 *a4)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v6, v8, v9;
    uint64_t v7;

    v1 = (void *)this->f0xa8_64;
    if (a3 != 0) {
        v2 = this->f0x84_32;
        v3 = v2 >> 2;
        if (v3 == 0) {
            v4 = this->f0x88_32;
            v5 = 0;
        } else {
            v5 = 0;
            v6 = 0;
            v7 = 0;
            for (;;) {
                v8 = *(uint16_u *)v1 + v5;
                if (v8 > a3) break;
                v9 = v6 + 1;
                v7 = (uint32_t)v7 + *(uint16_u *)(v1 + 2);
                if (v9 >= v3) {
                    v6 = v9;
                    v5 = v8;
                    break;
                }
                v1 = v1 + 4;
                v5 = v8;
                v6 = v9;
            }
            if (v6 == 0) {
                v4 = this->f0x88_32;
                v5 = 0;
            } else {
                v4 = v2 + v7;
            }
        }
    } else {
        v4 = this->f0x88_32;
        v5 = 0;
    }
    a4->f0x8_32 = v4;
    a4->f0x4_32 = a3 - v5;
    a4->f0x0_32 = a3;
    *(uint64_u *)a2 = 1;
    return a2;
}
