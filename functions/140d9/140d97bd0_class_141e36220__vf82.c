/* class_141e36220::vf82 @ 0x140d97bd0
 * name: class_141e36220::vf82 (vtable); C name class_141e36220__vf82
 * 337 bytes, 9 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d97c11 sub_14036f8c0
 *   0x140d97c4e sub_1402d7bd0
 *   0x140d97c6b sub_140324c10
 *   0x140d97c97 memmove (import)
 *   0x140d97cf6 sub_14036d810
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141e36220 (slot 82, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 82 of 0x141e36220 vtable_141e36220 [code]
 * interface:
 *   signature: i32@rax class_141e36220__vf82(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8 (unused), i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e36220; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xd4_32, f0xe0_32 */

// 0x140d97bd0 class_141e36220__vf82 (337 bytes)
// likely: the result (heuristic)
int32_t class_141e36220__vf82(struct class_141e36220 *this, uint128_t a2, uint64_t a3, uint8_t a4)
{
    uint128_t v1, v13, v15, v16;
    int32_t v2, v6, v7, v8;
    uint64_t v3, v9, v10, v11, v17;
    void *v4, *v12;
    int64_t v5;
    uint32_t v14;
    uint8_t local_58[16];
    uint8_t local_40[4];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = sub_14036f8c0((void *)this + 200, a2, &shadow_1, 0);
    v2 = this->f0xd0_32;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = (void *)this->f0xc8_64;
        v3 = 0;
        v5 = 0;
        while (as_f32((uint32_t)a2) > *(float_u *)v4) {
            v3 = (uint32_t)v3 + 1;
            v5 = v5 + 1;
            if (v5 >= v2) break;
            v4 = v4 + 28;
        }
    }
    v6 = v2 + 1;
    this->f0xd0_32 = v6;
    v7 = this->f0xd4_32;
    if (v6 > v7) {
        v8 = (uint32_t)sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 28);
        this->f0xd4_32 = v8;
        v9 = this->f0xc8_64;
        if (v9 != 0 || v8 >= 1) {
            this->f0xc8_64 = sub_140324c10(v9, (uint32_t)(v8 * 28), 8) /* likely */;
        }
    }
    v10 = this->f0xc8_64;
    v11 = (int64_t)(int32_t)v3 * 28;
    memmove((int64_t)(int32_t)(v3 + 1) * 28 + v10, v11 + v10, (int64_t)(int32_t)(v2 - (uint32_t)v3) * 28, v10) /* likely */;
    v12 = (void *)this->f0xc8_64;
    *(uint64_u *)&local_58[8] = 0;
    v13 = *(uint128_u *)local_58;
    *(uint8_t *)local_40 = 0;
    v14 = *(uint32_u *)local_40;
    v15 = insert128(v13, (uint32_t)a2, 0, 32);
    v16 = insert128(v_shuffle32x4(v15, v15, 1, 0, 6, 7), (uint32_t)v1, 0, 32);
    v17 = v11 + (uint64_t)v12;
    *(uint128_u *)v17 = v_shuffle32x4(v16, v16, 1, 0, 6, 7);
    *(uint64_u *)(v17 + 16) = 0x3f8000003f800000;
    *(uint32_u *)(v17 + 24) = v14;
    *(uint8_t *)(this->f0xc8_64 + v11 + 24) = a4;
    sub_14036d810((void *)this + 200, this->f0xe0_32);
    return v3;
}
