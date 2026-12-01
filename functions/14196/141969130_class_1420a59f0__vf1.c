/* class_1420a59f0::vf1 @ 0x141969130
 * name: class_1420a59f0::vf1 (vtable); C name class_1420a59f0__vf1
 * 233 bytes, 10 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * class: class_1420a59f0 (slot 1, overrides sub_14196ad30) [likely]
 * vtable slots:
 *   slot 1 of 0x1420a59f0 vtable_1420a59f0 [code]
 * interface:
 *   signature: i8@rax class_1420a59f0__vf1(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a59f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x28_64, f0x30_32, f0x68_64, f0x90_64 */

// 0x141969130 class_1420a59f0__vf1 (233 bytes)
// likely: the result (heuristic)
int8_t class_1420a59f0__vf1(struct class_1420a59f0 *this, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v11;
    uint64_t v2, v4, v7, v8, v9, v10;
    uint16_t v12;

    if (a2 == 0) {
        return 0;
    }
    v1 = this->f0x30_32;
    v2 = a2;
    do {
        v3 = v2 << 2;
        v4 = 0;
        do {
            if (v3 >> 5 < v1 && (*(uint32_u *)(this->f0x28_64 + ((uint64_t)v3 >> 5 << 2)) >> (v3 & 0x1f)) & 1) goto continue_1419691a0;
            if (*(uint16_u *)(this->f0x68_64 + ((v4 + (uint64_t)(uint32_t)v2 * 6) << 1)) == a3) {
                v5 = shl32(1, (uint8_t)(v3 & 0x1f));
                v6 = ~v5;
                v7 = (uint64_t)v3 >> 5 << 2;
                v8 = this->f0x8_64 + v7;
                *(uint32_u *)v8 = *(uint32_u *)v8 & v6;
                v9 = this->f0x18_64 + v7;
                *(uint32_u *)v9 = *(uint32_u *)v9 & v6;
                v10 = this->f0x90_64 + v7;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v5;
                return 1;
            }
        continue_1419691a0:
            v11 = v3 + 1;
            v3 = v11;
            v4 = v4 + 1;
        } while ((uint32_t)v2 * 0xfffffffc + v3 < 4);
        v12 = *(uint16_u *)(this->f0x68_64 + (uint64_t)(uint32_t)v2 * 12 + 8);
        v2 = v12;
    } while (v12 != 0);
    return 0;
}
