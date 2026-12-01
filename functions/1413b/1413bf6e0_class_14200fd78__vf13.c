/* class_14200fd78::vf13 @ 0x1413bf6e0
 * name: class_14200fd78::vf13 (vtable); C name class_14200fd78__vf13
 * 143 bytes, 8 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bf711 sub_1413bf670
 *   0x1413bf725 sub_14135e0c0
 *   0x1413bf74c sub_14135e7f0
 * tail calls:
 *   sub_14135e760
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200fd78 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x14200fd78 vtable_14200fd78 [code]
 * interface:
 *   signature: void class_14200fd78__vf13(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fd78; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1413bf6e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413bf6e0_33 * */
    uint8_t _pad_0x20[200];
    uint64_t f0xe8_64; /* struct s_1413bf6e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bf6e0_32) == 240, "");

struct s_1413bf6e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bf6e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bf6e0_33) == 72, "");

struct s_1413bf6e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[4];
    uint8_t f0xec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bf6e0_34) == 237, "");

struct s_1413bf6e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bf6e0_35) == 65, "");

// 0x1413bf6e0 class_14200fd78__vf13 (143 bytes)
// likely: that there is no result (heuristic)
void class_14200fd78__vf13(struct class_14200fd78 *this, uint8_t a2)
{
    struct s_1413bf6e0_33 *v1;
    struct s_1413bf6e0_34 *v2;
    struct s_1413bf6e0_35 *v3;
    void *v4;

    v1 = *(ptr_u *)(this->f0x38_64 + 24);
    if (a2 != 0) {
        v2 = (struct s_1413bf6e0_34 *)v1->f0x40_64;
        if ((int32_t)v2->f0xe4_32 <= 1) {
            v2->f0xec_8 = 1;
        }
    }
    sub_1413bf670(v1->f0x40_64);
    v3 = *(ptr_u *)(this->f0x38_64 + 232);
    v4 = (void *)v3 + 16;
    sub_14135e0c0(v4);
    while (v3->f0x40_8 == 0) {
        sub_14135e7f0((void *)v3 + 56, v4, 0xffffffff) /* likely */;
    }
    sub_14135e760(v4); return;
}
