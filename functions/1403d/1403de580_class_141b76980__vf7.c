/* class_141b76980::vf7 @ 0x1403de580
 * name: class_141b76980::vf7 (vtable); C name class_141b76980__vf7
 * 63 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403de594 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b76980 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141b76980 vtable_141b76980 [code]
 * interface:
 *   signature: i8@rax class_141b76980__vf7(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b76980; /* likely: a class, its layout is in types.h */

struct s_1403de580_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1403de580_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403de580_2) == 16, "");

struct s_1403de580_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1403de580_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403de580_32) == 16, "");

struct s_1403de580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403de580_33) == 16, "");

struct s_1403de580_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403de580_34) == 16, "");

// 0x1403de580 class_141b76980__vf7 (63 bytes)
// likely: the result (heuristic)
int8_t class_141b76980__vf7(struct class_141b76980 *this, uint32_t a2, struct s_1403de580_2 *a3)
{
    struct s_1403de580_32 *v1;
    uint8_t local_18[16];

    v1 = (struct s_1403de580_32 *)this->vt->vf3(this, local_18, a2) /* likely */;
    if (*(uint64_u *)(v1->f0x8_64 + 8) != *(uint64_u *)(a3->f0x8_64 + 8) || v1->f0x0_32 != a3->f0x0_32) {
        return 0;
    }
    return 1;
}
