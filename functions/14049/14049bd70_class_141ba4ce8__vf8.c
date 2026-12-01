/* class_141ba4ce8::vf8 @ 0x14049bd70
 * name: class_141ba4ce8::vf8 (vtable); C name class_141ba4ce8__vf8
 * 53 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049bd79 sub_1405c1700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ba4ce8 (slot 8, overrides sub_1405c1700; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 8 of 0x141ba5380 vtable_141ba5380 [code]
 * interface:
 *   signature: i64@rax class_141ba4ce8__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba4ce8; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x278_64 */

struct s_14049bd70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049bd70_32) == 168, "");

struct s_14049bd70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049bd70_33) == 784, "");

// 0x14049bd70 class_141ba4ce8__vf8 (53 bytes)
// likely: the result (heuristic)
uint64_t class_141ba4ce8__vf8(struct class_141ba4ce8 *this)
{
    struct s_14049bd70_32 *v1;

    sub_1405c1700((struct class_141b7eaa0 *)this);
    v1 = (struct s_14049bd70_32 *)this->f0x270_64;
    if (v1 != NULL) {
        v1 = (struct s_14049bd70_32 *)v1->f0xa0_64;
        *(ptr_u *)(this->f0x278_64 + 776) = v1;
    }
    return (uint64_t)v1;
}
