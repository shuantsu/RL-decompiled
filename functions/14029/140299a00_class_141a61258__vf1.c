/* class_141a61258::vf1 @ 0x140299a00
 * name: class_141a61258::vf1 (vtable); C name class_141a61258__vf1
 * 550 bytes, 25 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423afe34 g_1423afe34 read|write 4
 * class: class_141a61258 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141a61258 vtable_141a61258 [code]
 * interface:
 *   signature: i64@rax class_141a61258__vf1(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61258; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x10_32, f0x18_64, f0x40_64, f0x60_64 */

// 0x140299a00 class_141a61258__vf1 (550 bytes)
// likely: the result (heuristic)
uint64_t class_141a61258__vf1(struct class_141a61258 *this, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v7, v13, v18, v21, v23, v25, v28, v32, v36, v39;
    int32_t v2, v3, v9, v15, v17, v22, v26, v27, v33, v35;
    int64_t v5, v29;
    uint64_t v6, v10, v11, v14, v20, v24, v30, v31, v38;
    void *v8, *v12, *v16, *v19, *v34, *v37, *v40;

    *(uint32_u *)&g_1423afe34 = *(uint32_u *)&g_1423afe34 + 1;
    v1 = (a3 << 16) | a2;
    v2 = v1 + ~(v1 << 15);
    v3 = ((v2 >> 10) ^ v2) * 9;
    v4 = (v3 >> 6) ^ v3;
    v5 = (int32_t)(~(v4 << 11) + v4);
    v6 = this->f0x40_64 + ((((v5 >> 16) ^ v5) & ((int64_t)(int32_t)this->f0x10_32 - 1)) << 2);
    v7 = *(uint32_u *)v6;
    if (v7 == -1) {
        return 0;
    }
    v8 = (void *)this->f0x18_64;
    v9 = v7;
    for (;;) {
        v10 = v9;
        v11 = v10 << 4;
        v12 = v8 + v11;
        if (*(uint32_u *)v12 == a2 && *(uint32_u *)(v12 + 4) == a3) break;
        v13 = *(uint32_u *)(this->f0x60_64 + (v10 << 2));
        if (v13 == -1) {
            return 0;
        }
        v9 = v13;
    }
    if (v9 == -1 || v12 == NULL) {
        return 0;
    }
    v14 = *(uint64_u *)(v12 + 8);
    if (v7 == (uint32_t)v9) {
        v15 = 0xffffffff;
    } else {
        v16 = (void *)this->f0x60_64;
        v17 = v7;
        for (;;) {
            v18 = *(uint32_u *)(v16 + ((int64_t)v17 << 2));
            if (v18 != (uint32_t)v9) {
                v17 = v18;
            } else {
                v15 = v17;
                break;
            }
        }
    }
    v19 = (void *)this->f0x60_64;
    v20 = v10 << 2;
    v21 = *(uint32_u *)(v19 + v20);
    if (v15 == -1) {
        *(uint32_u *)v6 = v21;
    } else {
        *(uint32_u *)(v19 + ((int64_t)v15 << 2)) = v21;
    }
    v22 = this->f0xc_32;
    v23 = v22 - 1;
    if (v23 == (uint32_t)v9) {
        this->f0xc_32 = v23;
        return v14;
    }
    v24 = ((int64_t)v22 << 4) + this->f0x18_64;
    v25 = (*(uint32_u *)(v24 - 12) << 16) | *(uint32_u *)(v24 - 16);
    v26 = ~(v25 << 15) + v25;
    v27 = ((v26 >> 10) ^ v26) * 9;
    v28 = (v27 >> 6) ^ v27;
    v29 = (int32_t)(~(v28 << 11) + v28);
    v30 = (((v29 >> 16) ^ v29) & ((int64_t)(int32_t)this->f0x10_32 - 1)) << 2;
    v31 = this->f0x40_64 + v30;
    v32 = *(uint32_u *)v31;
    if (v32 == v23) {
        v33 = 0xffffffff;
    } else {
        v34 = (void *)this->f0x60_64;
        v35 = v32;
        for (;;) {
            v36 = *(uint32_u *)(v34 + ((int64_t)v35 << 2));
            if (v36 != v23) {
                v35 = v36;
            } else {
                v33 = v35;
                break;
            }
        }
    }
    v37 = (void *)this->f0x60_64;
    v38 = (int64_t)v22 - 1;
    v39 = *(uint32_u *)(v37 + (v38 << 2));
    if (v33 == -1) {
        *(uint32_u *)v31 = v39;
    } else {
        *(uint32_u *)(v37 + ((int64_t)v33 << 2)) = v39;
    }
    v40 = (void *)this->f0x18_64;
    *(uint128_u *)(v40 + v11) = *(uint128_u *)(v40 + (v38 << 4));
    *(uint32_u *)(v20 + this->f0x60_64) = *(uint32_u *)(v30 + this->f0x40_64);
    *(uint32_u *)(v30 + this->f0x40_64) = v9;
    this->f0xc_32 = this->f0xc_32 - 1;
    return v14;
}
