/* class_142071f18::vf0 @ 0x14174a4b0
 * name: class_142071f18::vf0 (vtable); C name class_142071f18__vf0
 * 59 bytes, 6 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174a4d8 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425578c8 g_1425578c8 read|write 8
 * class: class_142071f18 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142071f18 vtable_142071f18 [code]
 * interface:
 *   signature: void class_142071f18__vf0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071f18; /* likely: a class, its layout is in types.h; fields used here: f0x44_8 */

struct s_14174a4b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174a4b0_32) == 40, "");

// 0x14174a4b0 class_142071f18__vf0 (59 bytes)
// likely: that there is no result (heuristic)
void class_142071f18__vf0(struct class_142071f18 *this, uint32_t a2)
{
    struct s_14174a4b0_32 *v1;

    if (a2 == 2 && this->f0x44_8 == 0) {
        v1 = *(ptr_u *)&g_1425578c8;
        if (v1 != NULL) {
            VCALL(&v1->f0x20_64, 9)((void *)v1 + 32, 1) /* likely */;
        }
        *(uint64_u *)&g_1425578c8 = 0;
    }
    return;
}
