/* class_141e9fb20::vf147 @ 0x140ed7f00
 * name: class_141e9fb20::vf147 (vtable); C name class_141e9fb20__vf147
 * 562 bytes, 9 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ed7f44 class_141b7eaa0::vf147
 *   0x140ed7fd9 sub_14091b6c0
 *   0x140ed8000 sub_14091b6c0
 *   0x140ed8033 sub_14091b6c0
 *   0x140ed805a sub_14091b6c0
 *   0x140ed808d sub_14091b6c0
 *   0x140ed80b4 sub_14091b6c0
 *   0x140ed80e7 sub_14091b6c0
 *   0x140ed810e sub_14091b6c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e9fb20 (slot 147, overrides class_141b7eaa0::vf147) [likely]
 * vtable slots:
 *   slot 147 of 0x141e9fb20 vtable_141e9fb20 [code]
 * interface:
 *   signature: void class_141e9fb20__vf147(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14091b6c0_1; /* likely: accessed elsewhere (types.h) */

struct class_141e9fb20; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0x2a8_64, f0x2b0_64, f0x2b8_64, f0x2c0_64, f0x330_32, f0x334_32, f0x338_32 */

struct s_14091b6c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ed7f00 class_141e9fb20__vf147 (562 bytes)
// likely: that there is no result (heuristic)
void class_141e9fb20__vf147(struct class_141e9fb20 *this, struct s_14091b6c0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    float v3, v5, v6, v7, v8, v9, v10;
    struct s_14091b6c0_0 *v4;
    struct s_14091b6c0_0 *v11;
    struct s_14091b6c0_0 *v12;
    struct s_14091b6c0_0 *v13;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    v1 = a6;
    v2 = a5;
    class_141b7eaa0__vf147((struct class_141b7eaa0 *)this, a2, a3, a4, v2, v1);
    v3 = this->f0xa8_f32;
    v4 = (struct s_14091b6c0_0 *)this->f0x2a8_64;
    v5 = v3 * this->f0xac_f32;
    v6 = v3 * this->f0xb0_f32;
    v7 = v3 * this->f0xb4_f32;
    local_38 = as_u32(v5);
    v8 = v5 * this->f0x330_f32;
    local_34 = as_u32(v6);
    v9 = v6 * this->f0x334_f32;
    local_30 = as_u32(v7);
    v10 = v7 * this->f0x338_f32;
    local_28 = as_u32(v8);
    local_24 = as_u32(v9);
    local_20 = as_u32(v10);
    if (v4 != NULL) {
        sub_14091b6c0(v4, a2, &local_38, this, a3, a4, v2, v1);
        sub_14091b6c0(v4, a2, &local_28, this, a3, a4, v2, v1);
    }
    v11 = (struct s_14091b6c0_0 *)this->f0x2b0_64;
    if (v11 != NULL) {
        sub_14091b6c0(v11, a2, &local_38, this, a3, a4, v2, v1);
        sub_14091b6c0(v11, a2, &local_28, this, a3, a4, v2, v1);
    }
    v12 = (struct s_14091b6c0_0 *)this->f0x2b8_64;
    if (v12 != NULL) {
        sub_14091b6c0(v12, a2, &local_38, this, a3, a4, v2, v1);
        sub_14091b6c0(v12, a2, &local_28, this, a3, a4, v2, v1);
    }
    v13 = (struct s_14091b6c0_0 *)this->f0x2c0_64;
    if (v13 != NULL) {
        sub_14091b6c0(v13, a2, &local_38, this, a3, a4, v2, v1);
        sub_14091b6c0(v13, a2, &local_28, this, a3, a4, v2, v1);
    }
    return;
}
