/* class_14207d4d0::vf48 @ 0x1417de300
 * name: class_14207d4d0::vf48 (vtable); C name class_14207d4d0__vf48
 * 17 bytes, 2 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1418ac360
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 48, introduced)
 * vtable slots:
 *   slot 48 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf48(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x240_64 */

struct s_1418ac360_0; /* likely: accessed elsewhere (types.h) */

// 0x1417de300 class_14207d4d0__vf48 (17 bytes)
void class_14207d4d0__vf48(struct class_14207d4d0 *this)
{
    struct s_1418ac360_0 *v1;

    v1 = (struct s_1418ac360_0 *)this->f0x240_64;
    if (v1 != NULL) {
        sub_1418ac360(v1); return;
    }
    return;
}
