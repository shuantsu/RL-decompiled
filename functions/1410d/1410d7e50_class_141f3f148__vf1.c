/* class_141f3f148::vf1 @ 0x1410d7e50
 * name: class_141f3f148::vf1 (vtable); C name class_141f3f148__vf1
 * 137 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d7e65 sub_1410d7ee0
 *   0x1410d7e82 (indirect)
 *   0x1410d7ea3 (indirect)
 *   0x1410d7eb6 (indirect)
 *   0x1410d7ec1 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3f148 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f3f148 vtable_141f3f148 [code]
 * interface:
 *   signature: i32@rax class_141f3f148__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3f148; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64 */

struct s_1410d7e50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d7e50_32) == 12, "");

// 0x1410d7e50 class_141f3f148__vf1 (137 bytes)
// likely: the result (heuristic)
int32_t class_141f3f148__vf1(struct class_141f3f148 *this, void *a2)
{
    struct s_1410d7e50_32 *v1;
    uint64_t v2, v4;
    void *v3, *v5;

    sub_1410d7ee0(this);
    v1 = (struct s_1410d7e50_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x0_64;
        v3 = (void *)this->f0x20_64;
        if (v2 != 0) {
            VCALL(v3, 2)(v3, v2) /* likely */;
            v1->f0x0_64 = 0;
        }
        v1->f0x8_32 = 0;
        v4 = this->f0x10_64;
        v5 = (void *)this->f0x20_64;
        if (v4 != 0) {
            VCALL(v5, 2)(v5, v4) /* likely */;
        }
        this->f0x10_64 = 0;
    }
    this->vt->vf0_deleting_dtor(this, 0) /* likely */;
    VCALL(a2, 2)(a2, this) /* likely */;
    return 1;
}
