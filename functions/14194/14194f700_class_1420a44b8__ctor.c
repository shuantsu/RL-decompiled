/* class_1420a44b8::class_1420a44b8 @ 0x14194f700
 * name: class_1420a44b8::class_1420a44b8 (vtable); C name class_1420a44b8__ctor
 * 389 bytes, 9 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01a4c, unwind sub_141a01a5c, unwind sub_141a01a6c, unwind sub_141a01a7c, unwind sub_141a01a8c, unwind sub_141a01a9f, unwind sub_141a01ab2, unwind sub_141a01ac5
 * calls:
 *   0x14194f751 sub_141955af0
 *   0x14194f75b sub_14194c6d0
 *   0x14194f765 sub_14194c6d0
 *   0x14194f779 class_1420a59c0::class_1420a59c0
 *   0x14194f78d sub_14196b4a0
 *   0x14194f7d2 sub_141956820
 *   0x14194f7ec sub_1419567a0
 *   0x14194f806 sub_141956720
 *   0x14194f81d sub_141956820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a44b8 g_1420a44b8 stored
 * constructor candidate of class_1420a44b8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a44b8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a44b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x188_64, f0x190_32, f0x190_64, f0x194_32, f0x198_16, f0x1a0_64, f0x1a8_32, f0x1a8_64, f0x1b0_64, f0x1b8_32, f0x1b8_64 */

struct class_1420a3848; /* likely: a class, its layout is in types.h */

struct s_14194f700_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194f700_32) == 32, "");

// 0x14194f700 class_1420a44b8__ctor (389 bytes)
// likely: the result (heuristic)
struct class_1420a44b8 *class_1420a44b8__ctor(struct class_1420a44b8 *this, struct class_1420a3848 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a44b8;
    this->f0x8_32 = 0x1010101;
    this->f0x10_64 = (uint64_t)a2;
    sub_141955af0((void *)this + 24, this, 128, 512);
    sub_14194c6d0((void *)this + 88);
    sub_14194c6d0((void *)this + 104);
    v1 = (void *)this + 120;
    class_1420a59c0__ctor((struct class_1420a59c0 *)v1, (void *)this + 392);
    sub_14196b4a0((void *)this + 264, v1, (void *)this + 392);
    this->f0x188_64 = 0;
    this->f0x190_64 = 0;
    this->f0x198_16 = 0xffff;
    this->f0x1a0_64 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1b8_64 = 0;
    if (this->f0x190_32 <= 64) {
        sub_141956820((void *)this + 392, 64);
    }
    if (this->f0x1a8_32 <= 64) {
        sub_1419567a0((void *)this + 416, 64);
    }
    if (this->f0x1b8_32 <= 64) {
        sub_141956720((void *)this + 432, 64);
    }
    v2 = this->f0x190_32;
    if (v2 <= this->f0x194_32) {
        sub_141956820((void *)this + 392, (uint32_t)(((uint64_t)v2 << 1) + 1));
    }
    this->f0x194_32 = this->f0x194_32 + 1;
    *(uint32_u *)(this->f0x188_64 + 24) = 0;
    *(uint16_u *)(this->f0x188_64 + 30) = 0xffff;
    *(uint16_u *)(this->f0x188_64 + 28) = 0;
    *(uint32_u *)this->f0x188_64 = 1;
    *(uint32_u *)(this->f0x188_64 + 12) = 0;
    *(uint32_u *)(this->f0x188_64 + 4) = 1;
    *(uint32_u *)(this->f0x188_64 + 16) = 0;
    *(uint32_u *)(this->f0x188_64 + 8) = 1;
    *(uint32_u *)(this->f0x188_64 + 20) = 0;
    return this;
}
