/* class_141c36140::vf99 @ 0x1405ffd80
 * name: class_141c36140::vf99 (vtable); C name class_141c36140__vf99
 * 343 bytes, 25 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ffd96 sub_1405ecee0
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f9f78 g_1424f9f78 read|write 4
 * class: class_141c36140 (slot 99, overrides sub_1405ffc70; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 99 of 0x141c36140 vtable_141c36140 [code]
 *   slot 99 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 99 of 0x141c3a938 vtable_141c3a938 [code]
 *   slot 99 of 0x141e79150 vtable_141e79150 [code]
 *   slot 99 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: i32@rax class_141c36140__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_8, f0xb0_64, f0xb8_32, f0x13c_8, f0x150_64 */

struct s_1405ffd80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1260];
    uint8_t f0x4ec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ffd80_32) == 1261, "");

struct s_1405ffd80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ffd80_33) == 160, "");

struct s_1405ffd80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[23];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[108];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[20];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ffd80_34) == 316, "");

// 0x1405ffd80 class_141c36140__vf99 (343 bytes)
// likely: the result (heuristic)
int32_t class_141c36140__vf99(struct class_141c36140 *this)
{
    struct s_1405ffd80_33 *v1;
    int32_t v2, v4, v8, v13, v14;
    uint64_t v3, v12;
    struct s_1405ffd80_34 *v5;
    uint32_t v6, v11;
    uint8_t v7;
    void *v9, *v10;

    if ((this->f0x13c_8 & 1) == 0) {
        return 1;
    }
    if (0.0001f >= as_f32((uint32_t)sub_1405ecee0(this)) || ((*(uint8_t *)(this->f0x88_64 + 1260) & 8) != 0 && (this->f0x90_8 & 4) == 0)) {
        return 1;
    }
    v1 = (struct s_1405ffd80_33 *)this->f0x150_64;
    if (v1 != NULL && (int32_t)v1->f0x9c_32 < 2) {
        return 1;
    }
    if ((int32_t)this->f0xb8_32 < 2) {
        return 0;
    }
    *(uint32_u *)&g_1424f9f78 = *(uint32_u *)&g_1424f9f78 + 1;
    if ((int32_t)this->f0xb8_32 < 1) {
        v2 = 0;
        if (v2 > 1) {
            return 1;
        }
        return 0;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        if (v2 > 1) break;
        v5 = *(ptr_u *)(v3 + this->f0xb0_64);
        v6 = *(uint32_u *)&g_1424f9f78;
        if (v5->f0x118_32 == v6) goto continue_b19;
        v7 = v5->f0x90_8 & 1;
        v5->f0x118_32 = v6;
        if (v7 == 0) goto continue_b19;
        v8 = v5->f0x138_32;
        if (v8 < 1) goto continue_b19;
        v9 = (void *)v5->f0x130_64;
        v10 = v9 + 8;
        v11 = 0;
        v12 = 0;
        while (*(uint64_u *)v10 != (uint64_t)this) {
            v13 = v11 + 1;
            if (v13 >= v8) goto continue_b19;
            v10 = v10 + 32;
            v11 = v13;
            v12 = v12 + 1;
        }
        if (*(float_u *)(v9 + (v12 << 5) + 16) * v5->f0xa8_f32 > 1e-5f) {
            v2 = v2 + 1;
        }
    continue_b19:
        v14 = v4 + 1;
        v3 = v3 + 8;
        v4 = v14;
    } while (v4 < (int32_t)this->f0xb8_32);
    if (v2 > 1) {
        return 1;
    }
    return 0;
}
