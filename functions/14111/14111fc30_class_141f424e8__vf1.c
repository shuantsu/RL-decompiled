/* class_141f424e8::vf1 @ 0x14111fc30
 * name: class_141f424e8::vf1 (vtable); C name class_141f424e8__vf1
 * 123 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111fc5d (indirect)
 *   0x14111fc82 (indirect)
 *   0x14111fc8d (indirect)
 *   0x14111fc98 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f424e8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f424e8 vtable_141f424e8 [code]
 * interface:
 *   signature: i32@rax class_141f424e8__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f424e8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64 */

struct s_14111fc30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111fc30_32) == 20, "");

// 0x14111fc30 class_141f424e8__vf1 (123 bytes)
// likely: the result (heuristic)
int32_t class_141f424e8__vf1(struct class_141f424e8 *this, void *a2)
{
    struct s_14111fc30_32 *v1, *v4;
    uint64_t v2, v5;
    void *v3, *v6;

    v1 = (struct s_14111fc30_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = v1->f0x0_64;
    if (v2 != 0) {
        v3 = (void *)this->f0x10_64;
        VCALL(v3, 2)(v3, v2) /* likely */;
        v4 = (struct s_14111fc30_32 *)this->f0x20_64;
        v4->f0x0_64 = 0;
        v4->f0x12_16 = 0;
    }
    v5 = this->f0x20_64;
    v6 = (void *)this->f0x10_64;
    if (v5 != 0) {
        VCALL(v6, 2)(v6, v5) /* likely */;
    }
    this->vt->vf0_deleting_dtor(this, 0) /* likely */;
    VCALL(a2, 2)(a2, this) /* likely */;
    return 1;
}
