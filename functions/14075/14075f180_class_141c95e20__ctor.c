/* class_141c95e20::class_141c95e20 @ 0x14075f180
 * name: class_141c95e20::class_141c95e20 (vtable); C name class_141c95e20__ctor
 * 286 bytes, 4 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cd170, unwind sub_1419cd190
 * calls:
 *   0x14075f19f class_141b842f8::class_141b842f8
 *   0x14075f1f8 sub_140324c10
 *   0x14075f20d memcpy (import)
 *   0x14075f287 class_141c95e20::vf168
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c95e20 g_141c95e20 stored
 * constructor candidate of class_141c95e20 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c95e20__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i16 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95e20; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18c_32, f0x1c0_32, f0x258_64, f0x260_32, f0x264_16, f0x268_64, f0x270_32, f0x270_64, f0x274_32, f0x278_64, f0x280_64 */

struct s_14075f180_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075f180_32) == 12, "");

// 0x14075f180 class_141c95e20__ctor (286 bytes)
// likely: the result (heuristic)
struct class_141c95e20 *class_141c95e20__ctor(struct class_141c95e20 *this, uint64_t a2, uint32_t a3, uint16_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2, v6, v7, v8, v9;
    struct s_14075f180_32 *v3;
    int32_t v4;
    uint64_t v5;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_14075f180_32 *)a7;
    class_141b842f8__ctor((struct class_141b842f8 *)this);
    this->vt = (void *)&g_141c95e20;
    this->f0x258_64 = a2;
    this->f0x260_32 = a3;
    this->f0x264_16 = a4;
    this->f0x268_64 = 0;
    this->f0x270_64 = 0;
    if ((void *)&this->f0x268_64 != v3) {
        v4 = v3->f0x8_32;
        if (v4 >= 1) {
            this->f0x274_32 = v4;
            v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
            this->f0x268_64 = v5;
            memcpy(v5, v3->f0x0_64, (int64_t)(int32_t)v3->f0x8_32 << 1) /* likely */;
            this->f0x270_32 = v3->f0x8_32;
        }
    }
    this->f0x278_64 = 0;
    this->f0x280_64 = 0;
    this->f0x10_64 = this->f0x10_64 | 0x100000000;
    v6 = this->f0x18c_32;
    v7 = (((v2 << 11) ^ v6) & 0x100000) ^ v6;
    v8 = v2 << 18;
    v9 = ((v8 ^ v7) & 0x10000000) ^ v7;
    this->f0x18c_32 = ((v9 ^ v8) & 0x20000000) ^ v9;
    this->f0x1c0_32 = v1;
    class_141c95e20__vf168(this, 1, v8) /* likely */;
    return this;
}
