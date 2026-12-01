/* sub_1410b18a0 @ 0x1410b18a0
 * 161 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141f24608 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410b18a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24608; /* likely: a class, its layout is in types.h; fields used here: f0xd4_32, f0xd8_32, f0xf8_64, f0x108_64, f0x110_64 */

// 0x1410b18a0 sub_1410b18a0 (161 bytes)
// likely: the result (heuristic)
int32_t sub_1410b18a0(struct class_141f24608 *this, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9;
    void *v2;
    uint64_t v7, v10;

    v1 = *(uint32_u *)a2;
    v2 = (void *)this->f0xf8_64;
    if (v1 != 0) {
        v3 = this->f0xd4_32;
        v4 = v3 >> 2;
        if (v4 != 0) {
            v5 = 0;
            v6 = 0;
            v7 = 0;
            for (;;) {
                v8 = *(uint16_u *)v2 + v5;
                if (v8 > v1) break;
                v9 = v6 + 1;
                v7 = (uint32_t)v7 + *(uint16_u *)(v2 + 2);
                if (v9 >= v4) {
                    v6 = v9;
                    v5 = v8;
                    break;
                }
                v2 = v2 + 4;
                v5 = v8;
                v6 = v9;
            }
            if (v6 != 0) {
                *(uint32_u *)a2 = v5;
                v10 = (uint32_t)(v3 + v7);
                this->f0x108_64 = v10 + this->f0x110_64;
                return 1;
            }
        }
        v10 = this->f0xd8_32;
        *(uint32_u *)a2 = 0;
        this->f0x108_64 = v10 + this->f0x110_64;
        return 1;
    }
    *(uint32_u *)a2 = v1;
    v10 = this->f0xd8_32;
    this->f0x108_64 = v10 + this->f0x110_64;
    return 1;
}
