/* class_141e771a0::vf78 @ 0x140e2ebd0
 * name: class_141e771a0::vf78 (vtable); C name class_141e771a0__vf78
 * 121 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2ec1d sub_1403a9c70
 *   0x140e2ec2e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142513178 g_142513178 read 8
 * class: class_141e771a0 (slot 78, overrides sub_140e2eb50) [likely]
 * vtable slots:
 *   slot 78 of 0x141e771a0 vtable_141e771a0 [code]
 * interface:
 *   signature: void class_141e771a0__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e771a0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x70_32 */

struct s_140e2ebd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2ebd0_32) == 92, "");

// 0x140e2ebd0 class_141e771a0__vf78 (121 bytes)
// likely: that there is no result (heuristic)
void class_141e771a0__vf78(struct class_141e771a0 *this)
{
    struct s_140e2ebd0_32 *v1;
    uint64_t v2;

    this->f0x70_32 = this->f0x70_32 & 0xfffffffd;
    v1 = (struct s_140e2ebd0_32 *)this->f0x20_64;
    if (v1 == NULL || v1->f0x58_32 & 1) {
        v2 = (uint64_t)this->vt->vf67;
        ((fn_t)v2)(this, sub_1403a9c70(this, *(uint64_u *)&g_142513178, 0), 0, 0) /* likely */;
    }
    this->f0x10_64 = this->f0x10_64 | 0x2000000000000000;
    return;
}
