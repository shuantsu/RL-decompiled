/* class_141ee3700::vf83 @ 0x140f63d60
 * name: class_141ee3700::vf83 (vtable); C name class_141ee3700__vf83
 * 567 bytes, 19 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f63db2 (indirect)
 *   0x140f63dc4 sub_140f02b00
 * tail calls:
 *   class_141cdaf18::vf83
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: class_141ee3700 (slot 83, overrides class_141cdaf18::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141ee3700 vtable_141ee3700 [code]
 * interface:
 *   signature: void class_141ee3700__vf83(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (an indirect call may also read rdx, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408cd630_2; /* likely: accessed elsewhere (types.h) */

struct class_141ee3700; /* likely: a class, its layout is in types.h; fields used here: f0x11c_32, f0x120_32, f0x124_32, f0x130_32, f0x134_32, f0x138_32, f0x13c_32, f0x140_32, f0x144_32, f0x148_32, f0x14c_32, f0x150_32, f0x154_32, f0x158_32, f0x15c_32, f0x160_32, … (19 in all) */

struct s_140f63d60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f63d60_32) == 8, "");

// 0x140f63d60 class_141ee3700__vf83 (567 bytes)
// likely: that there is no result (heuristic)
void class_141ee3700__vf83(struct class_141ee3700 *this, uint128_t a2, struct s_1408cd630_2 *a3)
{
    struct s_140f63d60_32 *v1;
    float v2, v3, v4, v5, v8, v9, v10, v13, v15, v17, v18, v20, v21, v22, v23, v25, v26, v27;
    uint128_t v6, v7, v11, v12, v14, v16, v19, v24;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;

    if (a3 == NULL) {
        class_141cdaf18__vf83((struct class_141cdaf18 *)this, a2, a3); return;
    }
    v1 = (struct s_140f63d60_32 *)this->f0x170_64;
    if (v1 == NULL) {
        class_141cdaf18__vf83((struct class_141cdaf18 *)this, a2, a3); return;
    }
    VCALL(v1, 79)(v1) /* likely */;
    sub_140f02b00(this->f0x170_64, &local_78);
    v2 = as_f32(local_74);
    v3 = as_f32(local_78);
    v4 = as_f32(local_70);
    v5 = v2 * this->f0x14c_f32 + v3 * this->f0x148_f32 + v4 * this->f0x150_f32;
    v6 = v_sitof32x4((uint128_t)this->f0x13c_32);
    v7 = v_sitof32x4((uint128_t)this->f0x130_32);
    if (!(-1.0f > v5)) {
        v8 = f32_min_x86(v5, 1.0f);
        if (!(v8 >= 0.0f)) {
            v9 = as_f32(as_u32(v8) ^ 0x80000000) * as_f32((uint32_t)v7);
        } else {
            v9 = v8 * as_f32((uint32_t)v6);
        }
    } else {
        v10 = -1.0f;
        v9 = as_f32(as_u32(v10) ^ 0x80000000) * as_f32((uint32_t)v7);
    }
    v11 = this->f0x140_32;
    v12 = this->f0x134_32;
    this->f0x11c_32 = f32_to_i32_trunc(v9);
    v13 = v2 * this->f0x158_f32 + v3 * this->f0x154_f32 + v4 * this->f0x15c_f32;
    v14 = v_sitof32x4(v12);
    if (!(-1.0f > v13)) {
        v15 = f32_min_x86(v13, 1.0f);
        if (!(v15 >= 0.0f)) {
            v16 = (uint128_t)as_u32(v15);
            v17 = as_f32((uint32_t)(v16 ^ 0x80000000));
            v18 = v17 * as_f32((uint32_t)v14);
        } else {
            v18 = v15 * as_f32((uint32_t)v_sitof32x4(v11));
        }
    } else {
        v19 = 0xbf800000;
        v20 = as_f32((uint32_t)(v19 ^ 0x80000000));
        v18 = v20 * as_f32((uint32_t)v14);
    }
    v21 = (float)(int32_t)this->f0x144_32;
    v22 = (float)(int32_t)this->f0x138_32;
    this->f0x120_32 = f32_to_i32_trunc(v18);
    v23 = v2 * this->f0x164_f32 + v3 * this->f0x160_f32 + v4 * this->f0x168_f32;
    if (-1.0f > v23) {
        v24 = 0xbf800000;
    } else {
        v25 = f32_min_x86(v23, 1.0f);
        if (v25 >= 0.0f) {
            v26 = v25 * v21;
            this->f0x124_32 = f32_to_i32_trunc(v26);
            class_141cdaf18__vf83((struct class_141cdaf18 *)this, a2, a3); return;
        }
        v24 = (uint128_t)as_u32(v25);
    }
    v27 = as_f32((uint32_t)(v24 ^ 0x80000000));
    v26 = v27 * v22;
    this->f0x124_32 = f32_to_i32_trunc(v26);
    class_141cdaf18__vf83((struct class_141cdaf18 *)this, a2, a3); return;
}
