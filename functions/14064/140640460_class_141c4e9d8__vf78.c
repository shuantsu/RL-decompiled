/* class_141c4e9d8::vf78 @ 0x140640460
 * name: class_141c4e9d8::vf78 (vtable); C name class_141c4e9d8__vf78
 * 563 bytes, 31 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140640480 (indirect)
 *   0x140640527 sub_1403a9c70
 *   0x14064053a (indirect)
 *   0x14064057b sub_140646f50
 *   0x140640603 memmove (import)
 *   0x140640620 sub_1402d7bd0
 *   0x14064064f sub_140324c10
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fbb18 g_1424fbb18 read 8
 * class: class_141c4e9d8 (slot 78, overrides class_141c4e4e0::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c4e9d8 vtable_141c4e9d8 [code]
 * interface:
 *   signature: i32@rax class_141c4e9d8__vf78(i64 a0@rcx, i64 a1@rdx (unused), v128 a2@xmm2, i64 a3@r9)  [parameters at least these (an indirect call may also read r8, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4e9d8; /* likely: a class, its layout is in types.h; fields used here: f0x60_8, f0x7c_32, f0x80_32, f0x88_64, f0x90_32, f0x94_32 */

struct s_140646f50_3; /* likely: accessed elsewhere (types.h) */

struct s_140640460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint8_t f0x74_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140640460_32) == 117, "");

// 0x140640460 class_141c4e9d8__vf78 (563 bytes)
// likely: the result (heuristic)
int32_t class_141c4e9d8__vf78(struct class_141c4e9d8 *this, uint64_t a2, uint128_t a3, struct s_140646f50_3 *a4)
{
    uint128_t v1, v5;
    uint64_t v2, v7, v8, v10, v11, v16, v18, v24, v25;
    float v3, v4, v21;
    double v6;
    void *v9, *v19, *v20;
    int32_t v12, v13, v14, v15, v17, v23, v26;
    struct s_140640460_32 *v22;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->vt->vf79(this) /* likely */;
    this->f0x80_32 = v1;
    if (f32_unordered(as_f32((uint32_t)v1), 0.0f)) {
        v2 = 116;
    } else if (!f32_lessgreater(as_f32((uint32_t)v1), 0.0f)) {
        v2 = 120;
    } else {
        v2 = 116;
    }
    v3 = *(float_u *)((void *)this + v2);
    if (!(0.0f >= v3)) {
        v4 = this->f0x7c_f32;
        v5 = v_fconvert32to64x2((uint64_t)as_u32(v4));
        v6 = 1.0 / as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v3))) * (double)as_f32((uint32_t)a3);
        if (!(v4 > as_f32((uint32_t)v1))) {
            v7 = v_fconvert64to32x2(insert128(v5, as_u64(as_f64((uint64_t)v5) + v6), 0, 64));
            v1 = insert128((uint128_t)v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v1))), 0, 32);
        } else {
            v8 = v_fconvert64to32x2(insert128(v5, as_u64(as_f64((uint64_t)v5) - v6), 0, 64));
            v1 = insert128((uint128_t)v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v1))), 0, 32);
        }
    }
    this->f0x7c_32 = v1;
    if ((this->f0x60_8 & 2) != 0 && 0.0f >= as_f32((uint32_t)v1)) {
        v9 = (void *)(uint64_t)this->vt;
        v10 = *(uint64_u *)&g_1424fbb18;
        shadow_0 = 1;
        v11 = *(uint64_u *)(v9 + 536);
        ((fn_t)v11)(this, sub_1403a9c70(this, v10, 0), &shadow_0, 0) /* likely */;
    }
    if (0.0f >= this->f0x7c_f32) {
        return 0;
    }
    if ((int32_t)this->f0x90_32 < 1) {
        return 0;
    }
    v12 = 0;
    do {
        sub_140646f50(this, a3, (int64_t)v12 * 160 + this->f0x88_64, a4);
        v13 = this->f0x90_32;
        v14 = v12 + 1;
        v12 = v14;
    } while (v12 < v13);
    v15 = v13 - 1;
    if (v15 < 0) {
        return 0;
    }
    v16 = (int64_t)v15 * 160;
    v17 = v15;
    v18 = (int64_t)v13 * 160;
    do {
        v19 = (void *)this->f0x88_64;
        v20 = v19 + v16;
        if (*(uint64_u *)v20 != 0) {
            v21 = *(float_u *)(v20 + 16);
            if (f32_unordered(v21, 0.0f) || f32_lessgreater(v21, 0.0f)) goto continue_b28;
            v22 = *(ptr_u *)(v20 + 72);
            if (v22 != NULL && (v22->f0x74_8 & 2) == 0) goto continue_b28;
        }
        v23 = ~v17 + this->f0x90_32;
        if (v23 != 0) {
            memmove(v20, v19 + v18, (int64_t)v23 * 160, v19) /* likely */;
        }
        this->f0x90_32 = this->f0x90_32 - 1;
        v24 = sub_1402d7bd0(this->f0x90_32, this->f0x94_32, 160);
        if ((uint32_t)v24 == this->f0x94_32) goto continue_b28;
        this->f0x94_32 = v24;
        v25 = this->f0x88_64;
        if (v25 != 0 || (int32_t)v24 >= 1) {
            this->f0x88_64 = sub_140324c10(v25, (uint32_t)(v24 * 5) << 5, 8) /* likely */;
        }
    continue_b28:
        v26 = v17 - 1;
        v16 = v16 - 160;
        v17 = v26;
        v18 = v18 - 160;
    } while (v17 > -1);
    return 0;
}
