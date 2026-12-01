/* sub_1413c1470 @ 0x1413c1470
 * 542 bytes, 30 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c14f9 (indirect)
 *   0x1413c150d (indirect)
 *   0x1413c1521 class_141dfda10::class_141dfda10
 *   0x1413c1547 sub_1413b9ad0
 *   0x1413c1554 sub_14137b5a0
 *   0x1413c1568 (indirect)
 *   0x1413c15a7 class_14200d318::class_14200d318
 *   0x1413c15b7 class_14200d318::vf4
 *   0x1413c15cd (indirect)
 *   0x1413c15db class_1420102a0::class_1420102a0
 *   0x1413c15ee sub_1413c1e70
 *   0x1413c1608 sub_1413c1210
 *   0x1413c161c sub_14137b5a0
 *   0x1413c1631 (indirect)
 *   0x1413c163f (indirect)
 *   0x1413c164d (indirect)
 *   0x1413c1659 sub_14135f700
 *   0x1413c166d class_141dfa7f0::~class_141dfa7f0
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd8c0 g_141dfd8c0 stored
 * interface:
 *   signature: void sub_1413c1470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141398b00_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1413c1470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413c1470_32 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_1413c1470_34 * */
    uint8_t _pad_0x40[808];
    uint8_t f0x368_8;
    uint8_t _pad_0x369[79];
    uint32_t f0x3b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1470_0) == 956, "");

struct s_1413c1470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413c1470_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1470_32) == 24, "");

struct s_1413c1470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1470_33) == 40, "");

struct s_1413c1470_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1470_34) == 64, "");

struct class_141dfda10; /* likely: a class, its layout is in types.h */

struct class_1420102a0; /* likely: a class, its layout is in types.h */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c1470 sub_1413c1470 (542 bytes)
// likely: that there is no result (heuristic)
void sub_1413c1470(struct s_1413c1470_0 *a1, void *a2, void *a3)
{
    struct s_1413c1470_32 *v1;
    void *v2, *v3, *v4, *v5, *v10, *v11, *v15;
    struct class_141dfda10 *v6;
    struct class_141dfda10 *v7;
    uint32_t v8;
    struct s_1413c1470_34 *v9;
    struct class_1420102a0 *v12;
    struct class_1420102a0 *v13;
    struct s_14137b5a0_0 *v14;
    struct s_14135f700_0 *v16;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[16];
    uint128_t local_70;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_1413c1470_32 *)a1->f0x18_64;
    if ((int8_t)a1->f0x368_8 >= 0) {
        v2 = *(ptr_u *)(v1->f0x10_64 + 32);
        if (v2 != NULL) {
            v3 = *(ptr_u *)v2;
            local_90 = *(uint64_u *)(a1->f0x38_64 + 56);
            *(uint32_u *)local_98 = 1;
            local_88 = 1;
            local_84 = 1;
            *(uint128_u *)local_80 = 0;
            local_70 = 0;
            v4 = (void *)VTCALL(v3, 4)(v2, local_98) /* likely */;
            v5 = (void *)local_90;
            v6 = (struct class_141dfda10 *)VCALL(v5, 10)(v5, 104, 0) /* likely */;
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                v7 = (struct class_141dfda10 *)class_141dfda10__ctor(v6, v4, 1);
            }
            v8 = *(uint32_u *)a2;
            if (a1->f0x3b8_32 == 0) {
                v9 = (struct s_1413c1470_34 *)a1->f0x38_64;
                shadow_2 = v8;
                sub_1413b9ad0(v9, &shadow_2, v7);
            }
            if (v7 != NULL) {
                sub_14137b5a0(v7);
            }
            if (v4 == NULL) {
                return;
            }
            VCALL(v4, 2)(v4) /* likely */;
            return;
        }
    }
    local_48 = *(uint64_u *)(a1->f0x38_64 + 56);
    local_50 = 1;
    local_40 = 1;
    local_3c = 1;
    local_38 = 0;
    local_28 = 0;
    class_14200d318__ctor((struct class_14200d318 *)local_98, 0);
    v10 = (void *)class_14200d318__vf4((struct class_14200d318 *)local_98, &local_50, a3);
    v11 = (void *)local_48;
    v12 = (struct class_1420102a0 *)VCALL(v11, 10)(v11, 24, 0) /* likely */;
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        v13 = (struct class_1420102a0 *)class_1420102a0__ctor(v12, v10);
    }
    sub_1413c1e70(&local_a8, v13);
    shadow_2 = *(uint32_u *)a2;
    sub_1413c1210(a1, &local_60, &shadow_2, &local_a8);
    if (local_60 == 0) {
        v14 = (struct s_14137b5a0_0 *)local_58;
        if (v14 != NULL) {
            sub_14137b5a0(v14);
        }
    }
    v15 = (void *)local_a8;
    if (v15 != NULL) {
        VCALL(v15, 2)(v15, local_a0) /* likely */;
    }
    if (v13 != NULL) {
        v13->vt->vf2(v13) /* likely */;
    }
    if (v10 != NULL) {
        VCALL(v10, 2)(v10) /* likely */;
    }
    v16 = *(ptr_u *)local_80;
    if (v16 != NULL) {
        sub_14135f700(v16);
    }
    *(ptr_u *)local_98 = (void *)&g_141dfd8c0;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)local_98);
    return;
}
