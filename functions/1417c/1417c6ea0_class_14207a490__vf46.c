/* class_14207a490::vf46 @ 0x1417c6ea0
 * name: class_14207a490::vf46 (vtable); C name class_14207a490__vf46
 * 178 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c6ec7 (indirect)
 *   0x1417c6ee7 sub_141815960
 *   0x1417c6f0c (indirect)
 *   0x1417c6f19 (indirect)
 *   0x1417c6f1e (indirect)
 *   0x1417c6f2b (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207a490 (slot 46, introduced)
 * vtable slots:
 *   slot 46 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf46(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64 */

struct s_1417c6ea0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c6ea0_1) == 20, "");

// 0x1417c6ea0 class_14207a490__vf46 (178 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf46(struct class_14207a490 *this, struct s_1417c6ea0_1 *a2, uint32_t a3)
{
    void *v1, *v4, *v5, *v6, *v8, *v11;
    uint32_t v2;
    uint64_t v3, v7, v9, v10;

    v1 = (void *)this->f0x628_64;
    v2 = (uint32_t)VCALL(v1, 57)(v1) /* likely */;
    if (a3 <= v2) {
        v3 = v2;
    } else {
        v3 = v2 + (uint32_t)sub_141815960((void *)this + 168, (void *)a2 + (uint64_t)v2 * 24, a3 - v2) /* likely */;
    }
    v4 = (void *)a2 + v3 * 24;
    if (a2 == v4) {
        return;
    }
    do {
        v5 = (void *)a2->f0x0_64;
        v6 = *(ptr_u *)v5;
        if ((int32_t)a2->f0x10_32 > -1) {
            v7 = VTCALL(v6, 8)(v5) /* likely */;
            v8 = (void *)a2->f0x8_64;
            a2->f0x0_64 = v7;
            v9 = VCALL(v8, 8)(v8) /* likely */;
        } else {
            v10 = VTCALL(v6, 9)(v5) /* likely */;
            v11 = (void *)a2->f0x8_64;
            a2->f0x0_64 = v10;
            v9 = VCALL(v11, 9)(v11) /* likely */;
        }
        a2->f0x8_64 = v9;
        a2 = (void *)a2 + 24;
    } while (a2 != v4);
    return;
}
