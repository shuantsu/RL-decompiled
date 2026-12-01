/* class_141b77e68::vf87 @ 0x1403dc3e0
 * name: class_141b77e68::vf87 (vtable); C name class_141b77e68__vf87
 * 112 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dc401 (indirect)
 *   0x1403dc41f sub_1403ab670
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b77e68 (slot 87, overrides class_141a8bc00::vf87) [likely]
 * vtable slots:
 *   slot 87 of 0x141b77e68 vtable_141b77e68 [code]
 * interface:
 *   signature: void class_141b77e68__vf87(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf88 at 0x1403d7c26, through class_141a8bc00::vf87
 */
struct s_1403dc3e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dc3e0_1) == 36, "");

struct class_141b77e68; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403dc3e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403ab670_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dc3e0_2) == 16, "");

struct s_1403ab670_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab670_1; /* likely: accessed elsewhere (types.h) */

// 0x1403dc3e0 class_141b77e68__vf87 (112 bytes)
// likely: that there is no result (heuristic)
void class_141b77e68__vf87(struct class_141b77e68 *this, struct s_1403dc3e0_1 *a2, struct s_1403dc3e0_2 *a3)
{
    struct s_1403ab670_0 *v1;

    VCALL(a2, 7)(a2, a3) /* likely */;
    if (a2->f0x18_32 != 0 || a2->f0x20_32 != 0) {
        v1 = (struct s_1403ab670_0 *)a3->f0x0_64;
        if (v1 != NULL) {
            a3->f0x8_64 = sub_1403ab670(v1, this->f0xc8_64);
            return;
        }
        a3->f0x8_64 = 0;
    }
    return;
}
