/* class_142022220::vf3 @ 0x141506030
 * name: class_142022220::vf3 (vtable); C name class_142022220__vf3
 * 265 bytes, 14 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141506069 (indirect)
 *   0x14150607c sub_1413cda30
 *   0x141506092 (indirect)
 *   0x1415060d7 sub_1413c4ca0
 *   0x1415060f7 (indirect)
 *   0x14150610a sub_1413c5580
 *   0x14150611e sub_1414e77a0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142022220 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i8@rax class_142022220__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141506030_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506030_1) == 8, "");

struct s_141506030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141506030_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506030_32) == 32, "");

struct s_141506030_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141506030_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506030_33) == 24, "");

struct s_141506030_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141506030_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506030_34) == 88, "");

struct s_141506030_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506030_35) == 110, "");

struct s_141506030_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[122];
    uint64_t f0xe8_64; /* struct s_141506030_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506030_36) == 240, "");

struct s_141506030_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141506030_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506030_37) == 48, "");

struct s_141506030_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141506030_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506030_38) == 32, "");

struct s_141506030_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506030_39) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141506030_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506030_40) == 28, "");

struct s_141506030_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506030_41) == 28, "");

// 0x141506030 class_142022220__vf3 (265 bytes)
// likely: the result (heuristic)
int8_t class_142022220__vf3(struct class_142022220 *this, struct s_141506030_1 *a2, void *a3, uint8_t a4)
{
    struct s_141506030_32 *v1;
    struct s_141506030_35 *v2;
    void *v3, *v6;
    struct s_141506030_36 *v4, *v5;
    struct s_141506030_39 *v7;
    uint64_t v8, v10;
    struct s_141506030_40 *v9;
    struct s_141506030_41 *v11;
    uint32_t v12;
    uint8_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141506030_32 *)this->f0x8_64;
    v2 = *(ptr_u *)(*(uint64_u *)(v1->f0x18_64 + 16) + 80);
    v3 = (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
    v4 = (struct s_141506030_36 *)VCALL(v3, 30)(v3) /* likely */;
    if (a4 == 0) {
        v5 = v4;
    } else {
        v5 = (struct s_141506030_36 *)sub_1413cda30(a2, v1);
        if (v5 == NULL) {
            return 0;
        }
        v6 = (void *)v5 + ((uint64_t)v5->f0x6d_8 << 2);
        v5 = (struct s_141506030_36 *)VCALL(v6, 1)(v6) /* likely */;
        if (v5 == NULL) {
            return 0;
        }
        a2 = (void *)v5 + 8;
    }
    if (a2 == NULL) {
        return 0;
    }
    local_38 = 0;
    v7 = *(ptr_u *)(*(uint64_u *)(v4->f0xe8_64 + 40) + 24);
    v8 = 0xffffffffffffffff;
    do {
        v8 = v8 + 1;
    } while (*(uint8_t *)(a3 + v8) != 0);
    v9 = (struct s_141506030_40 *)sub_1413c4ca0(v7->f0x618_64, a3, v8, 0);
    shadow_0 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    v10 = VCALL(a2, 4)(a2, v4, &shadow_0, &local_38) /* likely */;
    v11 = (struct s_141506030_41 *)shadow_0;
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v11);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    return ((uint8_t)v10 == 0) ^ 1;
}
