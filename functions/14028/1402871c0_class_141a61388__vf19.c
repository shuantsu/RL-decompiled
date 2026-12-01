/* class_141a61388::vf19 @ 0x1402871c0
 * name: class_141a61388::vf19 (vtable); C name class_141a61388__vf19
 * 540 bytes, 37 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141a61388 (slot 19, overrides sub_1402a0200) [likely]
 * vtable slots:
 *   slot 19 of 0x141a61388 vtable_141a61388 [code]
 * interface:
 *   signature: void class_141a61388__vf19(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61388; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x34_32, f0x38_32 */

// 0x1402871c0 class_141a61388__vf19 (540 bytes)
// likely: that there is no result (heuristic)
void class_141a61388__vf19(struct class_141a61388 *this, void *a2, uint64_t a3, int32_t a4)
{
    int64_t v1, v2;
    uint64_t v3, v5, v20, v24;
    void *v4, *v9, *v19;
    uint32_t v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23;

    v1 = a4;
    if (a4 < 4) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(v1 - 4) >> 2) + 1;
        v4 = a2 + 20;
        v5 = v3;
        do {
            v6 = this->f0x38_32;
            if (!(*(float_u *)(v4 - 12) >= 0.0f)) {
                v6 = v6 ^ 0x80000000;
            }
            v7 = this->f0x34_32;
            if (!(*(float_u *)(v4 - 16) >= 0.0f)) {
                v7 = v7 ^ 0x80000000;
            }
            v8 = this->f0x30_32;
            if (!(*(float_u *)(v4 - 20) >= 0.0f)) {
                v8 = v8 ^ 0x80000000;
            }
            v9 = v4 + (a3 - (uint64_t)a2);
            *(uint32_u *)(v9 - 20) = v8;
            *(uint32_u *)(v9 - 16) = v7;
            *(uint32_u *)(v9 - 12) = v6;
            *(uint32_u *)(v9 - 8) = 0;
            v10 = this->f0x38_32;
            if (!(*(float_u *)(v4 + 4) >= 0.0f)) {
                v10 = v10 ^ 0x80000000;
            }
            v11 = this->f0x34_32;
            if (!(*(float_u *)v4 >= 0.0f)) {
                v11 = v11 ^ 0x80000000;
            }
            v12 = this->f0x30_32;
            if (!(*(float_u *)(v4 - 4) >= 0.0f)) {
                v12 = v12 ^ 0x80000000;
            }
            *(uint32_u *)(v9 - 4) = v12;
            *(uint32_u *)v9 = v11;
            *(uint32_u *)(v9 + 4) = v10;
            *(uint32_u *)(v9 + 8) = 0;
            v13 = this->f0x38_32;
            if (!(*(float_u *)(v4 + 20) >= 0.0f)) {
                v13 = v13 ^ 0x80000000;
            }
            v14 = this->f0x34_32;
            if (!(*(float_u *)(v4 + 16) >= 0.0f)) {
                v14 = v14 ^ 0x80000000;
            }
            v15 = this->f0x30_32;
            if (!(*(float_u *)(v4 + 12) >= 0.0f)) {
                v15 = v15 ^ 0x80000000;
            }
            *(uint32_u *)(v9 + 12) = v15;
            *(uint32_u *)(v9 + 16) = v14;
            *(uint32_u *)(v9 + 20) = v13;
            *(uint32_u *)(v9 + 24) = 0;
            v16 = this->f0x38_32;
            if (!(*(float_u *)(v4 + 36) >= 0.0f)) {
                v16 = v16 ^ 0x80000000;
            }
            v17 = this->f0x34_32;
            if (!(*(float_u *)(v4 + 32) >= 0.0f)) {
                v17 = v17 ^ 0x80000000;
            }
            v18 = this->f0x30_32;
            if (!(*(float_u *)(v4 + 28) >= 0.0f)) {
                v18 = v18 ^ 0x80000000;
            }
            *(uint32_u *)(v9 + 28) = v18;
            *(uint32_u *)(v9 + 32) = v17;
            *(uint32_u *)(v9 + 36) = v16;
            *(uint32_u *)(v9 + 40) = 0;
            v4 = v4 + 64;
            v5 = v5 - 1;
        } while (v5 != 0);
        v2 = v3 << 2;
    }
    if (v2 >= v1) {
        return;
    }
    v19 = a2 + ((v2 << 4) + 4);
    v20 = v1 - v2;
    do {
        v21 = this->f0x38_32;
        if (!(*(float_u *)(v19 + 4) >= 0.0f)) {
            v21 = v21 ^ 0x80000000;
        }
        v22 = this->f0x34_32;
        if (!(*(float_u *)v19 >= 0.0f)) {
            v22 = v22 ^ 0x80000000;
        }
        v23 = this->f0x30_32;
        if (!(*(float_u *)(v19 - 4) >= 0.0f)) {
            v23 = v23 ^ 0x80000000;
        }
        v24 = a3 - (uint64_t)a2 + (uint64_t)v19;
        *(uint32_u *)(v24 - 4) = v23;
        *(uint32_u *)v24 = v22;
        *(uint32_u *)(v24 + 4) = v21;
        *(uint32_u *)(v24 + 8) = 0;
        v19 = v19 + 16;
        v20 = v20 - 1;
    } while (v20 != 0);
    return;
}
