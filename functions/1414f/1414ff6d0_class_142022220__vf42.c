/* class_142022220::vf42 @ 0x1414ff6d0
 * name: class_142022220::vf42 (vtable); C name class_142022220__vf42
 * 152 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ff703 (indirect)
 *   0x1414ff713 sub_1413cda30
 *   0x1414ff728 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142022220 (slot 42, introduced)
 * vtable slots:
 *   slot 42 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i64@rax class_142022220__vf42(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1414ff6d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414ff6d0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff6d0_1) == 16, "");

struct s_1414ff6d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414ff6d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff6d0_32) == 32, "");

struct s_1414ff6d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414ff6d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff6d0_33) == 24, "");

struct s_1414ff6d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1414ff6d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff6d0_34) == 88, "");

struct s_1414ff6d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff6d0_35) == 110, "");

struct s_1414ff6d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff6d0_36) == 110, "");

struct s_1414ff6d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff6d0_37) == 16, "");

// 0x1414ff6d0 class_142022220__vf42 (152 bytes)
// likely: the result (heuristic)
uint64_t class_142022220__vf42(struct class_142022220 *this, struct s_1414ff6d0_1 *a2, uint64_t a3)
{
    struct s_1414ff6d0_32 *v1;
    struct s_1414ff6d0_35 *v2;
    void *v3, *v5;
    struct s_1414ff6d0_36 *v4;
    uint64_t v6;
    struct s_1414ff6d0_37 *v7;

    v1 = (struct s_1414ff6d0_32 *)this->f0x8_64;
    v2 = *(ptr_u *)(*(uint64_u *)(v1->f0x18_64 + 16) + 80);
    v3 = (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
    VCALL(v3, 30)(v3, a2, a3, v2) /* likely */;
    if ((uint8_t)a3 != 0) {
        v4 = (struct s_1414ff6d0_36 *)sub_1413cda30(a2, v1);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
        v6 = VCALL(v5, 1)(v5) /* likely */;
        if (v6 == 0) {
            return 0;
        }
        a2 = (struct s_1414ff6d0_1 *)(v6 + 8);
    }
    if (a2 == NULL) {
        return 0;
    }
    v7 = (struct s_1414ff6d0_37 *)a2->f0x8_64;
    if (v7 == NULL) {
        return 0;
    }
    return v7->f0x8_64;
}
