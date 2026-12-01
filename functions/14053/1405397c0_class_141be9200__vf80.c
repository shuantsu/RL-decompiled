/* class_141be9200::vf80 @ 0x1405397c0
 * name: class_141be9200::vf80 (vtable); C name class_141be9200__vf80
 * 165 bytes, 13 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * class: class_141be9200 (slot 80, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 80 of 0x141be9200 vtable_141be9200 [code]
 *   slot 80 of 0x141be9738 vtable_141be9738 [code]
 *   slot 80 of 0x141be9a00 vtable_141be9a00 [code]
 *   slot 80 of 0x141be9f90 vtable_141be9f90 [code]
 *   slot 80 of 0x141bea258 vtable_141bea258 [code]
 *   slot 80 of 0x141bea520 vtable_141bea520 [code]
 *   slot 80 of 0x141beaab0 vtable_141beaab0 [code]
 *   slot 80 of 0x141bead78 vtable_141bead78 [code]
 *   slot 80 of 0x141beb040 vtable_141beb040 [code]
 *   slot 80 of 0x141beb308 vtable_141beb308 [code]
 *   slot 80 of 0x141beb5d0 vtable_141beb5d0 [code]
 *   slot 80 of 0x141beb898 vtable_141beb898 [code]
 *   slot 80 of 0x141bebb60 vtable_141bebb60 [code]
 *   slot 80 of 0x141bec3c0 vtable_141bec3c0 [code]
 * interface:
 *   signature: i64@rax class_141be9200__vf80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused, likely), i32 a3@r9 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be9200; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

// 0x1405397c0 class_141be9200__vf80 (165 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t class_141be9200__vf80(struct class_141be9200 *this, uint64_t a2, uint64_t a3, uint32_t a4)
{
    int32_t v1, v4, v7, v10;
    void *v2, *v3, *v6, *v8, *v9, *v12;
    int64_t v5, v11;

    v1 = this->f0x68_32;
    if ((uint32_t)a2 != 0) {
        if (v1 < 1) {
            return 0;
        }
        v2 = (void *)this->f0x60_64;
        v3 = v2;
        v4 = 0;
        v5 = 0;
        while (*(uint64_u *)v3 == 0) {
            v5 = v5 + 1;
            if (v5 >= v1) {
                return 0;
            }
            v3 = v3 + 24;
            v4 = v4 + 1;
        }
        v6 = *(ptr_u *)(v2 + (int64_t)v4 * 24);
        return VCALL(v6, 80)(v6, a2, a3, a4) /* likely */;
    }
    v7 = v1 - 1;
    if (v7 < 0) {
        return 0;
    }
    v8 = (void *)this->f0x60_64;
    v9 = v8 + (int64_t)v7 * 24;
    v10 = v7;
    v11 = v7;
    for (;;) {
        if (*(uint64_u *)v9 != 0) break;
        v11 = v11 - 1;
        if (v11 <= -1) {
            return 0;
        }
        v9 = v9 - 24;
        v10 = v10 - 1;
    }
    v12 = *(ptr_u *)(v8 + (int64_t)v10 * 24);
    return VCALL(v12, 80)(v12, 0, a3, a4) /* likely */;
}
