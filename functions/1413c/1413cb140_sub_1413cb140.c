/* sub_1413cb140 @ 0x1413cb140
 * 479 bytes, 18 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cb174 (indirect)
 *   0x1413cb1d3 sub_1413cc2a0
 *   0x1413cb1e0 sub_1413c6f30
 *   0x1413cb22d (indirect)
 *   0x1413cb237 sub_141360190
 *   0x1413cb24e __security_check_cookie
 *   0x1413cb28a (indirect)
 *   0x1413cb2ae (indirect)
 *   0x1413cb2bc sub_1413cc2a0
 *   0x1413cb2c9 sub_1413c6f30
 *   0x1413cb2f5 (indirect)
 *   0x1413cb30f class_142015528::class_142015528
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413cb140(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cb140_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* struct s_1413cb140_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb140_0) == 64, "");

struct s_1413cb140_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* struct s_1413cb140_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb140_32) == 64, "");

struct s_1413cb140_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb140_33) == 32, "");

struct s_1413cb140_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb140_34) == 16, "");

struct class_142015528; /* likely: a class, its layout is in types.h */

struct s_1413cb140_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb140_35) == 16, "");

struct s_14145a180_2; /* likely: accessed elsewhere (types.h) */

// 0x1413cb140 sub_1413cb140 (479 bytes)
// likely: the result (heuristic)
void *sub_1413cb140(struct s_1413cb140_0 *a1)
{
    struct s_1413cb140_32 *v1;
    struct s_1413cb140_33 *v2;
    struct s_1413cb140_34 *v3;
    uint64_t v4;
    float v5;
    uint8_t v6;
    void *v7, *v8, *v12;
    struct class_142015528 *v9;
    struct s_1413cb140_35 *v10;
    uint128_t v11;
    struct class_142015528 *v13;
    uint32_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1413cb140_32 *)a1->f0x38_64;
    v2 = (struct s_1413cb140_33 *)VCALL(a1, 2)(a1) /* likely */;
    local_68 = v2->f0x0_32;
    local_64 = v2->f0x4_32;
    local_60 = v2->f0x8_32;
    local_5c = v2->f0xc_32;
    local_58 = v2->f0x10_32;
    local_54 = v2->f0x14_32;
    local_50 = v2->f0x18_32;
    local_4c = v2->f0x1c_32;
    if (v1 == NULL) {
        return NULL;
    }
    do {
        v3 = (struct s_1413cb140_34 *)sub_1413c6f30(sub_1413cc2a0(v1), 2);
        if (v3 == NULL) {
            local_78 = 0;
            v4 = (uint64_t)&local_78;
        } else {
            local_88 = *(uint128_u *)(v3->f0x8_64 + 16);
            v4 = (uint64_t)&local_88;
        }
        v5 = *(float_u *)(v4 + 4);
        if (*(float_u *)v4 >= *(float_u *)(v4 + 8) || v5 >= *(float_u *)(v4 + 12)) {
            v6 = 1;
        } else {
            v6 = 0;
        }
        v7 = (void *)v1->f0x0_64;
        if (v6 != 0) goto continue_1413cb22d;
        local_38 = 0x3f800000;
        local_28 = 0x3f80000000000000;
        VTCALL(v7, 63)(v1, local_48, &local_38) /* likely */;
        v8 = *(ptr_u *)&g_14251f348;
        local_98 = 71;
        v9 = (struct class_142015528 *)VCALL(v8, 14)(v8, a1, 448, &local_98) /* likely */;
        if (v9 == NULL) {
            return NULL;
        }
        v10 = (struct s_1413cb140_35 *)sub_1413c6f30(sub_1413cc2a0(v1), 2);
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v11 = *(uint128_u *)(v10->f0x8_64 + 16);
        }
        local_88 = v11;
        v12 = (void *)v1->f0x0_64;
        local_78 = local_88;
        v13 = (struct class_142015528 *)class_142015528__ctor(v9, &local_78, VTCALL(v12, 2)(v1) /* likely */, &local_68, local_48);
        return (void *)v13;
    continue_1413cb22d:
        sub_141360190(&local_68, VTCALL(v7, 2)(v1, v5) /* likely */);
        v1 = (struct s_1413cb140_32 *)v1->f0x38_64;
    } while (v1 != NULL);
    return NULL;
}
