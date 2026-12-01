/* sub_14161f020 @ 0x14161f020
 * 189 bytes, 6 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161f06a sub_141625d40
 *   0x14161f0a8 sub_14160f390
 *   0x14161f0b8 sub_1413c5580
 *   0x14161f0c8 sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420251b0 slot 14, class_142025278 slot 14, class_142025398 slot 14, class_1420275a8 slot 14, class_142027670 slot 14, class_142027790 slot 14, class_142027860 slot 14, class_142027918 slot 14, … (151 in all)
 * vtable slots:
 *   slot 14 of 0x1420251b0 vtable_1420251b0 [code]
 *   slot 14 of 0x142025278 vtable_142025278 [code]
 *   slot 14 of 0x142025398 vtable_142025398 [code]
 *   slot 14 of 0x1420275a8 vtable_1420275a8 [code]
 *   slot 14 of 0x142027670 vtable_142027670 [code]
 *   slot 14 of 0x142027790 vtable_142027790 [code]
 *   slot 14 of 0x142027860 vtable_142027860 [code]
 *   slot 14 of 0x142027918 vtable_142027918 [code]
 *   slot 14 of 0x1420279d0 vtable_1420279d0 [code]
 *   slot 14 of 0x142027a88 vtable_142027a88 [code]
 *   slot 14 of 0x142027ca8 vtable_142027ca8 [code]
 *   slot 14 of 0x142027ef8 vtable_142027ef8 [code]
 *   slot 14 of 0x142027fc0 vtable_142027fc0 [code]
 *   slot 14 of 0x142028128 vtable_142028128 [code]
 *   slot 14 of 0x142028248 vtable_142028248 [code]
 *   slot 14 of 0x142028320 vtable_142028320 [code]
 * interface:
 *   signature: void sub_14161f020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14161f020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14161f020_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f020_0) == 48, "");

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_14161f020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14161f020_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f020_32) == 136, "");

struct s_14161f020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14161f020_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f020_33) == 24, "");

struct s_14161f020_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14161f020_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f020_34) == 512, "");

struct s_14161f020_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f020_35) == 92, "");

struct s_14161f020_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f020_36) == 28, "");

struct s_14161f020_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f020_37) == 28, "");

struct s_14161f020_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f020_38) == 28, "");

// 0x14161f020 sub_14161f020 (189 bytes)
// likely: that there is no result (heuristic)
void sub_14161f020(struct s_14161f020_0 *a1, struct s_141625d40_0 *a2, uint64_t a3, uint32_t a4)
{
    struct s_14161f020_35 *v1;
    void *v2;
    struct s_14161f020_36 *v3;
    struct s_14161f020_37 *v4;
    uint32_t v5, v7;
    struct s_14161f020_38 *v6;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
    local_38 = (uint64_t)v1 + 64;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a2, shadow_0, &local_38) != 0) {
        local_18 = a3;
        v2 = (void *)a1 + 48;
        local_30 = a4 == 2;
        v3 = (struct s_14161f020_36 *)local_38;
        local_28 = (uint64_t)v3;
        v3->f0x18_32 = v3->f0x18_32 + 1;
        local_20 = (uint64_t)&local_30;
        sub_14160f390(v2, v2, &local_20);
        v4 = (struct s_14161f020_37 *)local_28;
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_1413c5580(v4);
        }
    }
    v6 = (struct s_14161f020_38 *)local_38;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    return;
}
