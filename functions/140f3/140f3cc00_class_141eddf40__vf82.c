/* class_141eddf40::vf82 @ 0x140f3cc00
 * name: class_141eddf40::vf82 (vtable); C name class_141eddf40__vf82
 * 99 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3cc22 sub_140f41f30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eddf40 (slot 82, introduced)
 * vtable slots:
 *   slot 82 of 0x141eddf40 vtable_141eddf40 [code]
 * interface:
 *   signature: void class_141eddf40__vf82(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eddf40; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x90_64 */

struct s_140f3cc00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1728];
    uint64_t f0x6c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3cc00_32) == 1736, "");

// 0x140f3cc00 class_141eddf40__vf82 (99 bytes)
// likely: that there is no result (heuristic)
void class_141eddf40__vf82(struct class_141eddf40 *this, int32_t a2)
{
    uint64_t v1, v2, v4;
    uint128_t v3;
    struct s_140f3cc00_32 *v5;

    v1 = (int64_t)a2 * 112;
    sub_140f41f30(this->f0x40_64, this->f0x90_64 + v1);
    v2 = this->f0x90_64 + v1;
    v3 = *(uint128_u *)(v2 + 80);
    v4 = *(uint64_u *)(v2 + 96);
    v5 = (struct s_140f3cc00_32 *)this->f0x40_64;
    *(uint128_u *)((void *)v5 + 1696) = *(uint128_u *)(v2 + 64);
    *(uint128_u *)((void *)v5 + 1712) = v3;
    v5->f0x6c0_64 = v4;
    return;
}
