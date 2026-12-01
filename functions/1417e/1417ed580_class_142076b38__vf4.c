/* class_142076b38::vf4 @ 0x1417ed580
 * name: class_142076b38::vf4 (vtable); C name class_142076b38__vf4
 * 168 bytes, 3 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ed598 sub_1417ee040
 *   0x1417ed5ce (indirect)
 *   0x1417ed60c memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142076b38 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142076b38 vtable_142076b38 [code]
 * interface:
 *   signature: i32@rax class_142076b38__vf4(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ed580_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ed580_1) == 8, "");

struct class_142076b38; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

// 0x1417ed580 class_142076b38__vf4 (168 bytes)
// likely: the result (heuristic)
uint32_t class_142076b38__vf4(struct class_142076b38 *this, struct s_1417ed580_1 *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;

    sub_1417ee040(this);
    if (a3 > 7) {
        v1 = *(ptr_u *)&g_1425578d0;
        v2 = a3 - 8;
        v3 = VCALL(v1, 2)(v1, v2, 266) /* likely */;
        this->f0x8_64 = v3;
        this->f0x18_64 = v3;
        v4 = v2 + v3;
        this->f0x10_64 = v4;
        v5 = a2->f0x0_32 + v3;
        this->f0x28_64 = v5;
        v6 = a2->f0x4_32 + v3;
        this->f0x20_64 = v5;
        this->f0x38_64 = v6;
        this->f0x30_64 = v6;
        this->f0x40_64 = v4;
        memcpy(v3, (void *)a2 + 8, (uint64_t)a3 - 8) /* likely */;
        return a3;
    }
    return 0;
}
