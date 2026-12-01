/* class_141a8acf0::vf82 @ 0x1402f1970
 * name: class_141a8acf0::vf82 (vtable); C name class_141a8acf0__vf82
 * 65 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f1992 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a8acf0 (slot 82, introduced; also inherited by 6 classes)
 * vtable slots:
 *   slot 82 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 82 of 0x141c528a8 vtable_141c528a8 [code]
 *   slot 82 of 0x141c52c00 vtable_141c52c00 [code]
 *   slot 82 of 0x141c52f60 vtable_141c52f60 [code]
 *   slot 82 of 0x141c53338 vtable_141c53338 [code]
 *   slot 82 of 0x141d47740 vtable_141d47740 [code]
 *   slot 82 of 0x141d479f8 vtable_141d479f8 [code]
 * interface:
 *   signature: i32@rax class_141a8acf0__vf82(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8acf0; /* likely: a class, its layout is in types.h */

struct s_1402f1970_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f1970_2) == 12, "");

struct s_1402f1970_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f1970_32) == 12, "");

// 0x1402f1970 class_141a8acf0__vf82 (65 bytes)
// likely: the result (heuristic)
int32_t class_141a8acf0__vf82(struct class_141a8acf0 *this, uint128_t a2, struct s_1402f1970_2 *a3)
{
    void *v1;
    struct s_1402f1970_32 *v2;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];

    v1 = (void *)(uint64_t)this->vt;
    local_20 = 0;
    local_28 = 0;
    v2 = (struct s_1402f1970_32 *)((struct class_141a8acf0_vtbl *)v1)->vf83(this, local_18, a2, 0) /* likely */;
    a3->f0x0_64 = v2->f0x0_64;
    a3->f0x8_32 = v2->f0x8_32;
    return 1;
}
