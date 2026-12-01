/* class_141d30380::vf35 @ 0x140ac4b80
 * name: class_141d30380::vf35 (vtable); C name class_141d30380__vf35
 * 127 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac4bbf (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d30380 (slot 35, introduced; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 35 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 35 of 0x141d30380 vtable_141d30380 [code]
 *   slot 35 of 0x141d30540 vtable_141d30540 [code]
 *   slot 35 of 0x141d30700 vtable_141d30700 [code]
 *   slot 35 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 35 of 0x141d39258 vtable_141d39258 [code]
 *   slot 35 of 0x141d39418 vtable_141d39418 [code]
 *   slot 35 of 0x141d395d8 vtable_141d395d8 [code]
 * interface:
 *   signature: void class_141d30380__vf35(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x124_32 */

struct s_140ac4b80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac4b80_2) == 12, "");

struct s_140ac4b80_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac4b80_3) == 152, "");

// 0x140ac4b80 class_141d30380__vf35 (127 bytes)
// likely: that there is no result (heuristic)
void class_141d30380__vf35(struct class_141d30380 *this, int32_t a2, struct s_140ac4b80_2 *a3, struct s_140ac4b80_3 *a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint16_t v3;
    void *v4, *v5;

    v1 = a5;
    v2 = (int64_t)a2 << 1;
    v3 = *(uint16_u *)(v2 + this->f0x60_64);
    if (a3 != NULL && a3->f0x8_32 == 1) {
        v4 = (void *)a4->f0x90_64;
        VCALL(v4, 108)(v4, this, a3, v1) /* likely */;
    }
    v5 = (void *)this->f0x60_64;
    *(uint16_u *)(v5 + v2) = *(uint16_u *)(v5 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2);
    *(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2) = v3;
    this->f0x124_32 = this->f0x124_32 - 1;
    return;
}
