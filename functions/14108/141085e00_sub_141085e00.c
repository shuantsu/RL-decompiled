/* sub_141085e00 @ 0x141085e00
 * 220 bytes, 13 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141085e7a sub_14100a230
 *   0x141085ebe (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20fe0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141085e00(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20fe0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_32, f0x2c_32, f0x38_32, f0x3c_32, f0x54_16 */

struct s_141085e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141085e00_32) == 664, "");

struct s_141085e00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141085e00_33) == 52, "");

// 0x141085e00 sub_141085e00 (220 bytes)
// likely: the result (heuristic)
uint64_t sub_141085e00(struct class_141f20fe0 *this, uint64_t a2, uint16_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v5;
    struct s_141085e00_33 *v2;
    struct s_141085e00_32 *v3;
    void *v4;
    uint16_t v6;
    uint64_t v7, v8;

    v1 = a5;
    v2 = (struct s_141085e00_33 *)a6;
    if (a3 != 0) {
        v2->f0x8_32 = v1;
        v2->f0x0_64 = a2;
        v2->f0x10_16 = a3;
        v2->f0x12_16 = a3;
        v3 = (struct s_141085e00_32 *)this->f0x18_64;
        if (v3 != NULL) {
            v4 = (void *)v3->f0x290_64;
            if (v4 != NULL) {
                sub_14100a230((void *)this + 64, v4 + 248, v3, v2, this->f0x2c_32, a3);
            }
        }
        v2->f0x2c_32 = a4;
        v2->f0x20_32 = this->f0x2c_32;
        v2->f0x28_32 = this->f0x28_32;
        v5 = a3 + this->f0x2c_32;
        v6 = this->f0x54_16;
        this->f0x2c_32 = v5;
        if (v6 != 1) {
            if (v5 <= this->f0x3c_32) {
                v7 = 45;
                v2->f0x30_32 = v7;
                return v7;
            }
            this->f0x2c_32 = this->f0x38_32;
            v8 = 0;
        } else {
            if (v5 < this->f0x28_32) {
                v7 = 45;
                v2->f0x30_32 = v7;
                return v7;
            }
            v8 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        v7 = this->vt->vf35(this, v8) /* likely */;
        v2->f0x30_32 = v7;
        return v7;
    }
    v2->f0x12_16 = 0;
    v2->f0x30_32 = 46;
    return 0;
}
