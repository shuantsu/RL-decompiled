/* class_141d3cc70::vf111 @ 0x140ada2e0
 * name: class_141d3cc70::vf111 (vtable); C name class_141d3cc70__vf111
 * 368 bytes, 15 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * class: class_141d3cc70 (slot 111, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 111 of 0x141d3cc70 vtable_141d3cc70 [code]
 * interface:
 *   signature: i32@rax class_141d3cc70__vf111(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d3cc70; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_32 */

// 0x140ada2e0 class_141d3cc70__vf111 (368 bytes)
// likely: the result (heuristic)
__regs_t class_141d3cc70__vf111(struct class_141d3cc70 *this)
{
    uint128_t xmm0; // = xmm0 at entry
    uint32_t v1, v3, v6;
    int32_t v2, v5;
    void *v4, *v11, *v12, *v16;
    uint64_t v7, v18, v19, v20, v22, v23;
    int64_t v8, v15, v17, v21;
    uint128_t v9, v10, v13, v14;

    v1 = this->f0xd8_32;
    if ((int32_t)v1 < 1) {
        v2 = 0;
        v3 = 0;
    } else if (v1 < 8) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (void *)this->f0xd0_64;
        v5 = v1 & 0x80000007;
        if (v5 > -1) {
            v6 = v5;
        } else {
            v6 = ((uint32_t)(v5 - 1) | 0xfffffff8) + 1;
        }
        v7 = 24;
        v2 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        do {
            v11 = v4 + v7;
            v2 = v2 + 8;
            v8 = v8 + 8;
            v7 = v7 + 96;
            v12 = v4 + v7;
            v9 = v_add32x4(v9, ((uint128_t)(((uint64_t)*(uint32_u *)(v11 + 12) << 32) | *(uint32_u *)v11) << 64) | (((uint64_t)*(uint32_u *)(v11 - 12) << 32) | *(uint32_u *)(v11 - 24)));
            v10 = v_add32x4(v10, ((uint128_t)(((uint64_t)*(uint32_u *)(v12 - 36) << 32) | *(uint32_u *)(v12 - 48)) << 64) | (((uint64_t)*(uint32_u *)(v12 - 60) << 32) | *(uint32_u *)(v12 - 72)));
        } while (v8 < (int32_t)(v1 - v6));
        v13 = v_add32x4(v10, v9);
        v14 = v_add32x4(v13, v_shuffle8x16(v13, v13, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
        xmm0 = v_shuffle8x16(v14, v14, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
        v3 = v_add32x4(v14, xmm0);
    }
    v15 = v2;
    if (v2 >= (int32_t)v1) {
        return __regs(/*rax*/ v3, /*xmm0*/ xmm0);
    }
    v16 = (void *)this->f0xd0_64;
    v17 = (int32_t)v1 - v15;
    if (v17 < 2) {
        v18 = 0;
        v19 = 0;
    } else {
        v20 = ((uint64_t)(v17 - 2) >> 1) + 1;
        v21 = v15 + (v20 << 1);
        v19 = 0;
        v22 = v15 * 12;
        v18 = 0;
        do {
            v23 = v22 + (uint64_t)v16;
            v19 = (uint32_t)v19 + *(uint32_u *)v23;
            v18 = (uint32_t)v18 + *(uint32_u *)(v23 + 12);
            v22 = v22 + 24;
            v20 = v20 - 1;
        } while (v20 != 0);
        if (v21 >= (int32_t)v1) {
            return __regs(/*rax*/ (uint32_t)(v18 + v19) + v3, /*xmm0*/ xmm0);
        }
        v15 = v21;
    }
    return __regs(/*rax*/ (uint32_t)(v18 + v19) + (v3 + *(uint32_u *)(v16 + v15 * 12)), /*xmm0*/ xmm0);
}
