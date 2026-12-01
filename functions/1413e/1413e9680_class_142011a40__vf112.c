/* class_142011a40::vf112 @ 0x1413e9680
 * name: class_142011a40::vf112 (vtable); C name class_142011a40__vf112
 * 36 bytes, 4 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142011a40 (slot 112, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 112 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: i64@rax class_142011a40__vf112(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142011a40::vf111 at 0x1413e9b3f, through class_142011a40::vf112 (vf112_Bytes)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x110_64 */

struct s_1413e9680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e9680_32) == 49, "");

// 0x1413e9680 class_142011a40__vf112 (36 bytes)
// likely: the result (heuristic)
uint64_t class_142011a40__vf112(struct class_142011a40 *this)
{
    struct s_1413e9680_32 *v1;
    void *v2;

    v1 = (struct s_1413e9680_32 *)this->f0x108_64;
    if (v1 == NULL || v1->f0x30_8 != 0) {
        v2 = (void *)this->f0x110_64;
        return VCALL(v2, 10)(v2) /* likely */;
    }
    return v1->f0x28_32;
}
