/* class_141a61698::vf1 @ 0x1402843a0
 * name: class_141a61698::vf1 (vtable); C name class_141a61698__vf1
 * 163 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402843d3 (indirect)
 *   0x1402843f9 class_141a60aa0::class_141a60aa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a616a8 g_141a616a8 stored
 * class: class_141a61698 (slot 1, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 1 of 0x141a61698 vtable_141a61698 [code]
 * interface:
 *   signature: i64@rax class_141a61698__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61698; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x24_32 */

struct s_1402843a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402843a0_1) == 16, "");

struct class_141a616a8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_16, f0x2c_32, f0x30_32 */

// 0x1402843a0 class_141a61698__vf1 (163 bytes)
// likely: the result (heuristic)
struct class_141a616a8 *class_141a61698__vf1(struct class_141a61698 *this, struct s_1402843a0_1 *a2)
{
    void *v1;
    struct class_141a616a8 *v2;
    uint32_t v3, v4;
    uint64_t v5, v6, v7;

    v1 = (void *)a2->f0x0_64;
    v2 = (struct class_141a616a8 *)VCALL(v1, 13)(v1, 56) /* likely */;
    v3 = this->f0x24_32;
    v4 = this->f0x20_32;
    v5 = this->f0x10_64;
    v6 = this->f0x18_64;
    v7 = a2->f0x8_64;
    class_141a60aa0__ctor((struct class_141a60aa0 *)v2, a2);
    v2->f0x10_64 = v6;
    v2->vt = (void *)&g_141a616a8;
    v2->f0x18_64 = v5;
    v2->f0x2c_32 = v4;
    v2->f0x20_64 = v7;
    v2->f0x28_16 = 0;
    v2->f0x30_32 = v3;
    return v2;
}
