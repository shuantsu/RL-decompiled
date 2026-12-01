/* sub_1405c74e0 @ 0x1405c74e0
 * 642 bytes, 9 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c75e0 sub_1404599a0
 *   0x1405c763f sub_140a778f0
 *   0x1405c767c sub_1404599a0
 *   0x1405c76d5 sub_140a778f0
 *   0x1405c7722 sub_14041fde0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142501fe8 g_142501fe8 read 4
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 *   0x142505ff4 g_142505ff4 read 4
 * class: class_141c2a990 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1405c74e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r13, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405c74e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[8];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c74e0_1) == 144, "");

struct class_141c2a990; /* likely: a class, its layout is in types.h; fields used here: f0x14_32, f0x60_32, f0x70_64, f0x7c_32, f0x80_32, f0x108_32 */

// 0x1405c74e0 sub_1405c74e0 (642 bytes)
// likely: the result (heuristic)
uint64_t sub_1405c74e0(struct class_141c2a990 *this, struct s_1405c74e0_1 *a2, uint64_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v10, v11, v12;
    float v3, v4, v5, v6, v7, v8;
    uint64_t v9, v13;

    v1 = a2->f0x88_32 / *(uint32_u *)&g_142505ff4;
    v2 = a2->f0x8c_32 / *(uint32_u *)&g_142505ff4;
    v3 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec;
    v4 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
    v5 = 0.0f / v3;
    v6 = 0.0f / v4;
    v7 = (a2->f0x78_f32 + 0.0f - 1.0f) / v3;
    v8 = (a2->f0x7c_f32 + 0.0f - 1.0f) / v4;
    if ((uint32_t)a3 != 0) {
        v9 = v2 + 2;
        v10 = v1 + 2;
    } else {
        this->f0x7c_32 = 0xff7fffff;
        this->f0x80_32 = 0x7f7fffff;
        sub_1404599a0(this, a2, a3, 1, 0x3f800000, 0, 0);
        v9 = v2 + 2;
        v11 = v1 + 2;
        sub_140a778f0(a2, a2->f0x78_32, v11, v9, as_f32((uint32_t)a4) * this->f0x14_f32, 0x3f8000003f800000, 1, 4, ((uint64_t)as_u32(v6) << 32) | as_u32(v5), ((uint64_t)as_u32(v8) << 32) | as_u32(v7));
        v10 = v11;
    }
    if (a5 != 0) {
        sub_1404599a0(this, a2, 2, 9, 0x3f800000, 0, 0);
        sub_140a778f0(a2, a2->f0x78_32, v10, (uint32_t)v9, this->f0x108_32, 0x3f8000003f800000, 9, 12, ((uint64_t)as_u32(v6) << 32) | as_u32(v5), ((uint64_t)as_u32(v8) << 32) | as_u32(v7));
    }
    v12 = *(uint32_u *)&g_142501fe8;
    v13 = v12 - 1;
    if (v12 != 28 && (uint32_t)a3 == 2) {
        v13 = sub_14041fde0(&a5, a2, (void *)a2 + 456, insert128(a4, as_u32(as_f32((uint32_t)a4) * this->f0x14_f32), 0, 32), this->f0x60_32, this->f0x70_64, a6);
    }
    return v13;
}
