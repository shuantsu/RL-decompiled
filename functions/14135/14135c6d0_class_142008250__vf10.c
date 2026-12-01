/* class_142008250::vf10 @ 0x14135c6d0
 * name: class_142008250::vf10 (vtable); C name class_142008250__vf10
 * 98 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_142008250 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x142008250 vtable_142008250 [code]
 * interface:
 *   signature: i64@rax class_142008250__vf10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008250; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x14135c6d0 class_142008250__vf10 (98 bytes)
// likely: the result (heuristic)
uint64_t class_142008250__vf10(struct class_142008250 *this)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8;
    void *v6;

    v1 = this->f0x10_64;
    if (v1 < 2) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = ((v1 - 2) >> 1) + 1;
        v4 = 0;
        v6 = (void *)this + 200;
        v3 = 0;
        v7 = v5;
        do {
            v4 = v4 + *(uint64_u *)(v6 - 64);
            v3 = v3 + *(uint64_u *)v6;
            v6 = v6 + 128;
            v7 = v7 - 1;
        } while (v7 != 0);
        v2 = v5 << 1;
    }
    if (v2 >= v1) {
        v8 = 0;
    } else {
        v8 = *(uint64_u *)((void *)this + (v2 << 6) + 136);
    }
    return v3 + v4 + v8;
}
