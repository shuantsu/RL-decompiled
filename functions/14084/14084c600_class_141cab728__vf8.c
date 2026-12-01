/* class_141cab728::vf8 @ 0x14084c600
 * name: class_141cab728::vf8 (vtable); C name class_141cab728__vf8
 * 80 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084c609 sub_1405c1700
 *   0x14084c611 sub_1403ab8b0
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cab728 (slot 8, overrides sub_1405c1700) [likely]
 * vtable slots:
 *   slot 8 of 0x141cab728 vtable_141cab728 [code]
 * interface:
 *   signature: i64@rax class_141cab728__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cab728; /* likely: a class, its layout is in types.h; fields used here: f0x2c8_64 */

struct s_14084c600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct class_1397 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084c600_32) == 472, "");

// 0x14084c600 class_141cab728__vf8 (80 bytes)
// likely: the result (heuristic)
uint64_t class_141cab728__vf8(struct class_141cab728 *this)
{
    struct s_14084c600_32 *v1;

    sub_1405c1700((struct class_141b7eaa0 *)this);
    v1 = (struct s_14084c600_32 *)sub_1403ab8b0(this);
    if ((int32_t)(uint64_t)v1 <= 535) {
        v1 = (struct s_14084c600_32 *)this->f0x2c8_64;
        if (v1 != NULL) {
            v1->f0x1d0_64 = (uint64_t)this;
            return this->vt->vf58(this, 1, 0) /* likely */;
        }
    }
    return (uint64_t)v1;
}
