/* class_14200fd78::vf14 @ 0x1413bf650
 * name: class_14200fd78::vf14 (vtable); C name class_14200fd78__vf14
 * 17 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1413bf5c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200fd78 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x14200fd78 vtable_14200fd78 [code]
 * interface:
 *   signature: void class_14200fd78__vf14(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fd78; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1413bf650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413bf650_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bf650_32) == 32, "");

struct s_1413bf650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bf5c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bf650_33) == 72, "");

struct s_1413bf5c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413bf650 class_14200fd78__vf14 (17 bytes)
// likely: that there is no result (heuristic)
void class_14200fd78__vf14(struct class_14200fd78 *this, uint32_t a2)
{
    sub_1413bf5c0(*(uint64_u *)(*(uint64_u *)(this->f0x38_64 + 24) + 64), a2); return;
}
