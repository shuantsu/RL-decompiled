/* class_141f3fae0::vf6 @ 0x1410e9c70
 * name: class_141f3fae0::vf6 (vtable); C name class_141f3fae0__vf6
 * 171 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410e9cb2 sub_1410ea6a0
 *   0x1410e9cd1 sub_1410ea0d0
 *   0x1410e9ce9 sub_1410ea060
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3fae0 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f3fae0 vtable_141f3fae0 [code]
 * interface:
 *   signature: i32@rax class_141f3fae0__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3fae0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64 */

struct s_1410e9c70_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[7];
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e9c70_3) == 30, "");

struct s_1410e9c70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e9c70_32) == 8, "");

// 0x1410e9c70 class_141f3fae0__vf6 (171 bytes)
// likely: the result (heuristic)
int32_t class_141f3fae0__vf6(struct class_141f3fae0 *this, void *a2, uint64_t a3, struct s_1410e9c70_3 *a4, uint64_t a5)
{
    struct s_1410e9c70_32 *v1;
    void *v2;
    struct s_1410e9c70_3 *v3, *v5;
    uint64_t v4;

    v1 = (struct s_1410e9c70_32 *)a5;
    this->f0x58_64 = (uint64_t)a2;
    this->f0x50_64 = (uint64_t)a4;
    v2 = (void *)this + 8;
    sub_1410ea6a0(v2, a4 == NULL ? 0 : (uint64_t)&a4->f0x8_32, v1->f0x0_32);
    v3 = (struct s_1410e9c70_3 *)this->f0x50_64;
    v4 = sub_1410ea0d0(v2, a2, v3 == NULL ? 0 : (uint64_t)&v3->f0x8_32, v1->f0x4_32);
    v5 = (struct s_1410e9c70_3 *)this->f0x50_64;
    sub_1410ea060(v2, v5->f0x14_8, v5->f0x8_32);
    *(uint8_t *)(this->f0x50_64 + 29) = 0;
    *(uint8_t *)(this->f0x50_64 + 21) = 0;
    return v4;
}
