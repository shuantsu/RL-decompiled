/* class_142075960::vf1 @ 0x1417a47e0
 * name: class_142075960::vf1 (vtable); C name class_142075960__vf1
 * 79 bytes, 6 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a4801 (indirect)
 *   0x1417a481d (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14255ab80 g_14255ab80 read|write 8
 *   0x14255ab88 g_14255ab88 read|write 8
 * class: class_142075960 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142075960 vtable_142075960 [code]
 * interface:
 *   signature: void class_142075960__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142075960; /* likely: a class, its layout is in types.h; fields used here: f0xf0_32 */

// 0x1417a47e0 class_142075960__vf1 (79 bytes)
// likely: that there is no result (heuristic)
void class_142075960__vf1(struct class_142075960 *this)
{
    uint32_t v1;
    struct class_142075960 *v2;
    void *v3;

    v1 = this->f0xf0_32;
    this->f0xf0_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    v2 = *(ptr_u *)&g_14255ab80;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1) /* likely */;
        v3 = *(ptr_u *)&g_14255ab88;
        *(uint64_u *)&g_14255ab80 = 0;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3) /* likely */;
        }
        *(uint64_u *)&g_14255ab88 = 0;
    }
    return;
}
