/* class_141f20180::vf11 @ 0x1410667a0
 * name: class_141f20180::vf11 (vtable); C name class_141f20180__vf11
 * 178 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106681f sub_1410263f0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20180 (slot 11, overrides _purecall; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 11 of 0x141f1c0e8 vtable_141f1c0e8 [code]
 *   slot 11 of 0x141f1c1b8 vtable_141f1c1b8 [code]
 *   slot 11 of 0x141f1c288 vtable_141f1c288 [code]
 *   slot 11 of 0x141f1c360 vtable_141f1c360 [code]
 *   slot 11 of 0x141f20180 vtable_141f20180 [code]
 * interface:
 *   signature: i64@rax class_141f20180__vf11(i64 a0@rcx, i16 a1@rdx, i8 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20180; /* likely: a class, its layout is in types.h */

struct s_1410667a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1410667a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410667a0_32) == 136, "");

// 0x1410667a0 class_141f20180__vf11 (178 bytes)
// likely: the result (heuristic)
uint64_t class_141f20180__vf11(struct class_141f20180 *this, uint16_t a2, uint8_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct s_1410667a0_32 *v3;
    uint64_t v4;

    v1 = a5;
    v2 = a6;
    v3 = *(ptr_u *)(this == NULL ? 160 : (uint64_t)this + 136);
    if (v3 == NULL) {
        v4 = 160;
    } else {
        do {
            v4 = sub_1410263f0(v3, 2, a4, a2, a3, v1, v2);
            v3 = (struct s_1410667a0_32 *)v3->f0x80_64;
        } while (v3 != NULL);
    }
    return v4;
}
