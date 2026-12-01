/* sub_1414768f0 @ 0x1414768f0
 * 663 bytes, 24 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414769d3 sub_141476ef0
 *   0x141476a67 memcpy (import)
 *   0x141476a8a memcpy (import)
 *   0x141476aad memcpy (import)
 *   0x141476ad0 memcpy (import)
 *   0x141476afb sub_14135f680
 *   0x141476b2e (indirect)
 *   0x141476b5b sub_14135f680
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016128 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1414768f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414768f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[1032];
    uint64_t f0x478_64;
    uint8_t _pad_0x480[8];
    uint64_t f0x488_64;
    uint8_t _pad_0x490[264];
    uint64_t f0x598_64;
    uint8_t _pad_0x5a0[8];
    uint64_t f0x5a8_64;
    uint8_t _pad_0x5b0[264];
    uint64_t f0x6b8_64;
    uint8_t _pad_0x6c0[8];
    uint64_t f0x6c8_64;
    uint8_t _pad_0x6d0[264];
    uint64_t f0x7d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414768f0_1) == 2016, "");

struct class_142016128; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x54_32, f0x58_32, f0x5c_32, f0x60_32, f0x64_32, f0x68_32, f0x6c_32, f0x70_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1414768f0 sub_1414768f0 (663 bytes)
// likely: that there is no result (heuristic)
void sub_1414768f0(struct class_142016128 *this, struct s_1414768f0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint64_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v17;
    void *v16;

    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    v1 = a2->f0x40_32;
    v2 = a2->f0x4c_32;
    v3 = a2->f0x48_32;
    this->f0x54_32 = a2->f0x44_32;
    this->f0x58_32 = v3;
    this->f0x5c_32 = v2;
    this->f0x50_32 = v1;
    v4 = a2->f0x58_32;
    v5 = a2->f0x50_32;
    v6 = a2->f0x5c_32;
    this->f0x64_32 = a2->f0x54_32;
    this->f0x68_32 = v4;
    this->f0x6c_32 = v6;
    this->f0x60_32 = v5;
    *(uint128_u *)((void *)this + 16) = *(uint128_u *)a2;
    *(uint128_u *)((void *)this + 32) = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)((void *)this + 48) = *(uint128_u *)((void *)a2 + 32);
    *(uint128_u *)((void *)this + 64) = *(uint128_u *)((void *)a2 + 48);
    v7 = a2->f0x68_64;
    this->f0x88_64 = v7;
    v8 = (v7 + 7) & 0xfffffffffffffff8;
    sub_141476ef0((void *)this + 112, v8 + ((a2->f0x6c8_64 + a2->f0x488_64 + a2->f0x5a8_64) << 3));
    if (a2->f0x488_64 != 0) {
        this->f0x90_64 = this->f0x70_64 + v8;
        v9 = a2->f0x488_64;
        this->f0x98_64 = v9;
        v8 = v8 + (v9 << 3);
    }
    if (a2->f0x5a8_64 != 0) {
        this->f0xa0_64 = this->f0x70_64 + v8;
        v10 = a2->f0x5a8_64;
        this->f0xa8_64 = v10;
        v8 = v8 + (v10 << 3);
    }
    if (a2->f0x6c8_64 != 0) {
        this->f0xb0_64 = this->f0x70_64 + v8;
        this->f0xb8_64 = a2->f0x6c8_64;
    }
    if (a2->f0x68_64 != 0) {
        memcpy(this->f0x70_64, a2->f0x478_64, this->f0x88_64) /* likely */;
    }
    v11 = this->f0x90_64;
    if (v11 != 0) {
        memcpy(v11, a2->f0x598_64, this->f0x98_64 << 3) /* likely */;
    }
    v12 = this->f0xa0_64;
    if (v12 != 0) {
        memcpy(v12, a2->f0x6b8_64, this->f0xa8_64 << 3) /* likely */;
    }
    v13 = this->f0xb0_64;
    if (v13 != 0) {
        memcpy(v13, a2->f0x7d8_64, this->f0xb8_64 << 3) /* likely */;
    }
    if (this->f0x98_64 != 0) {
        v14 = 0;
        do {
            sub_14135f680(*(uint64_u *)(this->f0x90_64 + (v14 << 3)));
            v14 = v14 + 1;
        } while (v14 < this->f0x98_64);
    }
    if (this->f0xa8_64 != 0) {
        v15 = 0;
        do {
            v16 = *(ptr_u *)(this->f0xa0_64 + (v15 << 3));
            VCALL(v16, 1)(v16) /* likely */;
            v15 = v15 + 1;
        } while (v15 < this->f0xa8_64);
    }
    if (this->f0xb8_64 != 0) {
        v17 = 0;
        do {
            sub_14135f680(*(uint64_u *)(this->f0xb0_64 + (v17 << 3)));
            v17 = v17 + 1;
        } while (v17 < this->f0xb8_64);
    }
    return;
}
