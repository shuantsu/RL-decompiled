/* class_142011a40::vf69 @ 0x1413e9aa0
 * name: class_142011a40::vf69 (vtable); C name class_142011a40__vf69
 * 67 bytes, 7 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142011a40 (slot 69, overrides class_1420107d0::vf69) [likely]
 * vtable slots:
 *   slot 69 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: i64@rax class_142011a40__vf69(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142010d80::vf89 at 0x1413d2309, through class_142010d80::vf69
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_64, f0x6a_8, f0x140_8 */

struct s_1413e9aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413e9aa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e9aa0_32) == 24, "");

struct s_1413e9aa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e9aa0_33) == 88, "");

// 0x1413e9aa0 class_142011a40__vf69 (67 bytes)
// likely: the result (heuristic)
uint64_t class_142011a40__vf69(struct class_142011a40 *this, uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    if (v1 == NULL) {
        return (uint64_t)this;
    }
    if ((uint8_t)a2 != 0 || (this->f0x140_8 & 0x30) != 48) {
        if (((this->f0x6a_8 >> 4) & 1) == 0) {
            return VCALL(v1, 69)(v1, a2) /* likely */;
        }
        return *(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 80);
    }
    return (uint64_t)this;
}
