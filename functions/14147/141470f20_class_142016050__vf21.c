/* class_142016050::vf21 @ 0x141470f20
 * name: class_142016050::vf21 (vtable); C name class_142016050__vf21
 * 137 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141470f89 (indirect)
 *   0x141470f96 sub_1403ec1a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016050 (slot 21, overrides virtual unsigned char* AK::WriteBytesMem::Bytes(void) const; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 21 of 0x142012700 vtable_142012700 [code]
 *   slot 21 of 0x142012a78 vtable_142012a78 [code]
 *   slot 21 of 0x142013918 vtable_142013918 [code]
 *   slot 21 of 0x142016050 vtable_142016050 [code]
 * interface:
 *   signature: i64@rax class_142016050__vf21(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016050; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x28_32, f0x34_32 */

struct s_141470f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141470f20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141470f20_32) == 40, "");

struct s_141470f20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141470f20_33) == 24, "");

// 0x141470f20 class_142016050__vf21 (137 bytes)
// likely: the result (heuristic)
uint64_t class_142016050__vf21(struct class_142016050 *this, void *a2)
{
    struct s_141470f20_33 *v1;
    void *v2;
    uint64_t v3;

    if (this->f0x10_64 != 0) {
        v1 = *(ptr_u *)(this->f0x10_64 + 32);
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = (void *)v1->f0x10_64;
        }
        if (v2 == a2) {
            return this->f0x10_64;
        }
    }
    this->f0x10_64 = 0;
    v3 = VCALL(a2, 1)(a2, this->f0x28_32, 1, (void *)this + 44, this->f0x34_32, this, 0) /* likely */;
    sub_1403ec1a0(this, v3);
    return v3;
}
