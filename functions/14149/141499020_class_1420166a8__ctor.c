/* class_1420166a8::class_1420166a8 @ 0x141499020
 * name: class_1420166a8::class_1420166a8 (vtable); C name class_1420166a8__ctor
 * 162 bytes, 1 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141499053 sub_14149a040
 *   0x141499068 class_1420147b8::class_1420147b8
 *   0x14149907a (indirect)
 *   0x1414990a4 class_1420163c0::class_1420163c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420166a8 g_1420166a8 stored
 * constructor candidate of class_1420166a8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420166a8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420166a8; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0xb8_64 */

struct s_141417c00_2; /* likely: accessed elsewhere (types.h) */

struct s_141499020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3544];
    uint64_t f0xdd8_64; /* struct s_14147f140_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141499020_32) == 3552, "");

struct s_14147f140_1; /* likely: accessed elsewhere (types.h) */

// 0x141499020 class_1420166a8__ctor (162 bytes)
// likely: the result (heuristic)
struct class_1420166a8 *class_1420166a8__ctor(struct class_1420166a8 *this, void *a2, uint64_t a3, uint32_t a4)
{
    void *v1;
    struct s_141499020_32 *v2;
    uint64_t local_18;
    uint64_t local_10;

    class_1420147b8__ctor((struct class_1420147b8 *)this, a2, sub_14149a040(&local_18, 0, (uint8_t)(a4 >> 9) & 1), a3, a4);
    v1 = (void *)local_18;
    VCALL(v1, 2)(v1, local_10) /* likely */;
    v2 = (struct s_141499020_32 *)this->f0x30_64;
    this->vt = (void *)&g_1420166a8;
    this->f0xb8_64 = 0;
    class_1420163c0__ctor((struct class_1420163c0 *)((uint64_t)this + 192), v2->f0xdd8_64);
    return this;
}
