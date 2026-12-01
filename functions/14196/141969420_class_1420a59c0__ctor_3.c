/* class_1420a59c0::class_1420a59c0 (3) @ 0x141969420
 * name: class_1420a59c0::class_1420a59c0 (3) (vtable); C name class_1420a59c0__ctor_3
 * 251 bytes, 5 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01fb0, unwind sub_141a01fc0, unwind sub_141a01fd0, unwind sub_141a01fe0, unwind sub_141a01ff0, unwind sub_141a02000, unwind sub_141a02010
 * calls:
 *   0x141969456 sub_14194c6d0
 *   0x141969460 sub_14194c6d0
 *   0x14196946a sub_14194c6d0
 *   0x141969474 sub_14194c6d0
 *   0x14196947e sub_14194c6d0
 *   0x141969488 sub_14194c6d0
 *   0x1419694bc sub_14196ab00
 *   0x1419694d4 sub_14196ab00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a59c0 g_1420a59c0 stored
 * constructor candidate of class_1420a59c0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a59c0__ctor_3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a59c0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x70_64, f0x74_32, f0x78_16, f0x80_64, f0x88_8 */

struct s_141969420_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141969420_32) == 10, "");

// 0x141969420 class_1420a59c0__ctor_3 (251 bytes)
// likely: the result (heuristic)
struct class_1420a59c0 *class_1420a59c0__ctor_3(struct class_1420a59c0 *this, uint64_t a2)
{
    uint32_t v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a59c0;
    sub_14194c6d0((void *)this + 8);
    sub_14194c6d0((void *)this + 24);
    sub_14194c6d0((void *)this + 40);
    sub_14194c6d0((void *)this + 56);
    sub_14194c6d0((void *)this + 72);
    sub_14194c6d0((void *)this + 88);
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_16 = 0xffff;
    this->f0x80_64 = a2;
    this->f0x88_8 = 0;
    if (this->f0x70_32 <= 64) {
        sub_14196ab00((void *)this + 104, 64);
    }
    v1 = this->f0x70_32;
    if (v1 <= this->f0x74_32) {
        sub_14196ab00((void *)this + 104, (uint32_t)(((uint64_t)v1 << 1) + 1));
    }
    this->f0x74_32 = this->f0x74_32 + 1;
    *(uint16_u *)this->f0x68_64 = 0;
    *(uint16_u *)(this->f0x68_64 + 2) = 0;
    *(uint16_u *)(this->f0x68_64 + 4) = 0;
    *(uint16_u *)(this->f0x68_64 + 6) = 0;
    *(uint16_u *)(this->f0x68_64 + 8) = 0;
    return this;
}
