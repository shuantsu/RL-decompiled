/* class_1420a59f0::vf2 @ 0x141969220
 * name: class_1420a59f0::vf2 (vtable); C name class_1420a59f0__vf2
 * 201 bytes, 10 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * class: class_1420a59f0 (slot 2, overrides sub_14196aba0) [likely]
 * vtable slots:
 *   slot 2 of 0x1420a59f0 vtable_1420a59f0 [code]
 * interface:
 *   signature: i32@rax class_1420a59f0__vf2(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a59f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x28_64, f0x30_32, f0x68_64, f0x90_64 */

// 0x141969220 class_1420a59f0__vf2 (201 bytes)
// likely: the result (heuristic)
int32_t class_1420a59f0__vf2(struct class_1420a59f0 *this, uint32_t a2)
{
    uint64_t v1, v4, v5, v8, v9, v10;
    uint32_t v2, v3, v6, v7;
    uint16_t v11;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = 0;
    do {
        v3 = v1 << 2;
        v4 = 4;
        do {
            if (v3 >> 5 >= this->f0x30_32 || !((*(uint32_u *)(this->f0x28_64 + ((uint64_t)v3 >> 5 << 2)) >> (v3 & 0x1f)) & 1)) {
                v5 = (uint64_t)v3 >> 5 << 2;
                v6 = shl32(1, (uint8_t)(v3 & 0x1f));
                v7 = ~v6;
                v8 = this->f0x8_64 + v5;
                *(uint32_u *)v8 = *(uint32_u *)v8 & v7;
                v9 = this->f0x18_64 + v5;
                *(uint32_u *)v9 = *(uint32_u *)v9 & v7;
                v10 = v5 + this->f0x90_64;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v6;
                v2 = v2 + 1;
            }
            v3 = v3 + 1;
            v4 = v4 - 1;
        } while (v4 != 0);
        v11 = *(uint16_u *)(this->f0x68_64 + (uint64_t)(uint32_t)v1 * 12 + 8);
        v1 = v11;
    } while (v11 != 0);
    return v2;
}
