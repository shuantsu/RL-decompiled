/* sub_14172cfb0 @ 0x14172cfb0
 * 448 bytes, 3 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172cfe9 Mesh::vf1
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14206ef50 g_14206ef50 read|addr|indexed 4
 *   0x14206ef54 g_14206ef54 read|addr|indexed 4
 *   0x14206ef58 g_14206ef58 read|addr|indexed 4
 *   0x14206ef5c g_14206ef5c read|addr|indexed 4
 *   0x14206ef60 g_14206ef60 read|addr|indexed 4
 *   0x14206ef64 g_14206ef64 read|addr|indexed 4
 * class: BoxMesh (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14172cfb0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct BoxMesh; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0xb0_32, f0xb4_32, f0xb8_32 */

struct s_14172cfb0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172cfb0_32) == 96, "");

// 0x14172cfb0 sub_14172cfb0 (448 bytes)
// likely: that there is no result (heuristic)
void sub_14172cfb0(struct BoxMesh *this, uint64_t a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v5;
    struct s_14172cfb0_32 *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12;
    uint64_t v13, v14, v15;

    v1 = a5;
    Mesh__vf1((struct Mesh *)this, a2, 8, 36);
    v2 = (struct s_14172cfb0_32 *)this->f0x10_64;
    v3 = v1 ^ 0x80000000;
    v2->f0x8_32 = v3;
    v4 = as_u32(a3) ^ 0x80000000;
    v2->f0x0_32 = v4;
    v5 = as_u32(a4) ^ 0x80000000;
    v2->f0x4_32 = v5;
    v6 = (struct s_14172cfb0_32 *)this->f0x10_64;
    v6->f0xc_32 = as_u32(a3);
    v6->f0x10_32 = v5;
    v6->f0x14_32 = v3;
    v7 = (struct s_14172cfb0_32 *)this->f0x10_64;
    v7->f0x18_32 = v4;
    v7->f0x1c_32 = as_u32(a4);
    v7->f0x20_32 = v3;
    v8 = (struct s_14172cfb0_32 *)this->f0x10_64;
    v8->f0x24_32 = as_u32(a3);
    v8->f0x28_32 = as_u32(a4);
    v8->f0x2c_32 = v3;
    v9 = (struct s_14172cfb0_32 *)this->f0x10_64;
    v9->f0x30_32 = v4;
    v9->f0x34_32 = v5;
    v9->f0x38_32 = v1;
    v10 = (struct s_14172cfb0_32 *)this->f0x10_64;
    v10->f0x3c_32 = as_u32(a3);
    v10->f0x40_32 = v5;
    v10->f0x44_32 = v1;
    v11 = (struct s_14172cfb0_32 *)this->f0x10_64;
    v11->f0x48_32 = v4;
    v11->f0x4c_32 = as_u32(a4);
    v11->f0x50_32 = v1;
    v12 = (struct s_14172cfb0_32 *)this->f0x10_64;
    v12->f0x54_32 = as_u32(a3);
    v12->f0x58_32 = as_u32(a4);
    v12->f0x5c_32 = v1;
    v13 = 0;
    v14 = 6;
    do {
        v15 = v13 + 24;
        *(uint32_u *)(v15 + this->f0x18_64 - 24) = *(uint32_u *)(g_14206ef50 + v13);
        *(uint32_u *)(v15 + this->f0x18_64 - 20) = *(uint32_u *)(g_14206ef54 + v13);
        *(uint32_u *)(v13 + 8 + this->f0x18_64) = *(uint32_u *)(g_14206ef58 + v13);
        *(uint32_u *)(v13 + 12 + this->f0x18_64) = *(uint32_u *)(g_14206ef5c + v13);
        *(uint32_u *)(v13 + 16 + this->f0x18_64) = *(uint32_u *)(g_14206ef60 + v13);
        *(uint32_u *)(v13 + 20 + this->f0x18_64) = *(uint32_u *)(g_14206ef64 + v13);
        v13 = v15;
        v14 = v14 - 1;
    } while (v14 != 0);
    this->f0xb0_32 = as_u32(a3);
    this->f0xb4_32 = as_u32(a4);
    this->f0xb8_32 = v1;
    return;
}
