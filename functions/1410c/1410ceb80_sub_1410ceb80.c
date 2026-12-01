/* sub_1410ceb80 @ 0x1410ceb80
 * 530 bytes, 13 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410cebd1 sub_1410d04a0
 *   0x1410cebe1 sub_1410d0470
 *   0x1410cec21 sub_1410d04a0
 *   0x1410cec34 sub_1410d0470
 *   0x1410cec74 sub_1410d04a0
 *   0x1410cec87 sub_1410d0470
 *   0x1410cecc7 sub_1410d04a0
 *   0x1410cecd6 sub_1410d0470
 *   0x1410ced15 sub_1410d04a0
 *   0x1410ced27 sub_1410d0470
 *   0x1410ced66 sub_1410d04a0
 *   0x1410ced78 sub_1410d0470
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3eb60 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410ceb80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ceb80_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t _pad_0x26[2];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[2];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t _pad_0x4e[2];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t _pad_0x62[2];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t f0x74_8;
    uint8_t f0x75_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ceb80_1) == 118, "");

struct class_141f3eb60; /* likely: a class, its layout is in types.h; fields used here: f0x108_32 */

// 0x1410ceb80 sub_1410ceb80 (530 bytes)
// likely: that there is no result (heuristic)
void sub_1410ceb80(struct class_141f3eb60 *this, struct s_1410ceb80_1 *a2)
{
    void *v1, *v2, *v3, *v4;

    if (a2->f0x11_8 != 0) {
        v1 = (void *)this + 32;
        sub_1410d04a0(v1, 0, this->f0x108_32, a2->f0x0_32, a2->f0x8_32, a2->f0x4_32, a2->f0xc_32);
        sub_1410d0470(v1, 0, a2->f0x10_8);
    }
    if (a2->f0x25_8 != 0) {
        v2 = (void *)this + 32;
        sub_1410d04a0(v2, 1, this->f0x108_32, a2->f0x14_32, a2->f0x1c_32, a2->f0x18_32, a2->f0x20_32);
        sub_1410d0470(v2, 1, a2->f0x24_8);
    }
    if (a2->f0x39_8 != 0) {
        v3 = (void *)this + 32;
        sub_1410d04a0(v3, 2, this->f0x108_32, a2->f0x28_32, a2->f0x30_32, a2->f0x2c_32, a2->f0x34_32);
        sub_1410d0470(v3, 2, a2->f0x38_8);
    }
    v4 = (void *)this + 48;
    if (a2->f0x4d_8 != 0) {
        sub_1410d04a0(v4, 0, this->f0x108_32, a2->f0x3c_32, a2->f0x44_32, a2->f0x40_32, a2->f0x48_32);
        sub_1410d0470(v4, 0, a2->f0x4c_8);
    }
    if (a2->f0x61_8 != 0) {
        sub_1410d04a0(v4, 1, this->f0x108_32, a2->f0x50_32, a2->f0x58_32, a2->f0x54_32, a2->f0x5c_32);
        sub_1410d0470(v4, 1, a2->f0x60_8);
    }
    if (a2->f0x75_8 != 0) {
        sub_1410d04a0(v4, 2, this->f0x108_32, a2->f0x64_32, a2->f0x6c_32, a2->f0x68_32, a2->f0x70_32);
        sub_1410d0470(v4, 2, a2->f0x74_8);
    }
    return;
}
