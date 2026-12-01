/* class_14201c170::vf50 @ 0x14150b5d0
 * name: class_14201c170::vf50 (vtable); C name class_14201c170__vf50
 * 235 bytes, 15 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150b65b (indirect)
 *   0x14150b67d sub_1413c4da0
 *   0x14150b695 sub_14150b2c0
 *   0x14150b6a8 sub_1413c5580
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 50, introduced)
 * vtable slots:
 *   slot 50 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: i8@rax class_14201c170__vf50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14150b5d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b5d0_32) == 104, "");

struct s_14150b5d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b5d0_33) == 110, "");

struct s_14150b5d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14150b5d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b5d0_34) == 240, "");

struct s_14150b5d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14150b5d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b5d0_35) == 48, "");

struct s_14150b5d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14150b5d0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b5d0_36) == 32, "");

struct s_14150b5d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b5d0_37) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14150b5d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b5d0_38) == 28, "");

struct s_14150b5d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b5d0_39) == 28, "");

// 0x14150b5d0 class_14201c170__vf50 (235 bytes)
// likely: the result (heuristic)
int8_t class_14201c170__vf50(struct class_14201c170 *this, void *a2)
{
    struct s_14150b5d0_32 *v1;
    uint64_t v2, v5, v6, v8, v13;
    bool v3;
    void *v4, *v10;
    struct s_14150b5d0_33 *v7;
    uint32_t v9, v15;
    struct s_14150b5d0_34 *v11;
    struct s_14150b5d0_38 *v12;
    struct s_14150b5d0_39 *v14;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14150b5d0_32 *)this->f0x10_64;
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
    if (v3) {
        v7 = NULL;
    } else {
        v8 = 0;
        v9 = 0;
        while (*(uint32_u *)(v4 + (v8 << 4)) != 0) {
            v8 = v9 + 1;
            if (v8 >= v2) {
                v7 = NULL;
                goto L_b12;
            }
            v9 = v8;
        }
        v7 = *(ptr_u *)(v4 + ((uint64_t)v9 << 4) + 8);
    }
L_b12:
    v10 = (void *)v7 + ((uint64_t)v7->f0x6d_8 << 2);
    v11 = (struct s_14150b5d0_34 *)VCALL(v10, 30)(v10, a2, v6, v2) /* likely */;
    v12 = (struct s_14150b5d0_38 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v11->f0xe8_64 + 40) + 24) + 1560), a2);
    shadow_0 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    v13 = sub_14150b2c0(v11, &shadow_0, 0);
    v14 = (struct s_14150b5d0_39 *)shadow_0;
    v15 = v14->f0x18_32;
    v14->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_1413c5580(v14);
    }
    return v13;
}
