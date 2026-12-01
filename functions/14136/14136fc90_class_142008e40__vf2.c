/* class_142008e40::vf2 @ 0x14136fc90
 * name: class_142008e40::vf2 (vtable); C name class_142008e40__vf2
 * 148 bytes, 6 blocks, 40 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008e40 (slot 2, overrides sub_14135f700) [likely]
 * vtable slots:
 *   slot 2 of 0x142008e40 vtable_142008e40 [code]
 * interface:
 *   signature: void class_142008e40__vf2(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008e40; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x18_64, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x70_32 */

struct s_14136fc90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136fc90_32) == 20, "");

struct s_14136fc90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136fc90_33) == 16, "");

// 0x14136fc90 class_142008e40__vf2 (148 bytes)
// likely: that there is no result (heuristic)
void class_142008e40__vf2(struct class_142008e40 *this)
{
    void *v1;
    uint64_t v2;
    struct s_14136fc90_33 *v3;

    this->f0x8_32 = this->f0x8_32 - 1;
    if ((int32_t)this->f0x8_32 > 0) {
        return;
    }
    if (*(uint32_u *)(this->f0x50_64 + 16) == 3) {
        if (this->f0x70_32 != 3) {
            v1 = (void *)this->f0x18_64;
            v2 = (uint64_t)((int32_t)this->f0x58_32 > 2) + 5;
            *(uint64_u *)(this->f0x40_64 + 8) = this->f0x48_64;
            *(uint64_u *)this->f0x48_64 = this->f0x40_64;
            this->f0x58_32 = v2;
            this->f0x40_64 = 0xffffffffffffffff;
            this->f0x48_64 = 0xffffffffffffffff;
            v3 = v1 + 72 + (v2 << 4);
            this->f0x48_64 = v3->f0x8_64;
            this->f0x40_64 = (uint64_t)v3;
            *(ptr_u *)v3->f0x8_64 = (void *)this + 64;
            v3->f0x8_64 = (uint64_t)&this->f0x40_64;
            this->f0x70_32 = 1;
            return;
        }
    }
    this->vt->vf0_deleting_dtor(this, 1) /* likely */; return;
}
