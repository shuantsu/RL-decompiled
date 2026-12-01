/* sub_1414a05c0 @ 0x1414a05c0
 * 172 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a0600 (indirect)
 *   0x1414a061e (indirect)
 *   0x1414a0630 class_14201a680::class_14201a680
 *   0x1414a0645 sub_1414dd1f0
 *   0x1414a0657 sub_14135f720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142016db8 slot 2, class_142016df8 slot 2
 * vtable slots:
 *   slot 2 of 0x142016db8 vtable_142016db8 [code]
 *   slot 2 of 0x142016df8 vtable_142016df8 [code]
 * interface:
 *   signature: void sub_1414a05c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a05c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a05c0_1) == 110, "");

struct s_1414a05c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a05c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a05c0_0) == 16, "");

struct s_1414a05c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a05c0_32) == 28, "");

struct s_1414a05c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414a05c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a05c0_33) == 240, "");

struct s_1414a05c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a05c0_34) == 56, "");

struct class_14201a680; /* likely: a class, its layout is in types.h */

// 0x1414a05c0 sub_1414a05c0 (172 bytes)
// likely: that there is no result (heuristic)
void sub_1414a05c0(struct s_1414a05c0_0 *a1, struct s_1414a05c0_1 *a2, uint32_t a3)
{
    void *v1, *v3, *v4;
    struct s_1414a05c0_32 *v2;
    struct class_14201a680 *v5;
    struct class_14201a680 *v6;

    v1 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
    v2 = (struct s_1414a05c0_32 *)a1->f0x8_64;
    if (v2 == NULL || v2->f0x18_32 == 0) {
        return;
    }
    if (*(uint8_t *)v2->f0x10_64 == 0) {
        return;
    }
    v3 = (void *)(VCALL(v1, 30)(v1) /* likely */ + 232);
    v4 = *(ptr_u *)(*(uint64_u *)v3 + 48);
    v5 = (struct class_14201a680 *)VCALL(v4, 10)(v4, 64, 0) /* likely */;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct class_14201a680 *)class_14201a680__ctor(v5, v3, a1->f0x8_64);
    }
    sub_1414dd1f0(v1, v6, a3);
    if (v6 != NULL) {
        sub_14135f720(v6);
    }
    return;
}
