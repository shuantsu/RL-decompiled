/* class_14207a490::vf75 @ 0x1417cb550
 * name: class_14207a490::vf75 (vtable); C name class_14207a490__vf75
 * 32 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207a490 (slot 75, introduced)
 * vtable slots:
 *   slot 75 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf75(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417cb550_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cb550_1) == 72, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64 */

// 0x1417cb550 class_14207a490__vf75 (32 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf75(struct class_14207a490 *this, struct s_1417cb550_1 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = a2->f0x40_64;
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)this->f0x628_64;
    return VCALL(v2, 147)(v2, v1) /* likely */;
}
