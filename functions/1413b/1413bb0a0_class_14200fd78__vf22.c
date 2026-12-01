/* class_14200fd78::vf22 @ 0x1413bb0a0
 * name: class_14200fd78::vf22 (vtable); C name class_14200fd78__vf22
 * 159 bytes, 6 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bb0f0 (indirect)
 *   0x1413bb0fe sub_14135f700
 *   0x1413bb106 sub_14135f680
 *   0x1413bb10e sub_14135f700
 *   0x1413bb123 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200fd78 (slot 22, introduced)
 * vtable slots:
 *   slot 22 of 0x14200fd78 vtable_14200fd78 [code]
 * interface:
 *   signature: i64@rax class_14200fd78__vf22(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i8 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14200fd78::vf24 at 0x1413baeee, through class_14200fd78::vf22
 */
struct class_14200fd78; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x38_64 */

struct s_1413bb0a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413bb0a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb0a0_32) == 32, "");

struct s_1413bb0a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bb0a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb0a0_33) == 72, "");

struct s_1413bb0a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb0a0_34) == 212, "");

struct s_1413bb0a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb0a0_35) == 8, "");

// 0x1413bb0a0 class_14200fd78__vf22 (159 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t class_14200fd78__vf22(struct class_14200fd78 *this, uint64_t a2, uint64_t a3, uint8_t a4)
{
    void *v1;
    uint64_t v2, v4;
    struct s_1413bb0a0_35 *v3;

    v1 = (void *)this->f0x18_64;
    if ((uint8_t)((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x38_64 + 24) + 64) + 208) & 8) | 0x10) < 17) {
        v2 = 35;
    } else {
        v2 = 36;
    }
    v3 = (struct s_1413bb0a0_35 *)VTCALL(v1, 3)((void *)this + 24, v2) /* likely */;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        sub_14135f700(v3);
        sub_14135f680(v3);
        sub_14135f700(v3);
        v4 = VCALL(v3, 3)(v3, a2, a3, a4) /* likely */;
    }
    return v4;
}
