/* class_14201c170::vf45 @ 0x1414ffbd0
 * name: class_14201c170::vf45 (vtable); C name class_14201c170__vf45
 * 366 bytes, 22 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ffc74 (indirect)
 *   0x1414ffc96 sub_1413c4da0
 *   0x1414ffcd2 sub_1414ff7c0
 *   0x1414ffce9 sub_1414dc8a0
 *   0x1414ffd14 sub_1414e77a0
 *   0x1414ffd24 sub_1413c5580
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 45, introduced)
 * vtable slots:
 *   slot 45 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: i8@rax class_14201c170__vf45(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1414dc8a0_3; /* likely: accessed elsewhere (types.h) */

struct s_1414ffbd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ffbd0_32) == 104, "");

struct s_1414ffbd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ffbd0_33) == 110, "");

struct s_1414ffbd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414ffbd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ffbd0_34) == 240, "");

struct s_1414ffbd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414ffbd0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ffbd0_35) == 48, "");

struct s_1414ffbd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414ffbd0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ffbd0_36) == 32, "");

struct s_1414ffbd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ffbd0_37) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ffbd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ffbd0_38) == 28, "");

struct s_1414ffbd0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ffbd0_39) == 28, "");

// 0x1414ffbd0 class_14201c170__vf45 (366 bytes)
// likely: the result (heuristic)
int8_t class_14201c170__vf45(struct class_14201c170 *this, struct s_1414dc8a0_3 *a2, void *a3)
{
    struct s_1414ffbd0_32 *v1;
    uint64_t v2, v5, v6, v7;
    bool v3;
    void *v4, *v10;
    uint32_t v8, v15;
    struct s_1414ffbd0_33 *v9;
    struct s_1414ffbd0_34 *v11;
    struct s_1414ffbd0_38 *v12;
    uint8_t v13;
    struct s_1414ffbd0_39 *v14;
    uint8_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414ffbd0_32 *)this->f0x10_64;
    v2 = v1->f0x60_64;
    v3 = v2 == 0;
    if (v3) {
        return 0;
    }
    v4 = (void *)v1->f0x58_64;
    v5 = 0;
    v6 = 0;
    for (;;) {
        if (*(uint32_u *)(v4 + (v5 << 4)) == 0) break;
        v5 = (uint32_t)v6 + 1;
        if (v5 >= v2) {
            return 0;
        }
        v6 = v5;
    }
    if (*(uint64_u *)(v4 + ((uint64_t)(uint32_t)v6 << 4) + 8) == 0 || a2 == NULL) {
        return 0;
    }
    if (!v3) {
        v7 = 0;
        v8 = 0;
        do {
            if (*(uint32_u *)(v4 + (v7 << 4)) == 0) {
                v9 = *(ptr_u *)(v4 + ((uint64_t)v8 << 4) + 8);
                goto L_b12;
            }
            v7 = v8 + 1;
            v8 = v7;
        } while (v7 < v2);
    }
    v9 = NULL;
L_b12:
    v10 = (void *)v9 + ((uint64_t)v9->f0x6d_8 << 2);
    v11 = (struct s_1414ffbd0_34 *)VCALL(v10, 30)(v10, a2, a3, v6) /* likely */;
    v12 = (struct s_1414ffbd0_38 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v11->f0xe8_64 + 40) + 24) + 1560), a3);
    shadow_0 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    local_28 = 0;
    if ((uint8_t)sub_1414ff7c0(v11, &shadow_0, &local_28, 0, 0, 0, 0) == 0) {
        v13 = 0;
    } else {
        sub_1414dc8a0(this, v11, &local_28, a2);
        v13 = 1;
    }
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    v14 = (struct s_1414ffbd0_39 *)shadow_0;
    v15 = v14->f0x18_32;
    v14->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_1413c5580(v14);
    }
    return v13;
}
