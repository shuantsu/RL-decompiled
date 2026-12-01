/* class_141e9a760::vf6_off616 @ 0x140f43980
 * name: class_141e9a760::vf6_off616 (vtable); C name class_141e9a760__vf6_off616
 * 85 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f43990 sub_140661dc0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e9a760 (slot 6 of its table at +0x268, overrides a base's slot)
 * vtable slots:
 *   slot 6 of 0x141e9af60 vtable_141e9af60 [code]
 * interface:
 *   signature: void class_141e9a760__vf6_off616(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f43980_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43980_1) == 24, "");

struct class_141c13cf8; /* likely: a class, its layout is in types.h */

struct s_140f43980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64; /* struct s_140f43980_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43980_32) == 1096, "");

struct s_140f43980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43980_33) == 608, "");

// 0x140f43980 class_141e9a760__vf6_off616 (85 bytes)
// likely: that there is no result (heuristic)
void class_141e9a760__vf6_off616(struct class_141c13cf8 *this, struct s_140f43980_1 *a2)
{
    struct s_140f43980_32 *v1;
    struct s_140f43980_33 *v2;
    uint32_t v3, v4;

    sub_140661dc0(this, a2);
    v1 = *(ptr_u *)((void *)this + 24);
    if (v1 != NULL) {
        v2 = (struct s_140f43980_33 *)v1->f0x440_64;
        if (v2 != NULL) {
            v3 = v2->f0x25c_32;
            v4 = v2->f0x258_32;
            a2->f0xc_64 = ((uint64_t)v3 << 32) | v3;
            a2->f0x14_32 = v4;
        }
    }
    return;
}
