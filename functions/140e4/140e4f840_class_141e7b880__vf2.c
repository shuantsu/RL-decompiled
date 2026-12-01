/* class_141e7b880::vf2 @ 0x140e4f840
 * name: class_141e7b880::vf2 (vtable); C name class_141e7b880__vf2
 * 89 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4f878 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e7b880 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e7b880 vtable_141e7b880 [code]
 * interface:
 *   signature: void class_141e7b880__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e7b880; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140e4f840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64; /* struct s_140e4f840_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f840_32) == 552, "");

struct s_140e4f840_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[4];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f840_33) == 40, "");

struct s_140e4f840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f840_34) == 172, "");

// 0x140e4f840 class_141e7b880__vf2 (89 bytes)
// likely: that there is no result (heuristic)
void class_141e7b880__vf2(struct class_141e7b880 *this, void *a2)
{
    struct s_140e4f840_33 *v1;
    uint8_t v2;
    void *v3;

    v1 = *(ptr_u *)a2;
    v2 = (uint8_t)(*(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 544) + 168) >> 1) & 1;
    if ((v1->f0x18_8 & 0x40) != 0) {
        v3 = (void *)v1->f0x10_64;
        VCALL(v3, 2)(v3, v1, v1->f0x20_64) /* likely */;
        v1->f0x10_64 = 0;
    }
    v1->f0x20_8 = v2;
    v1->f0x18_32 = 2;
    return;
}
