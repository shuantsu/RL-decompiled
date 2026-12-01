/* class_14207a490::vf76 @ 0x1417cb580
 * name: class_14207a490::vf76 (vtable); C name class_14207a490__vf76
 * 62 bytes, 6 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207a490 (slot 76, introduced)
 * vtable slots:
 *   slot 76 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf76(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417cb580_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cb580_1) == 72, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64 */

// 0x1417cb580 class_14207a490__vf76 (62 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf76(struct class_14207a490 *this, struct s_1417cb580_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a5;
    v2 = a2->f0x40_64;
    if (v2 != 0) {
        v3 = (void *)this->f0x628_64;
        return VCALL(v3, 148)(v3, v2, a3, a4) /* likely */;
    }
    if ((uint32_t)a4 == 0 || *(uint32_u *)v1 != 0) {
        return 0;
    }
    *(uint32_u *)v1 = 1;
    *(ptr_u *)a3 = a2;
    return 1;
}
