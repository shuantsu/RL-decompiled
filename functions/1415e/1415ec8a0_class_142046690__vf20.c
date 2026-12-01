/* class_142046690::vf20 @ 0x1415ec8a0
 * name: class_142046690::vf20 (vtable); C name class_142046690__vf20
 * 412 bytes, 24 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ec8c7 sub_14163faa0
 *   0x1415ec8fa (indirect)
 *   0x1415ec914 sub_141374040
 *   0x1415ec931 sub_141387500
 *   0x1415ec95c (indirect)
 *   0x1415ec978 sub_141381390
 *   0x1415ec98a sub_14135f700
 *   0x1415ec9a9 sub_141381390
 *   0x1415ec9bb sub_14135f700
 *   0x1415ec9ce sub_14150d790
 *   0x1415ec9e2 (indirect)
 *   0x1415ec9fc sub_14135f680
 *   0x1415eca0a sub_14135f700
 *   0x1415eca1d sub_14137b5a0
 *   0x1415eca2d sub_1413c5580
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420467e8 "Attaching a font with class '%s' failed"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142046690 (slot 20, introduced)
 * vtable slots:
 *   slot 20 of 0x142046690 vtable_142046690 [code]
 * interface:
 *   signature: i8@rax class_142046690__vf20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142046690; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64 */

struct s_1415ec8a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ec8a0_32) == 32, "");

struct s_1415ec8a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[15];
    uint64_t f0x80_64; /* struct s_1415ec8a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ec8a0_33) == 136, "");

struct s_1415ec8a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415ec8a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ec8a0_34) == 736, "");

struct s_1415ec8a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141387500_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ec8a0_35) == 24, "");

struct s_141387500_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415ec8a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ec8a0_36) == 28, "");

// 0x1415ec8a0 class_142046690__vf20 (412 bytes)
// likely: the result (heuristic)
int8_t class_142046690__vf20(struct class_142046690 *this)
{
    struct s_1415ec8a0_34 *v1;
    struct s_1415ec8a0_32 *v2, *v14;
    struct s_1415ec8a0_33 *v3;
    void *v4, *v6, *v7, *v9, *v10, *v20;
    uint8_t v5;
    uint32_t v8, v23;
    struct s_14135f680_0 *v11, *v12;
    uint64_t v13, v16, v17, v18;
    struct s_14135f700_0 *v15;
    struct s_14135f700_0 *v19;
    struct s_14137b5a0_0 *v21;
    struct s_1415ec8a0_36 *v22;
    uint8_t local_28[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (this->f0x40_64 != 0) {
        return 0;
    }
    v1 = *(ptr_u *)(this->f0x28_64 + 128);
    v2 = (struct s_1415ec8a0_32 *)sub_14163faa0(v1, this);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1415ec8a0_33 *)this->f0x28_64;
    if (((v3->f0x70_8 >> 4) & 1) == 0) {
        return 0;
    }
    VCALL(v3, 5)(v3, &shadow_0, 1) /* likely */;
    v4 = (void *)shadow_0;
    *(uint128_u *)local_28 = 0;
    sub_141374040(&shadow_1, *(uint64_u *)v4);
    v5 = (uint8_t)sub_141387500(*(uint64_u *)(v1->f0x2d8_64 + 16), v2, local_28, &shadow_1);
    v6 = (void *)(shadow_1 & 0xfffffffffffffffc);
    v7 = v6 + 8;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 - 1;
    if (v8 == 1) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v6) /* likely */;
    }
    if (v5 != 0) {
        v10 = *(ptr_u *)local_28;
        if (v10 == NULL) goto L_b21;
        if ((VCALL(v10, 2)(v10) /* likely */ >> 9) & 1) {
            v11 = *(ptr_u *)(*(uint64_u *)local_28 + 24);
            if (v11 != NULL) {
                sub_14135f680(v11);
            }
            v12 = (struct s_14135f680_0 *)this->f0x40_64;
            if (v12 != NULL) {
                sub_14135f700(v12);
            }
            this->f0x40_64 = (uint64_t)v11;
        }
    } else {
        v13 = v1->f0x2d8_64 + 16;
        v14 = (struct s_1415ec8a0_32 *)sub_141381390(*(uint64_u *)v13 + 16, &shadow_2);
        v15 = (struct s_14135f700_0 *)shadow_2;
        v16 = v14->f0x0_64;
        if (v15 != NULL) {
            sub_14135f700(v15);
        }
        if (v16 != 0) {
            v17 = *(uint64_u *)shadow_0;
            v18 = sub_141381390(*(uint64_u *)v13 + 16, &shadow_3);
            v19 = (struct s_14135f700_0 *)shadow_3;
            v20 = *(ptr_u *)v18;
            if (v19 != NULL) {
                sub_14135f700(v19);
            }
            sub_14150d790(v20 + 24, "Attaching a font with class '%s' failed", v17) /* likely */;
        }
    }
    v21 = *(ptr_u *)local_28;
    if (v21 != NULL) {
        sub_14137b5a0(v21);
    }
L_b21:
    v22 = (struct s_1415ec8a0_36 *)shadow_0;
    v23 = v22->f0x18_32;
    v22->f0x18_32 = v23 - 1;
    if (v23 == 1) {
        sub_1413c5580(v22);
    }
    return 0;
}
