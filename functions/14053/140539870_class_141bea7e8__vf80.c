/* class_141bea7e8::vf80 @ 0x140539870
 * name: class_141bea7e8::vf80 (vtable); C name class_141bea7e8__vf80
 * 68 bytes, 8 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bea7e8 (slot 80, overrides class_141be9200::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141bea7e8 vtable_141bea7e8 [code]
 * interface:
 *   signature: i64@rax class_141bea7e8__vf80(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bea7e8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140539870_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140539870_32) == 80, "");

// 0x140539870 class_141bea7e8__vf80 (68 bytes)
// likely: the result (heuristic)
uint64_t class_141bea7e8__vf80(struct class_141bea7e8 *this, uint64_t a2)
{
    struct s_140539870_32 *v1;
    void *v2, *v3;

    v1 = (struct s_140539870_32 *)this->f0x60_64;
    if ((uint32_t)a2 == 0) {
        v2 = (void *)v1->f0x48_64;
        if (v2 == NULL) {
            v2 = (void *)v1->f0x30_64;
            if (v2 == NULL) {
                return 0;
            }
        }
        return VCALL(v2, 80)(v2, 0) /* likely */;
    }
    v3 = (void *)v1->f0x0_64;
    if (v3 == NULL) {
        v3 = (void *)v1->f0x30_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    return VCALL(v3, 80)(v3, a2) /* likely */;
}
