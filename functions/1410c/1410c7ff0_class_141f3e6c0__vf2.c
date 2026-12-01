/* class_141f3e6c0::vf2 @ 0x1410c7ff0
 * name: class_141f3e6c0::vf2 (vtable); C name class_141f3e6c0__vf2
 * 309 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c800e sub_1410ca5e0
 *   0x1410c801a sub_1410ca5e0
 *   0x1410c8026 sub_1410ca5e0
 *   0x1410c8032 sub_1410ca5e0
 *   0x1410c8043 sub_1410ca0f0
 *   0x1410c80b7 sub_1410c8130
 *   0x1410c80c8 sub_1410ca3e0
 *   0x1410c80fc sub_1410ca3e0
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3e6c0 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f3e6c0 vtable_141f3e6c0 [code]
 * interface:
 *   signature: i32@rax class_141f3e6c0__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e6c0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x7c_64, f0x88_64, f0x94_64, f0xa0_64, f0xac_64, f0x12c_32, f0x134_8, f0x148_64, f0x150_64, f0x158_64 */

struct s_1410ca0f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410c7ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c7ff0_32) == 153, "");

struct s_1410ca3e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1410c7ff0 class_141f3e6c0__vf2 (309 bytes)
// likely: the result (heuristic)
int32_t class_141f3e6c0__vf2(struct class_141f3e6c0 *this)
{
    struct s_1410ca0f0_0 *v1;
    uint32_t v2, v3, v7;
    struct s_1410ca3e0_0 *v4;
    uint64_t v5, v6;

    sub_1410ca5e0((void *)this + 184);
    sub_1410ca5e0((void *)this + 208);
    sub_1410ca5e0((void *)this + 232);
    sub_1410ca5e0((void *)this + 256);
    v1 = (struct s_1410ca0f0_0 *)this->f0x150_64;
    if (v1 != NULL) {
        sub_1410ca0f0(v1);
    }
    this->f0x70_64 = 0;
    this->f0x7c_64 = 0;
    this->f0x88_64 = 0;
    this->f0x94_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xac_64 = 0;
    if (*(uint8_t *)(this->f0x158_64 + 152) != 0) {
        if (this->f0x134_8 != 0) {
            v2 = 0;
            do {
                v3 = v2 + 1;
                *(uint128_u *)((uint64_t)v2 * 160 + this->f0x148_64) = 0;
                v2 = v3;
            } while (v2 < this->f0x134_8);
        }
    }
    sub_1410c8130(this);
    v4 = (void *)this + 8;
    v5 = 4;
    do {
        sub_1410ca3e0(v4);
        v4 = (void *)v4 + 24;
        v5 = v5 - 1;
    } while (v5 != 0);
    if (this->f0x68_64 != 0) {
        if (this->f0x12c_32 != 0) {
            v6 = 0;
            do {
                sub_1410ca3e0(this->f0x68_64 + v6 * 24);
                v7 = (uint32_t)v6 + 1;
                v6 = v7;
            } while (v7 < this->f0x12c_32);
        }
    }
    return 1;
}
