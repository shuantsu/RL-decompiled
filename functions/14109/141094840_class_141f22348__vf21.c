/* class_141f22348::vf21 @ 0x141094840
 * name: class_141f22348::vf21 (vtable); C name class_141f22348__vf21
 * 168 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141094881 (indirect)
 * tail calls:
 *   sub_141094f20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f22348 (slot 21, overrides _purecall; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 21 of 0x141f22348 vtable_141f22348 [code]
 *   slot 21 of 0x141f236a8 vtable_141f236a8 [code]
 *   slot 21 of 0x141f237e0 vtable_141f237e0 [code]
 *   slot 21 of 0x141f23918 vtable_141f23918 [code]
 * interface:
 *   signature: ? class_141f22348__vf21(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141094f20_0; /* likely: accessed elsewhere (types.h) */

struct class_141f22348; /* likely: a class, its layout is in types.h; fields used here: f0x90_32 */

struct s_141094840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094840_32) == 16, "");

// 0x141094840 class_141f22348__vf21 (168 bytes)
uint64_t class_141f22348__vf21(struct class_141f22348 *this, struct s_141094f20_0 *a2)
{
    uint128_t v1;
    struct s_141094840_32 *v2;
    uint8_t v3;
    uint64_t v4;
    int64_t v5, v6;
    uint128_t local_18;

    v1 = *(uint128_u *)((void *)a2 + 264);
    local_18 = v1;
    v2 = *(ptr_u *)(uint64_t)v1;
    if (v2 == NULL) {
        if ((uint8_t)this->vt->vf31_Reserve(this) /* likely */ == 0) {
            v3 = 1;
            return sub_141094f20(a2, 0, v3);
        }
        v2 = *(ptr_u *)(uint64_t)v1;
    }
    v4 = this->f0x90_32;
    v5 = *(uint64_u *)((uint64_t)v1 + 8) - v4;
    v6 = v2->f0x8_64 - v4;
    v3 = 0;
    return sub_141094f20(a2, (v6 > -1 ? v6 : 0) - (v5 > -1 ? v5 : 0), v3);
}
