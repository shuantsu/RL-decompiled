/* class_1420a3848::vf40 @ 0x1419369b0
 * name: class_1420a3848::vf40 (vtable); C name class_1420a3848__vf40
 * 140 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * class: class_1420a3848 (slot 40, overrides _purecall) [likely]
 * vtable slots:
 *   slot 40 of 0x1420a3848 vtable_1420a3848 [code]
 * interface:
 *   signature: i32@rax class_1420a3848__vf40(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x38_32 */

// 0x1419369b0 class_1420a3848__vf40 (140 bytes)
// likely: the result (heuristic)
int32_t class_1420a3848__vf40(struct class_1420a3848 *this, void *a2)
{
    uint32_t v1, v5, v6, v7, v8;
    uint64_t v2, v3;
    void *v4;

    if (this->f0x38_32 != 0) {
        v1 = 0;
        do {
            v2 = v1;
            v3 = (v2 << 5) + this->f0x10_64;
            v4 = a2 + (v2 << 4);
            *(uint64_u *)v4 = *(uint64_u *)(v3 + 8);
            *(uint32_u *)(v4 + 12) = *(uint32_u *)(v3 + 20);
            if (*(uint64_u *)v3 < 0x100000000) {
                *(uint32_u *)(v4 + 8) = *(uint32_u *)v3;
            } else {
                *(uint32_u *)(v4 + 8) = 0xffffffff;
            }
            v5 = v1 + 1;
            v1 = v5;
        } while (v1 < this->f0x38_32);
    }
    if (this->f0x38_32 == 0) {
        v6 = 0;
    } else {
        v7 = 0;
        do {
            v8 = v7 + 1;
            *(uint64_u *)(((uint64_t)v7 << 5) + this->f0x10_64) = 0;
            v7 = v8;
        } while (v7 < this->f0x38_32);
        v6 = v8;
    }
    return v6;
}
