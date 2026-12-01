/* class_142076b38::vf3 @ 0x1417ed510
 * name: class_142076b38::vf3 (vtable); C name class_142076b38__vf3
 * 106 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ed530 (indirect)
 *   0x1417ed55e memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142076b38 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142076b38 vtable_142076b38 [code]
 * interface:
 *   signature: i32@rax class_142076b38__vf3(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142076b38; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x8_64, f0x10_32, f0x28_32, f0x38_32 */

struct s_1417ed510_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ed510_1) == 8, "");

// 0x1417ed510 class_142076b38__vf3 (106 bytes)
// likely: the result (heuristic)
int32_t class_142076b38__vf3(struct class_142076b38 *this, struct s_1417ed510_1 *a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = (uint32_t)this->vt->vf5(this) /* likely */;
    if (v1 <= a3) {
        v2 = this->f0x10_32 - this->f0x8_32;
        a2->f0x0_32 = this->f0x28_32 - this->f0x8_32;
        a2->f0x4_32 = this->f0x38_32 - this->f0x8_32;
        memcpy((void *)a2 + 8, this->f0x8_64, v2) /* likely */;
        v3 = v1;
    } else {
        v3 = 0;
    }
    return v3;
}
