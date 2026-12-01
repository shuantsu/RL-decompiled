/* sub_1410c1ac0 @ 0x1410c1ac0
 * 373 bytes, 9 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c1b61 sub_1410aed00
 *   0x1410c1bf4 sub_1410aed00
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3e6c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410c1ac0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e6c0; /* likely: a class, its layout is in types.h; fields used here: f0x130_32, f0x135_8, f0x138_8, f0x148_64, f0x158_64 */

struct s_1410c1ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[92];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[16];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c1ac0_32) == 153, "");

// 0x1410c1ac0 sub_1410c1ac0 (373 bytes)
// likely: that there is no result (heuristic)
void sub_1410c1ac0(struct class_141f3e6c0 *this)
{
    struct s_1410c1ac0_32 *v1, *v3;
    uint32_t v2;

    v1 = (struct s_1410c1ac0_32 *)this->f0x158_64;
    if (v1->f0x98_8 == 0) {
        return;
    }
    v2 = v1->f0x80_32;
    if (v2 == 0) {
        return;
    }
    if (v2 != 1 || this->f0x138_8 != 0) {
        sub_1410aed00((uint64_t)this->f0x135_8 * 160 + (this->f0x148_64 + 16), v1->f0x84_32, (float)(int64_t)(uint64_t)this->f0x130_32, v1->f0x1c_32, v1->f0x18_32, v1->f0x20_32);
        *(uint32_u *)((uint64_t)this->f0x135_8 * 160 + this->f0x148_64 + 144) = *(uint32_u *)(this->f0x158_64 + 128);
        v3 = (struct s_1410c1ac0_32 *)this->f0x158_64;
        if (v3->f0x80_32 == 1 && this->f0x138_8 == 2) {
            sub_1410aed00((uint64_t)this->f0x135_8 * 160 + (this->f0x148_64 + 176), v3->f0x84_32, (float)(int64_t)(uint64_t)this->f0x130_32, v3->f0x1c_32, v3->f0x18_32, v3->f0x20_32);
            *(uint32_u *)((uint64_t)this->f0x135_8 * 160 + this->f0x148_64 + 304) = *(uint32_u *)(this->f0x158_64 + 128);
        }
    }
    return;
}
