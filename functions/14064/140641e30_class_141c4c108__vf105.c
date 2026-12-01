/* class_141c4c108::vf105 @ 0x140641e30
 * name: class_141c4c108::vf105 (vtable); C name class_141c4c108__vf105
 * 160 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140641e71 sub_14053c490
 *   0x140641e94 sub_14097a510
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4c108 (slot 105, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 105 of 0x141c4c108 vtable_141c4c108 [code]
 * interface:
 *   signature: i32@rax class_141c4c108__vf105(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140641e30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct class_1126 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140641e30_1) == 72, "");

struct class_141c4c108; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x1d0_64 */

// 0x140641e30 class_141c4c108__vf105 (160 bytes)
// likely: the result (heuristic)
int32_t class_141c4c108__vf105(struct class_141c4c108 *this, struct s_140641e30_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint8_t local_58[16];
    uint8_t local_48[64];

    if ((a5 & 0x20000) == 0) {
        sub_14053c490(this, local_48, local_58);
        v1 = sub_14097a510((void *)this + 608, a2, local_48, local_58, a3, a4);
        if ((uint32_t)v1 == 0) {
            a2->f0x40_64 = (uint64_t)this;
            a2->f0x8_64 = this->f0x90_64;
            a2->f0x38_64 = this->f0x1d0_64;
        }
    } else {
        v1 = 1;
    }
    return v1;
}
