/* sub_1415941e0 @ 0x1415941e0
 * 458 bytes, 15 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141594216 sub_14163faa0
 *   0x14159424a sub_141594860
 *   0x141594265 sub_141635820
 *   0x141594287 sub_1413bb9c0
 *   0x141594325 (indirect)
 *   0x141594334 sub_14135f720
 *   0x141594350 sub_141622910
 *   0x14159435c (indirect)
 *   0x141594365 sub_141653ce0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142031370 slot 20, class_1420314b0 slot 20
 * vtable slots:
 *   slot 20 of 0x142031370 vtable_142031370 [code]
 *   slot 20 of 0x1420314b0 vtable_1420314b0 [code]
 * interface:
 *   signature: i64@rax sub_1415941e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415941e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415941e0_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415941e0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415941e0_0) == 104, "");

struct s_1415941e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* struct s_1415941e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415941e0_32) == 136, "");

struct s_1415941e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[448];
    uint64_t f0x2d8_64; /* struct s_1415941e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415941e0_33) == 736, "");

struct s_1415941e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415941e0_34) == 32, "");

struct s_1413bb330_0; /* likely: accessed elsewhere (types.h) */

struct s_1415941e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415941e0_35) == 24, "");

struct s_1415941e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1415941e0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415941e0_36) == 152, "");

struct s_1415941e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415941e0_37) == 376, "");

struct s_1415941e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415941e0_38) == 110, "");

struct s_141622910_0; /* likely: accessed elsewhere (types.h) */

// 0x1415941e0 sub_1415941e0 (458 bytes)
// likely: the result (heuristic)
uint64_t sub_1415941e0(struct s_1415941e0_0 *a1)
{
    struct s_1415941e0_33 *v1, *v6;
    struct s_1415941e0_34 *v2;
    struct s_1413bb330_0 *v3;
    struct s_1415941e0_35 *v4;
    struct s_1415941e0_32 *v5, *v12;
    uint64_t v7;
    void *v8;
    struct s_1415941e0_38 *v9, *v10;
    struct s_141622910_0 *v11;
    uint8_t local_38[24];
    uint8_t local_20[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x60_64 != 0) {
        return a1->f0x60_64;
    }
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = (struct s_1415941e0_34 *)v1->f0x2d8_64;
    v3 = (struct s_1413bb330_0 *)sub_14163faa0(v1, a1);
    if (v3 == NULL) {
        return a1->f0x60_64;
    }
    *(uint64_u *)local_38 = 0;
    *(uint128_u *)&local_38[8] = 0;
    sub_141594860(a1, local_38, v3);
    if (*(uint64_u *)local_38 == 0) {
        if ((uint8_t)sub_141635820(v2, a1, local_38) == 0) {
            shadow_0 = 0x10001;
            v4 = (struct s_1415941e0_35 *)sub_1413bb9c0(v3, local_20, &shadow_0);
            *(uint128_u *)local_38 = *(uint128_u *)v4;
            v5 = (struct s_1415941e0_32 *)a1->f0x28_64;
            *(uint64_u *)&local_38[16] = v4->f0x10_64;
            v6 = (struct s_1415941e0_33 *)v5->f0x80_64;
            if (v6->f0xf8_64 == 0) {
                *(ptr_u *)&local_38[8] = v3;
            } else {
                v7 = v6->f0xf8_64 - 1;
                *(uint64_u *)&local_38[8] = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v6->f0x110_64 + (v7 >> 6 << 3)) + (uint64_t)((uint32_t)v7 & 0x3f) * 136 + 40) + 144) + 368);
            }
        }
    }
    v8 = (void *)v2->f0x18_64;
    shadow_0 = 0x40000;
    v9 = (struct s_1415941e0_38 *)VCALL(v8, 4)(v8, v2->f0x10_64, local_38, 0, &shadow_0, 3) /* likely */;
    v10 = (struct s_1415941e0_38 *)a1->f0x60_64;
    if (v10 != NULL) {
        sub_14135f720(v10);
    }
    a1->f0x60_64 = (uint64_t)v9;
    if (v9 == NULL) {
        v11 = NULL;
    } else {
        v11 = (void *)v9 + ((uint64_t)v9->f0x6d_8 << 2);
    }
    sub_141622910(v11, a1);
    v12 = (struct s_1415941e0_32 *)a1->f0x28_64;
    sub_141653ce0(v11, VCALL(v12, 8)(v12) /* likely */);
    return a1->f0x60_64;
}
