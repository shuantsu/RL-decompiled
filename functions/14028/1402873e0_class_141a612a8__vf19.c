/* class_141a612a8::vf19 @ 0x1402873e0
 * name: class_141a612a8::vf19 (vtable); C name class_141a612a8__vf19
 * 644 bytes, 9 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402874a0 (indirect)
 *   0x140287564 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141a612a8 (slot 19, introduced)
 * vtable slots:
 *   slot 19 of 0x141a612a8 vtable_141a612a8 [code]
 * interface:
 *   signature: void class_141a612a8__vf19(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a612a8; /* likely: a class, its layout is in types.h; fields used here: f0x48_32 */

// 0x1402873e0 class_141a612a8__vf19 (644 bytes)
// likely: that there is no result (heuristic)
void class_141a612a8__vf19(struct class_141a612a8 *this, void *a2, uint64_t a3, int32_t a4)
{
    float v1, v9, v11, v12, v13, v14, v15, v16, v21, v22, v23, v24, v25, v26;
    uint64_t v2, v4, v5, v6, v17, v18, v19, v27;
    void *v3, *v8, *v10;
    uint128_t v7, v20;
    uint8_t local_b8[32];
    uint8_t local_98[8];
    uint32_t local_90;
    uint8_t local_88[8];
    uint32_t local_80;

    v1 = *(float_u *)((void *)this + ((int64_t)((int32_t)(this->f0x48_32 + 2) % 3) << 2) + 48);
    if (a4 < 1) {
        return;
    }
    v2 = a3 - (uint64_t)a2;
    v3 = a2 + 8;
    v4 = a4;
    do {
        v5 = (int32_t)this->f0x48_32;
        *(uint64_u *)local_98 = 0;
        local_90 = 0;
        v6 = v5 << 2;
        *(uint32_u *)(local_b8 + v6 + 32) = *(uint32_u *)((void *)this + v6 + 48);
        v7 = this->vt->vf12(this) /* likely */;
        v8 = v3 - 4;
        v9 = *(float_u *)v8;
        v10 = v3 - 8;
        v11 = *(float_u *)v10;
        v12 = *(float_u *)v3;
        v13 = v9 * v1 + *(float_u *)&local_98[4] - v9 * as_f32((uint32_t)v7);
        v14 = v11 * v1 + *(float_u *)local_98 - v11 * as_f32((uint32_t)v7);
        v15 = v12 * v1 + as_f32(local_90) - v12 * as_f32((uint32_t)v7);
        v16 = v13 * v9 + v14 * v11 + v15 * v12;
        if (!(v16 > -1e18f)) {
            v16 = -1e18f;
        } else {
            v17 = v2 + (uint64_t)v3;
            *(float_u *)(v17 - 8) = v14;
            *(float_u *)(v17 - 4) = v13;
            *(float_u *)v17 = v15;
            *(uint32_u *)(v17 + 4) = 0;
        }
        v18 = (int32_t)this->f0x48_32;
        *(uint64_u *)local_88 = 0;
        local_80 = 0;
        v19 = v18 << 2;
        *(uint32_u *)(local_b8 + v19 + 48) = (uint128_t)*(uint32_u *)((void *)this + v19 + 48) ^ 0x80000000;
        v20 = this->vt->vf12(this) /* likely */;
        v21 = *(float_u *)v8;
        v22 = *(float_u *)v10;
        v23 = *(float_u *)v3;
        v24 = v21 * v1 + *(float_u *)&local_88[4] - v21 * as_f32((uint32_t)v20);
        v25 = v22 * v1 + *(float_u *)local_88 - v22 * as_f32((uint32_t)v20);
        v26 = v23 * v1 + as_f32(local_80) - v23 * as_f32((uint32_t)v20);
        if (v25 * v22 + v24 * v21 + v26 * v23 > v16) {
            v27 = v2 + (uint64_t)v3;
            *(float_u *)(v27 - 8) = v25;
            *(float_u *)(v27 - 4) = v24;
            *(float_u *)v27 = v26;
            *(uint32_u *)(v27 + 4) = 0;
        }
        v3 = v3 + 16;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
