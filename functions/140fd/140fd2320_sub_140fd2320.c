/* sub_140fd2320 @ 0x140fd2320
 * 345 bytes, 5 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd2342 sub_141026090
 *   0x140fd2351 sub_140fd2d00
 *   0x140fd2401 sub_141038180
 *   0x140fd240d sub_141038090
 *   0x140fd243b (indirect)
 *   0x140fd2466 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a368 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140fd2320(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x50_32, f0x270_64, f0x2f0_64, f0x308_8, f0x309_8 */

struct class_141f1a1e8; /* likely: a class, its layout is in types.h */

struct s_140fd2320_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint64_t f0xc_64;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint64_t f0x3c_64;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd2320_3) == 120, "");

// 0x140fd2320 sub_140fd2320 (345 bytes)
// likely: the result (heuristic)
uint64_t sub_140fd2320(struct class_141f1a368 *this, uint32_t a2, struct class_141f1a1e8 *a3, struct s_140fd2320_3 *a4, uint32_t a5)
{
    uint32_t v1, v5;
    void *v2, *v3, *v4, *v8;
    uint8_t v6;
    uint64_t v7;

    v1 = a5;
    this->f0x28_32 = a2;
    sub_141026090((void *)this + 472, a3);
    v2 = (void *)this + 640;
    sub_140fd2d00(v2);
    v3 = (void *)this + 144;
    *(uint128_u *)v2 = *(uint128_u *)a4;
    *(uint128_u *)((void *)this + 656) = *(uint128_u *)((void *)a4 + 16);
    *(uint128_u *)((void *)this + 672) = *(uint128_u *)&a4->f0x20_32;
    a4->f0x0_64 = 0;
    a4->f0xc_64 = 43;
    a4->f0x18_64 = 0;
    a4->f0x20_32 = 0xffffffff;
    a4->f0x24_32 = 0x3f800000;
    a4->f0x28_32 = 0xffffffff;
    a4->f0x2c_32 = 1;
    *(uint128_u *)((void *)this + 688) = *(uint128_u *)&a4->f0x30_64;
    *(uint128_u *)((void *)this + 704) = *(uint128_u *)((void *)a4 + 64);
    *(uint128_u *)((void *)this + 720) = *(uint128_u *)&a4->f0x50_32;
    a4->f0x30_64 = 0;
    a4->f0x3c_64 = 43;
    a4->f0x48_64 = 0;
    a4->f0x50_32 = 0xffffffff;
    a4->f0x54_32 = 0x3f800000;
    a4->f0x58_32 = 0xffffffff;
    a4->f0x5c_32 = 1;
    *(uint128_u *)((void *)this + 736) = *(uint128_u *)&a4->f0x60_32;
    this->f0x2f0_64 = a4->f0x70_64;
    a4->f0x68_64 = 0;
    a4->f0x70_64 = 0;
    a4->f0x60_32 = 0;
    sub_141038180(v3);
    sub_141038090(v3);
    v4 = (void *)this->f0x270_64;
    this->f0x50_32 = v1;
    v5 = v1 & 0xf00;
    v6 = v5 == 768;
    this->f0x308_8 = v6;
    if (v4 == NULL) {
        v7 = ((uint64_t)v5 & 0xffffffffffffff00) | v6;
    } else {
        v7 = VCALL(v4, 11)(v4) /* likely */;
        this->f0x309_8 = (uint32_t)v7 == 1;
        if ((uint32_t)v7 == 1 && this->f0x308_8 != 0) {
            v8 = (void *)this->f0x270_64;
            v7 = VCALL(v8, 12)(v8, (void *)this + 128) /* likely */;
        }
    }
    return v7;
}
