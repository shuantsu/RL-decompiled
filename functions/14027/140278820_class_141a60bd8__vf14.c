/* class_141a60bd8::vf14 @ 0x140278820
 * name: class_141a60bd8::vf14 (vtable); C name class_141a60bd8__vf14
 * 61 bytes, 5 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1402c4290
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a60bd8 (slot 14, overrides _purecall) [likely]
 * vtable slots:
 *   slot 14 of 0x141a60bd8 vtable_141a60bd8 [code]
 * interface:
 *   signature: void class_141a60bd8__vf14(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60bd8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_140278820_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278820_32) == 32, "");

// 0x140278820 class_141a60bd8__vf14 (61 bytes)
// likely: that there is no result (heuristic)
void class_141a60bd8__vf14(struct class_141a60bd8 *this, void *a2)
{
    struct s_140278820_32 *v1;
    uint64_t v2;

    v1 = (struct s_140278820_32 *)this->f0x68_64;
    if (a2 != NULL) {
        v2 = v1->f0x18_64;
        if ((uint64_t)a2 >= v2 && (uint64_t)a2 < (int32_t)(v1->f0x4_32 * v1->f0x0_32) + v2) {
            *(uint64_u *)a2 = v1->f0x10_64;
            v1->f0x8_32 = v1->f0x8_32 + 1;
            v1->f0x10_64 = (uint64_t)a2;
            return;
        }
    }
    sub_1402c4290(a2); return;
}
