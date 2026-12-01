/* sub_1413a6af0 @ 0x1413a6af0
 * 247 bytes, 5 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a6b19 sub_1413a6d30
 *   0x1413a6b95 sub_14144bf90
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200f1e8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1413a6af0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a6af0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6af0_1) == 36, "");

struct s_1413a6af0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6af0_2) == 36, "");

struct class_14200f1e8; /* likely: a class, its layout is in types.h; fields used here: f0x11_8, f0x12_16, f0x18_64, f0x20_32 */

// 0x1413a6af0 sub_1413a6af0 (247 bytes)
// likely: that there is no result (heuristic)
void sub_1413a6af0(struct class_14200f1e8 *this, struct s_1413a6af0_1 *a2, struct s_1413a6af0_2 *a3, uint128_t a4)
{
    uint16_t v1, v9;
    void *v2, *v5;
    uint64_t v3, v4, v8, v11;
    float v6, v7;
    uint32_t v10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[16]; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    this->f0x11_8 = a2->f0x11_8;
    sub_1413a6d30(this, a2->f0x12_16, 1);
    if (this->f0x12_16 != 0) {
        v1 = 0;
        do {
            v2 = (void *)a2->f0x18_64;
            v3 = (uint64_t)v1 << 3;
            v4 = a3->f0x18_64 + v3;
            shadow_3 = *(uint32_u *)(v4 + 4);
            v5 = v2 + v3;
            shadow_0 = *(uint32_u *)(v5 + 4);
            v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)v5));
            v7 = (as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)v4)) - v6) * as_f32((uint32_t)a4) + v6;
            v8 = sub_14144bf90(shadow_1, &shadow_0, &shadow_3, a4);
            v9 = v1 + 1;
            v10 = *(uint32_u *)v8;
            v11 = this->f0x18_64 + v3;
            *(uint8_t *)v11 = f32_to_i64_trunc(v7);
            *(uint32_u *)(v11 + 4) = v10;
            v1 = v9;
        } while (v1 < this->f0x12_16);
    }
    this->f0x20_f32 = (a3->f0x20_f32 - a2->f0x20_f32) * as_f32((uint32_t)a4) + a2->f0x20_f32;
    return;
}
