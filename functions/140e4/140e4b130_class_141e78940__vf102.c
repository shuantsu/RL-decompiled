/* class_141e78940::vf102 @ 0x140e4b130
 * name: class_141e78940::vf102 (vtable); C name class_141e78940__vf102
 * 143 bytes, 10 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4b139 sub_1405f8320
 *   0x140e4b16a sub_1405f1a60
 *   0x140e4b176 sub_1405f52e0
 * tail calls:
 *   (through a pointer)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fa068 g_1424fa068 read|write 8
 * class: class_141e78940 (slot 102, overrides sub_1405f8320) [likely]
 * vtable slots:
 *   slot 102 of 0x141e78940 vtable_141e78940 [code]
 * interface:
 *   signature: void class_141e78940__vf102(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e78940; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_32 */

struct s_140e4b130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140e4b130_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4b130_32) == 16, "");

struct s_140e4b130_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140e4b130_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4b130_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e4b130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e4b130_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4b130_34) == 136, "");

// 0x140e4b130 class_141e78940__vf102 (143 bytes)
// likely: that there is no result (heuristic)
void class_141e78940__vf102(struct class_141e78940 *this)
{
    struct s_140e4b130_33 *v1;
    void *v2;
    struct s_140e4b130_34 *v3;

    sub_1405f8320(this);
    if (this->f0x138_32 == 0) {
        return;
    }
    v1 = *(ptr_u *)(this->f0x130_64 + 8);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1424fa068;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fa068 = sub_1405f1a60(u"Engine");
        sub_1405f52e0();
        v2 = *(ptr_u *)&g_1424fa068;
        if (v2 == NULL) {
            VCALL(v1, 88)(v1) /* likely */; return;
        }
    }
    v3 = (struct s_140e4b130_34 *)v1->f0x50_64;
    if (v3 != NULL) {
        do {
            if (v3 == v2) {
                VCALL(v1, 88)(v1) /* likely */; return;
            }
            v3 = (struct s_140e4b130_34 *)v3->f0x80_64;
        } while (v3 != NULL);
        return;
    }
    return;
}
