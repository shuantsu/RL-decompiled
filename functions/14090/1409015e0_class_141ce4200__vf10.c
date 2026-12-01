/* class_141ce4200::vf10 @ 0x1409015e0
 * name: class_141ce4200::vf10 (vtable); C name class_141ce4200__vf10
 * 142 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141ce4200 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141ce4200 vtable_141ce4200 [code]
 * interface:
 *   signature: i64@rax class_141ce4200__vf10(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce4200; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

// 0x1409015e0 class_141ce4200__vf10 (142 bytes)
// likely: the result (heuristic)
uint64_t class_141ce4200__vf10(struct class_141ce4200 *this, int32_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2, v8;
    int32_t v3, v6;
    void *v4, *v5;
    int64_t v7;

    v1 = *(uint64_u *)a4;
    v2 = (int64_t)a2 * 992 + this->f0x88_64;
    v3 = *(uint32_u *)(v2 + 976);
    if (v3 < 1) {
        return 0;
    }
    v4 = *(ptr_u *)(v2 + 968);
    v5 = v4;
    v6 = 0;
    v7 = 0;
    while (*(uint64_u *)v5 != v1) {
        v7 = v7 + 1;
        if (v7 >= v3) {
            return 0;
        }
        v5 = v5 + 960;
        v6 = v6 + 1;
    }
    if (v6 >= 0 && v6 < v3) {
        v8 = (int64_t)v6 * 960 + 16 + (uint64_t)v4;
        return v8 == 0 ? 0 : v8 + 800;
    }
    return 0;
}
