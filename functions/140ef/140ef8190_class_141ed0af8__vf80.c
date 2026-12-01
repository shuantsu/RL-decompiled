/* class_141ed0af8::vf80 @ 0x140ef8190
 * name: class_141ed0af8::vf80 (vtable); C name class_141ed0af8__vf80
 * 127 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef8199 class_141ed05e8::vf80
 *   0x140ef81d6 sub_140f21e40
 *   0x140ef81fc sub_140f21e40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ed0af8 (slot 80, overrides class_141ed05e8::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141ed0af8 vtable_141ed0af8 [code]
 * interface:
 *   signature: void class_141ed0af8__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed0af8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x88_8, f0x89_8, f0x90_64, f0x98_64 */

struct s_140ef8190_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f21e40_16 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140f21e40_16 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8190_32) == 32, "");

struct s_140f21e40_1; /* likely: accessed elsewhere (types.h) */

struct s_140f21e40_16; /* likely: accessed elsewhere (types.h) */

// 0x140ef8190 class_141ed0af8__vf80 (127 bytes)
// likely: that there is no result (heuristic)
void class_141ed0af8__vf80(struct class_141ed0af8 *this)
{
    struct s_140f21e40_16 *v1;
    struct s_140f21e40_16 *v2;

    class_141ed05e8__vf80((struct class_141ed05e8 *)this);
    *(uint64_u *)(this->f0x70_64 + 8) = this->f0x90_64;
    *(uint64_u *)(this->f0x70_64 + 24) = this->f0x98_64;
    v1 = (struct s_140f21e40_16 *)sub_140f21e40(this, this->f0x90_64, this->f0x88_8, this->f0x89_8);
    *(ptr_u *)this->f0x70_64 = v1;
    v2 = (struct s_140f21e40_16 *)sub_140f21e40(this, this->f0x98_64, this->f0x88_8, this->f0x89_8);
    *(ptr_u *)(this->f0x70_64 + 16) = v2;
    return;
}
