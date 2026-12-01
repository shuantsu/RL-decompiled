/* sub_140afee60 @ 0x140afee60
 * 294 bytes, 6 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afeeda sub_14094ce20
 *   0x140afef0a sub_140afd2e0
 *   0x140afef16 sub_140b033a0
 *   0x140afef34 sub_140b033a0
 *   0x140afef59 sub_140afd180
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d44a38 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140afee60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d44a38; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x20_64, f0x28_64 */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140afee60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afee60_32) == 28, "");

struct s_140afee60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afee60_33) == 28, "");

// 0x140afee60 sub_140afee60 (294 bytes)
// likely: the result (heuristic)
int32_t sub_140afee60(struct class_141d44a38 *this, uint32_t a2)
{
    uint64_t v1, v8;
    void *v2;
    float v3, v4, v5;
    struct s_140afee60_32 *v6;
    uint32_t v7;
    uint16_t v9, v11;
    struct s_140afee60_33 *v10;
    uint16_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_0_2; // in the caller's frame: entry sp + 10
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = (int32_t)(a2 * this->f0x8_32) + this->f0x10_64;
    v2 = (void *)(v1 + 32);
    if ((*(uint8_t *)v2 & 1) != 0) {
        return 0;
    }
    v3 = *(float_u *)(v1 + 8);
    if (!(v3 > 0.0f)) {
        v4 = 0.0f;
    } else {
        v5 = (1.0f - *(float_u *)(v1 + 12)) / v3;
        v4 = as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98)) + v5;
    }
    v6 = (struct s_140afee60_32 *)this->f0x20_64;
    v7 = this->f0x8_32;
    v8 = this->f0x10_64 + 36;
    v9 = *(uint16_u *)(v1 + 36);
    v6->f0x10_64 = v8;
    v6->f0x18_32 = v7;
    sub_140afd2e0(v6, v9);
    sub_140b033a0(v6, v6->f0x8_16);
    *(uint32_u *)v2 = *(uint32_u *)v2 | 1;
    v10 = (struct s_140afee60_33 *)this->f0x28_64;
    v11 = *(uint16_u *)(v1 + 4);
    sub_140b033a0(v10, (uint32_t)v10->f0x8_16 + 1);
    shadow_0_4 = as_u32(v4);
    v10->f0x10_64 = v8;
    v10->f0x18_32 = v7;
    shadow_0 = v11;
    shadow_0_2 = a2;
    sub_140afd180(v10, &shadow_0);
    return 1;
}
