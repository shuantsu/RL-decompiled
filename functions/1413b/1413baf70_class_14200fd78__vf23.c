/* class_14200fd78::vf23 @ 0x1413baf70
 * name: class_14200fd78::vf23 (vtable); C name class_14200fd78__vf23
 * 296 bytes, 15 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bafc9 (indirect)
 *   0x1413bafd7 sub_14135f700
 *   0x1413bafdf sub_14135f680
 *   0x1413bafe7 sub_14135f700
 *   0x1413baff5 (indirect)
 *   0x1413bb014 (indirect)
 *   0x1413bb021 (indirect)
 *   0x1413bb02e sub_14138d280
 *   0x1413bb05f (indirect)
 *   0x1413bb068 sub_1413f4dc0
 *   0x1413bb08d (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200fd78 (slot 23, introduced)
 * vtable slots:
 *   slot 23 of 0x14200fd78 vtable_14200fd78 [code]
 * interface:
 *   signature: i64@rax class_14200fd78__vf23(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14200fd78::vf24 at 0x1413baf16, through class_14200fd78::vf23
 */
struct class_14200fd78; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x38_64 */

struct s_1413baf70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413baf70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413baf70_32) == 32, "");

struct s_1413baf70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413baf70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413baf70_33) == 72, "");

struct s_1413baf70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413baf70_34) == 212, "");

struct s_1413baf70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413baf70_35) == 8, "");

struct s_1413baf70_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* struct s_1413f4dc0_0 * */
    uint8_t _pad_0x38[17544];
    uint64_t f0x44c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413baf70_36) == 17608, "");

struct s_1413f4dc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413baf70 class_14200fd78__vf23 (296 bytes)
// likely: the result (heuristic)
uint64_t class_14200fd78__vf23(struct class_14200fd78 *this, uint64_t a2, uint8_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    void *v2, *v6;
    struct s_1413baf70_35 *v4;
    struct s_1413baf70_36 *v5;
    struct s_1413f4dc0_0 *v7;

    v1 = a5;
    v2 = (void *)this->f0x18_64;
    if ((uint8_t)((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x38_64 + 24) + 64) + 208) & 8) | 0x10) < 17) {
        v3 = 35;
    } else {
        v3 = 36;
    }
    v4 = (struct s_1413baf70_35 *)VTCALL(v2, 3)((void *)this + 24, v3) /* likely */;
    if (v4 == NULL) {
        return 0;
    }
    sub_14135f700(v4);
    sub_14135f680(v4);
    sub_14135f700(v4);
    v5 = (struct s_1413baf70_36 *)VCALL(v4, 1)(v4, a2) /* likely */;
    if (v5 == NULL) {
        return 0;
    }
    if (a4 != 0) {
        VCALL(&v5->f0x10_64, 2)((void *)v5 + 16, 3, a4) /* likely */;
    }
    v6 = (void *)v5->f0x18_64;
    if ((uint8_t)VCALL(v6, 17)(v6, this) /* likely */ != 0) {
        v7 = (struct s_1413f4dc0_0 *)v5->f0x30_64;
        if (v7 != NULL) {
            sub_1413f4dc0(v7, VCALL(v5, 1)(v5) /* likely */);
        }
        v5->f0x44c0_64 = v1;
        if (a3 != 0) {
            VCALL(v5, 24)(v5, 0.0, 0, 1) /* likely */;
        }
        return (uint64_t)v5;
    }
    sub_14138d280(v5);
    return 0;
}
