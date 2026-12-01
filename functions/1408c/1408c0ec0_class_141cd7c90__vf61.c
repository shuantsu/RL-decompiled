/* class_141cd7c90::vf61 @ 0x1408c0ec0
 * name: class_141cd7c90::vf61 (vtable); C name class_141cd7c90__vf61
 * 261 bytes, 14 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f1f14 g_1424f1f14 read 4
 * class: class_141cd7c90 (slot 61, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 61 of 0x141cd7c90 vtable_141cd7c90 [code]
 * interface:
 *   signature: i32@rax class_141cd7c90__vf61(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd7c90; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_32, f0x110_32, f0x120_32 */

// 0x1408c0ec0 class_141cd7c90__vf61 (261 bytes)
// likely: the result (heuristic)
int32_t class_141cd7c90__vf61(struct class_141cd7c90 *this)
{
    uint32_t v1, v3;
    int32_t v2;
    uint64_t v4, v5, v8, v10;
    int64_t v6;
    void *v7, *v9;

    if (*(uint32_u *)&g_1424f1f14 != 0) {
        return 0;
    }
    v1 = this->f0x110_32;
    if (v1 != 0) {
        return this->f0x120_32 + ((uint64_t)v1 << 2);
    }
    v2 = this->f0xc0_32;
    v3 = v2 << 5;
    if (v2 < 2) {
        if (v2 < 1) {
            v4 = 0;
            v5 = 0;
            return (uint32_t)(v4 + v5) + v3;
        }
        v6 = 0;
        v7 = (void *)this->f0xb8_64;
        v4 = 0;
        v5 = 0;
    } else {
        v7 = (void *)this->f0xb8_64;
        v8 = ((uint64_t)((int64_t)v2 - 2) >> 1) + 1;
        v6 = v8 << 1;
        v9 = v7 + 8;
        v4 = 0;
        v5 = 0;
        do {
            v4 = (uint32_t)((*(uint32_u *)(v9 + 16) << 4) + (uint32_t)v4 + ((uint64_t)(*(uint32_u *)v9 * 3) << 2));
            v5 = (uint32_t)((*(uint32_u *)(v9 + 48) << 4) + (uint32_t)v5 + ((uint64_t)(*(uint32_u *)(v9 + 32) * 3) << 2));
            v9 = v9 + 64;
            v8 = v8 - 1;
        } while (v8 != 0);
        if (v6 >= v2) {
            return (uint32_t)(v4 + v5) + v3;
        }
    }
    v10 = (v6 << 5) + (uint64_t)v7;
    return (uint32_t)(v4 + v5) + (uint32_t)((*(uint32_u *)(v10 + 24) << 4) + v3 + ((uint64_t)(*(uint32_u *)(v10 + 8) * 3) << 2));
}
