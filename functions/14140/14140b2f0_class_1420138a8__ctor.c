/* class_1420138a8::class_1420138a8 @ 0x14140b2f0
 * name: class_1420138a8::class_1420138a8 (vtable); C name class_1420138a8__ctor
 * 118 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140b318 class_142015fe0::class_142015fe0
 *   0x14140b32f sub_14135f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420138a8 g_1420138a8 stored
 * constructor candidate of class_1420138a8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420138a8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i16 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141470b60_1; /* likely: accessed elsewhere (types.h) */

struct s_14140b2f0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140b2f0_3) == 8, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_1420138a8; /* likely: a class, its layout is in types.h; fields used here: f0x14_32, f0x18_32, f0x38_64, f0x40_16, f0x44_32 */

// 0x14140b2f0 class_1420138a8__ctor (118 bytes)
// likely: the result (heuristic)
struct class_1420138a8 *class_1420138a8__ctor(struct class_1420138a8 *this, struct s_14135f680_0 *a2, struct s_141470b60_1 *a3, struct s_14140b2f0_3 *a4, uint32_t a5, uint32_t a6, uint16_t a7, uint64_t a8)
{
    uint32_t v1, v3;
    uint16_t v2;

    v1 = a5;
    v2 = a7;
    class_142015fe0__ctor((struct class_142015fe0 *)this, a3, a6, a8);
    this->vt = (void *)&g_1420138a8;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x38_64 = (uint64_t)a2;
    this->f0x40_16 = v2;
    this->f0x44_32 = v1;
    v3 = a4->f0x4_32;
    this->f0x14_32 = a4->f0x0_32;
    this->f0x18_32 = v3;
    return this;
}
