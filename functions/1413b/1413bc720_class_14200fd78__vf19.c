/* class_14200fd78::vf19 @ 0x1413bc720
 * name: class_14200fd78::vf19 (vtable); C name class_14200fd78__vf19
 * 17 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1413bc690
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200fd78 (slot 19, introduced)
 * vtable slots:
 *   slot 19 of 0x14200fd78 vtable_14200fd78 [code]
 * interface:
 *   signature: void class_14200fd78__vf19(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fd78; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1413bc720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413bc720_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bc720_32) == 32, "");

struct s_1413bc720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bc690_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bc720_33) == 72, "");

struct s_1413bc690_0; /* likely: accessed elsewhere (types.h) */

// 0x1413bc720 class_14200fd78__vf19 (17 bytes)
// likely: that there is no result (heuristic)
void class_14200fd78__vf19(struct class_14200fd78 *this)
{
    sub_1413bc690(*(uint64_u *)(*(uint64_u *)(this->f0x38_64 + 24) + 64)); return;
}
