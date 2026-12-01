/* sub_140b02270 @ 0x140b02270
 * 329 bytes, 6 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b022d5 sub_140afd2e0
 *   0x140b022e1 sub_140b033a0
 *   0x140b022ff memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d44a38 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140b02270(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d44a38; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x1c_32, f0x58_64 */

struct s_140b02270_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02270_32) == 28, "");

struct s_140b02270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140b02270_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02270_33) == 208, "");

struct s_140b02270_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[56];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02270_34) == 108, "");

// 0x140b02270 sub_140b02270 (329 bytes)
// likely: the result (heuristic)
int32_t sub_140b02270(struct class_141d44a38 *this, uint32_t a2, uint8_t a3)
{
    void *v1, *v3, *v4, *v5, *v7, *v10, *v17, *v18, *v19, *v20, *v21;
    uint32_t v2, v8, v11, v13, v14;
    uint16_t v6;
    struct s_140b02270_32 *v9;
    int32_t v12, v16;
    struct s_140b02270_34 *v15;

    v1 = (void *)this->f0x10_64;
    v2 = this->f0x8_32;
    v3 = v1 + (int32_t)(v2 * a2);
    v4 = v3 + 32;
    v5 = v3 + 36;
    v6 = *(uint16_u *)v5;
    v7 = v3 + 4;
    v8 = *(uint32_u *)v7;
    v9 = *(ptr_u *)((void *)this + ((uint64_t)(*(uint32_u *)v4 & 1) << 3) + 32);
    v9->f0x10_64 = (uint64_t)v1 + 36;
    v10 = (void *)v9->f0x0_64;
    v9->f0x18_32 = v2;
    v11 = *(uint64_u *)(v10 + ((uint64_t)v6 << 3));
    sub_140afd2e0(v9, v6);
    sub_140b033a0(v9, v9->f0x8_16);
    v12 = this->f0x8_32;
    memcpy(v3, (int32_t)((this->f0x1c_32 - 1) * v12) + this->f0x10_64, (int64_t)v12) /* likely */;
    if ((uint32_t)(uint16_t)(v11 >> 16) + 1 != this->f0x1c_32) {
        *(uint16_u *)(*(uint64_u *)*(uint64_u *)((void *)this + ((uint64_t)(*(uint32_u *)v4 & 1) << 3) + 32) + ((uint64_t)*(uint16_u *)v5 << 3) + 2) = a2;
    }
    v13 = *(uint32_u *)v7;
    this->f0x1c_32 = this->f0x1c_32 - 1;
    if (a3 == 0) {
        v14 = v13;
    } else {
        v15 = *(ptr_u *)(*(uint64_u *)this->f0x58_64 + 200);
        v16 = v15->f0x68_32;
        v17 = (void *)v15->f0x28_64;
        v18 = (void *)v15->f0x18_64;
        v15->f0x68_32 = v16 + 1;
        v19 = v17 + ((int64_t)v16 << 3);
        *(uint32_u *)v19 = v8;
        *(uint32_u *)(v19 + 4) = 1;
        v20 = v18 + ((uint64_t)v8 << 4);
        v21 = v20 + 8;
        *(uint16_u *)(v15->f0x18_64 + ((uint64_t)v13 << 4) + 8) = *(uint16_u *)v21;
        *(uint16_u *)v21 = 0xffff;
        *(uint64_u *)v20 = 0;
        v14 = 0xffffffff;
    }
    return v14;
}
