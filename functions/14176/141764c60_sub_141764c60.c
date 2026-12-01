/* sub_141764c60 @ 0x141764c60
 * 489 bytes, 32 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * structure: 23 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * class: class_142072798 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141764c60(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142072798; /* likely: a class, its layout is in types.h; fields used here: f0x5c_32, f0x60_32, f0x70_64 */

// 0x141764c60 sub_141764c60 (489 bytes)
// likely: the result (heuristic)
int8_t sub_141764c60(struct class_142072798 *this)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v21, v22;
    uint64_t v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = this->f0x5c_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = 0;
        do {
            v5 = 0;
            do {
                v6 = this->f0x5c_32;
                v7 = this->f0x60_32;
                v8 = v6 * v4 + (v7 * v2 + v5);
                v9 = v7 + v8;
                v10 = v6 + v9;
                v11 = v6 + v8;
                v12 = v6 - 1;
                if (v5 != v12) {
                    v13 = v10 + 1;
                    v14 = v11 + 1;
                    v15 = v9 + 1;
                    v16 = v8 + 1;
                } else {
                    v13 = 0xffffffff;
                    v14 = 0xffffffff;
                    v15 = 0xffffffff;
                    v16 = 0xffffffff;
                }
                if (v4 != v12) {
                    v17 = v10;
                    v18 = v11;
                } else {
                    v13 = 0xffffffff;
                    v17 = 0xffffffff;
                    v18 = 0xffffffff;
                    v14 = 0xffffffff;
                }
                if (v3 != v12) {
                    v19 = v9;
                } else {
                    v19 = 0xffffffff;
                    v15 = 0xffffffff;
                    v17 = 0xffffffff;
                    v13 = 0xffffffff;
                }
                if (v8 != -1) {
                    if (((uint8_t)~(*(uint32_u *)(this->f0x70_64 + ((uint64_t)v8 << 2)) >> 31) & 1) != 0) goto continue_b27;
                }
                if ((uint32_t)v16 != -1) {
                    if (((uint8_t)~(*(uint32_u *)(this->f0x70_64 + (v16 << 2)) >> 31) & 1) != 0) goto continue_b27;
                }
                if ((uint32_t)v18 != -1) {
                    if (((uint8_t)~(*(uint32_u *)(this->f0x70_64 + (v18 << 2)) >> 31) & 1) != 0) goto continue_b27;
                }
                if ((uint32_t)v19 != -1) {
                    if (((uint8_t)~(*(uint32_u *)(this->f0x70_64 + (v19 << 2)) >> 31) & 1) != 0) goto continue_b27;
                }
                if ((uint32_t)v15 != -1) {
                    if (((uint8_t)~(*(uint32_u *)(this->f0x70_64 + (v15 << 2)) >> 31) & 1) != 0) goto continue_b27;
                }
                if ((uint32_t)v17 != -1) {
                    if (((uint8_t)~(*(uint32_u *)(this->f0x70_64 + (v17 << 2)) >> 31) & 1) != 0) goto continue_b27;
                }
                if ((uint32_t)v14 != -1) {
                    if (((uint8_t)~(*(uint32_u *)(this->f0x70_64 + (v14 << 2)) >> 31) & 1) != 0) goto continue_b27;
                }
                if ((uint32_t)v13 != -1) {
                    if (((uint8_t)~(*(uint32_u *)(this->f0x70_64 + (v13 << 2)) >> 31) & 1) != 0) goto continue_b27;
                }
                v20 = this->f0x70_64 + ((uint64_t)v8 << 2);
                *(uint32_u *)v20 = *(uint32_u *)v20 | 0x40000000;
            continue_b27:
                v21 = v5 + 1;
                v2 = v3;
                v5 = v21;
            } while (v5 < v1);
            v22 = v4 + 1;
            v2 = v3;
            v4 = v22;
        } while (v4 < v1);
        v3 = v3 + 1;
        v2 = v3;
    } while (v2 < v1);
    return 1;
}
