/* sub_141887870 @ 0x141887870
 * 370 bytes, 3 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141887977 sub_1409c5b10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_1420931d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141887870(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420931d0; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_32, f0x1dc_32, f0x1e0_32, f0x1e4_32, f0x1f8_32, f0x1fc_32 */

struct s_141887870_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141887870_1) == 12, "");

// 0x141887870 sub_141887870 (370 bytes)
// likely: that there is no result (heuristic)
void sub_141887870(struct class_1420931d0 *this, struct s_141887870_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8;
    uint32_t v9, v10, v11, v12, v13;
    uint8_t local_98[8];
    uint32_t local_90;
    uint8_t local_88[16];
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint128_t local_6c;
    uint32_t local_5c;
    uint32_t local_58;

    v1 = this->f0x1d8_f32;
    v2 = this->f0x1dc_f32;
    v3 = this->f0x1e0_f32;
    v4 = as_f32(this->f0x1e4_32 ^ 0x80000000);
    v5 = v4 * this->f0x1d8_f32;
    v6 = v4 * this->f0x1dc_f32;
    local_90 = as_u32(v4 * this->f0x1e0_f32);
    *(float_u *)local_98 = v5;
    *(float_u *)&local_98[4] = v6;
    v7 = f32_sqrt(v2 * v2 + v1 * v1 + v3 * v3);
    if (f32_lessgreater(v7, 0.0f)) {
        v8 = 1.0f / v7;
        v1 = v1 * v8;
        v2 = v2 * v8;
        v3 = v3 * v8;
    }
    v9 = this->f0x1f8_32;
    v10 = this->f0x1fc_32;
    local_6c = *(uint128_u *)((void *)this + 488);
    local_78 = as_u32(v1);
    local_74 = as_u32(v2);
    local_70 = as_u32(v3);
    local_5c = v9;
    local_58 = v10;
    sub_1409c5b10(&local_78, local_88);
    v11 = *(uint32_u *)&local_88[4];
    v12 = local_90;
    *(uint32_u *)local_88 = *(uint32_u *)local_88 ^ 0x80000000;
    v13 = *(uint32_u *)&local_88[8];
    *(uint32_u *)&local_88[4] = v11 ^ 0x80000000;
    *(uint32_u *)&local_88[8] = v13 ^ 0x80000000;
    *(uint128_u *)((void *)a2 + 12) = *(uint128_u *)local_88;
    a2->f0x0_64 = *(uint64_u *)local_98;
    a2->f0x8_32 = v12;
    return;
}
