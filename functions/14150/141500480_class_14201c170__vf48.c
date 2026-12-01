/* class_14201c170::vf48 @ 0x141500480
 * name: class_14201c170::vf48 (vtable); C name class_14201c170__vf48
 * 354 bytes, 22 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141500514 (indirect)
 *   0x141500536 sub_1413c4da0
 *   0x141500565 sub_1414ff7c0
 *   0x14150057d sub_141533150
 *   0x141500592 (indirect)
 *   0x1415005ae sub_1414e77a0
 *   0x1415005be sub_1413c5580
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 48, introduced)
 * vtable slots:
 *   slot 48 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: i32@rax class_14201c170__vf48(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141500480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500480_32) == 104, "");

struct s_141500480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500480_33) == 110, "");

struct s_141500480_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141500480_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500480_34) == 240, "");

struct s_141500480_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141500480_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500480_35) == 48, "");

struct s_141500480_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141500480_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500480_36) == 32, "");

struct s_141500480_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500480_37) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141500480_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500480_38) == 28, "");

struct s_141500480_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[80];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500480_39) == 124, "");

struct s_141500480_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500480_40) == 28, "");

// 0x141500480 class_14201c170__vf48 (354 bytes)
// likely: the result (heuristic)
int32_t class_14201c170__vf48(struct class_14201c170 *this, void *a2)
{
    struct s_141500480_32 *v1;
    uint64_t v2, v5, v6, v7;
    bool v3;
    void *v4, *v10;
    uint32_t v8, v13, v16;
    struct s_141500480_33 *v9;
    struct s_141500480_34 *v11;
    struct s_141500480_38 *v12;
    struct s_141500480_39 *v14;
    struct s_141500480_40 *v15;
    uint8_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141500480_32 *)this->f0x10_64;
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
    if (*(uint64_u *)(v4 + ((uint64_t)(uint32_t)v6 << 4) + 8) == 0) {
        return 0;
    }
    if (!v3) {
        v7 = 0;
        v8 = 0;
        do {
            if (*(uint32_u *)(v4 + (v7 << 4)) == 0) {
                v9 = *(ptr_u *)(v4 + ((uint64_t)v8 << 4) + 8);
                goto L_b11;
            }
            v7 = v8 + 1;
            v8 = v7;
        } while (v7 < v2);
    }
    v9 = NULL;
L_b11:
    v10 = (void *)v9 + ((uint64_t)v9->f0x6d_8 << 2);
    v11 = (struct s_141500480_34 *)VCALL(v10, 30)(v10, a2, v6, v2) /* likely */;
    v12 = (struct s_141500480_38 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v11->f0xe8_64 + 40) + 24) + 1560), a2);
    shadow_0 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    local_28 = 0;
    if ((uint8_t)sub_1414ff7c0(v11, &shadow_0, &local_28, 0, 0, 0, 0) == 0 || local_28 != 6) {
        v13 = 0;
    } else {
        v14 = (struct s_141500480_39 *)sub_141533150(&local_28, v11);
        if (v14 == NULL) {
            v13 = 0;
        } else if ((uint32_t)VCALL(&v14->f0x20_64, 2)((void *)v14 + 32) /* likely */ != 7) {
            v13 = 0;
        } else {
            v13 = v14->f0x78_32;
        }
    }
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    v15 = (struct s_141500480_40 *)shadow_0;
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_1413c5580(v15);
    }
    return v13;
}
