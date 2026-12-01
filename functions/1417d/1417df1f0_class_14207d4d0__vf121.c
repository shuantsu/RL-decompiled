/* class_14207d4d0::vf121 @ 0x1417df1f0
 * name: class_14207d4d0::vf121 (vtable); C name class_14207d4d0__vf121
 * 81 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417df205 sub_1418abb40
 *   0x1417df22e (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (slot 121, introduced)
 * vtable slots:
 *   slot 121 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf121(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x240_64 */

struct s_1418abb40_1; /* likely: accessed elsewhere (types.h) */

struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

// 0x1417df1f0 class_14207d4d0__vf121 (81 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf121(struct class_14207d4d0 *this, struct s_1418abb40_1 *a2)
{
    struct class_14209a340 *v1, *v2;

    v1 = (struct class_14209a340 *)this->f0x240_64;
    if (v1 != NULL) {
        sub_1418abb40(v1, a2);
        v2 = (struct class_14209a340 *)this->f0x240_64;
        if ((uint32_t)((v2->f0x30_64 - v2->f0x28_64) >> 3) == 0 && v2 != NULL) {
            v2->vt->vf0(v2, 1) /* likely */;
            this->f0x240_64 = 0;
        }
    }
    return;
}
