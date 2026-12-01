/* sub_14070e7d0 @ 0x14070e7d0
 * 176 bytes, 13 blocks, 52 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14070e7d0(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c895d0; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32, f0xf8_8 */

// 0x14070e7d0 sub_14070e7d0 (176 bytes)
// likely: the result (heuristic)
void *sub_14070e7d0(struct class_141c895d0 *a1, float a2)
{
    int32_t v1, v5, v7;
    uint32_t v2;
    void *v3, *v6;
    int64_t v4, v8;

    v1 = a1->f0xf0_32;
    if ((a1->f0xf8_8 & 1) != 0) {
        if (v1 < 1) {
            v2 = v1;
        } else {
            v3 = (void *)(a1->f0xe8_64 + ((int64_t)v1 - 1) * 24);
            v2 = v1;
            v4 = v1;
            do {
                if (!(*(float_u *)v3 > a2)) break;
                v2 = v2 - 1;
                v4 = v4 - 1;
                v3 = v3 - 24;
            } while (v4 > 0);
        }
        return (void *)(a1->f0xe8_64 + (int64_t)(int32_t)(v2 != (uint32_t)v1 ? v2 : (uint32_t)(v1 - 1)) * 24);
    }
    v5 = v1 - 1;
    if (v5 < 0) {
        return (void *)(a1->f0xe8_64 + (int64_t)0 * 24);
    }
    v6 = (void *)a1->f0xe8_64;
    v7 = 0xffffffff;
    v8 = 0xffffffffffffffff;
    while (a2 > *(float_u *)v6) {
        v7 = v7 + 1;
        v8 = v8 + 1;
        if (v8 >= v5) break;
        v6 = v6 + 24;
    }
    if (v7 != -1) {
        return (void *)(a1->f0xe8_64 + (int64_t)v7 * 24);
    }
    return (void *)(a1->f0xe8_64 + (int64_t)0 * 24);
}
