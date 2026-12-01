/* class_1420104f0::vf12 @ 0x1413c3630
 * name: class_1420104f0::vf12 (vtable); C name class_1420104f0__vf12
 * 94 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c3666 (indirect)
 *   0x1413c3676 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420104f0 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x1420104f0 vtable_1420104f0 [code]
 * interface:
 *   signature: i32@rax class_1420104f0__vf12(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420104f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1413c3630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3630_32) == 116, "");

// 0x1413c3630 class_1420104f0__vf12 (94 bytes)
// likely: the result (heuristic)
int32_t class_1420104f0__vf12(struct class_1420104f0 *this)
{
    struct s_1413c3630_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1413c3630_32 *)this->f0x10_64;
    if (v1 != NULL && v1->f0x6c_32 == 0) {
        v2 = v1->f0x70_32;
        v3 = this->vt->vf14(this, 0, 2) /* likely */;
        this->vt->vf14(this, v2, 0) /* likely */;
        return (uint32_t)v3 - v2;
    }
    return 0;
}
