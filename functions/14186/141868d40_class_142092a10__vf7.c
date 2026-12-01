/* class_142092a10::vf7 @ 0x141868d40
 * name: class_142092a10::vf7 (vtable); C name class_142092a10__vf7
 * 111 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141868d79 sub_1417e9e30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142092a10 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x142092a10 vtable_142092a10 [code]
 * interface:
 *   signature: void class_142092a10__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141868d40_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141868d40_1) == 12, "");

struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x138_32, f0x13c_32, f0x140_32, f0x150_8, f0x1b0_64, f0x1bc_32, f0x230_32, f0x234_32, f0x238_32 */

struct s_1417e9e30_0; /* likely: accessed elsewhere (types.h) */

// 0x141868d40 class_142092a10__vf7 (111 bytes)
// likely: that there is no result (heuristic)
void class_142092a10__vf7(struct class_142092a10 *this, struct s_141868d40_1 *a2)
{
    this->f0x230_32 = a2->f0x0_32;
    this->f0x234_32 = a2->f0x4_32;
    this->f0x238_32 = a2->f0x8_32;
    if ((this->f0x1bc_32 & 0x8000) == 0) {
        sub_1417e9e30(this->f0x1b0_64, this);
    }
    this->f0x150_8 = 1;
    this->f0x138_32 = this->f0x230_32;
    this->f0x13c_32 = this->f0x234_32;
    this->f0x140_32 = this->f0x238_32;
    return;
}
