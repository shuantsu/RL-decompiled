/* sub_141634bc0 @ 0x141634bc0
 * 309 bytes, 18 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141634c00 sub_141625d40
 *   0x141634cd2 sub_1413c5580
 *   0x141634ce2 sub_1413c5580
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420251b0 slot 18, class_142025278 slot 18, class_142025398 slot 18, class_1420275a8 slot 18, class_142027670 slot 18, class_142027790 slot 18, class_142027860 slot 18, class_142027918 slot 18, … (150 in all)
 * vtable slots:
 *   slot 18 of 0x1420251b0 vtable_1420251b0 [code]
 *   slot 18 of 0x142025278 vtable_142025278 [code]
 *   slot 18 of 0x142025398 vtable_142025398 [code]
 *   slot 18 of 0x1420275a8 vtable_1420275a8 [code]
 *   slot 18 of 0x142027670 vtable_142027670 [code]
 *   slot 18 of 0x142027790 vtable_142027790 [code]
 *   slot 18 of 0x142027860 vtable_142027860 [code]
 *   slot 18 of 0x142027918 vtable_142027918 [code]
 *   slot 18 of 0x1420279d0 vtable_1420279d0 [code]
 *   slot 18 of 0x142027a88 vtable_142027a88 [code]
 *   slot 18 of 0x142027ca8 vtable_142027ca8 [code]
 *   slot 18 of 0x142027ef8 vtable_142027ef8 [code]
 *   slot 18 of 0x142027fc0 vtable_142027fc0 [code]
 *   slot 18 of 0x142028128 vtable_142028128 [code]
 *   slot 18 of 0x142028248 vtable_142028248 [code]
 *   slot 18 of 0x142028320 vtable_142028320 [code]
 * interface:
 *   signature: i64@rax sub_141634bc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141634bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_141634bc0_32 * */
    uint64_t f0x30_64; /* struct s_141634bc0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634bc0_0) == 56, "");

struct s_141634bc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141634bc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634bc0_1) == 40, "");

struct s_141634bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141634bc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634bc0_32) == 136, "");

struct s_141634bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141634bc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634bc0_33) == 24, "");

struct s_141634bc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141634bc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634bc0_34) == 512, "");

struct s_141634bc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634bc0_35) == 92, "");

struct s_141634bc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634bc0_36) == 32, "");

struct s_141634bc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634bc0_37) == 12, "");

struct s_141634bc0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634bc0_38) == 32, "");

struct s_141634bc0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634bc0_39) == 28, "");

// 0x141634bc0 sub_141634bc0 (309 bytes)
// likely: the result (heuristic)
struct s_141634bc0_1 *sub_141634bc0(struct s_141634bc0_0 *a1, struct s_141634bc0_1 *a2, void *a3)
{
    struct s_141634bc0_35 *v1;
    struct s_141634bc0_36 *v2;
    struct s_141634bc0_37 *v3;
    void *v4;
    int64_t v5, v7;
    struct s_141634bc0_38 *v6;
    uint64_t v8;
    uint32_t v9, v11;
    struct s_141634bc0_39 *v10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
    shadow_2 = (uint64_t)v1 + 64;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a3 + 16, shadow_0, &shadow_2) != 0) {
        v2 = (struct s_141634bc0_36 *)shadow_2;
        v2->f0x18_32 = v2->f0x18_32 + 1;
        v3 = (struct s_141634bc0_37 *)a1->f0x30_64;
        if (v3 != NULL) {
            v4 = (void *)v3 + 16;
            v5 = v2->f0x1c_32 & v3->f0x8_32 & 0xffffff;
            v6 = v4 + (v5 << 6);
            if (v6->f0x0_64 != -2 && v6->f0x8_64 == (uint64_t)v5) {
                v7 = v5;
                for (;;) {
                    if (v6->f0x8_64 == (uint64_t)v5 && v6->f0x18_64 == (uint64_t)v2) {
                        if (v7 < 0) break;
                        v8 = (uint64_t)v3 + 32 + (v7 << 6);
                        goto L_b13;
                    }
                    v7 = v6->f0x0_64;
                    if (v7 == -1) break;
                    v6 = v4 + (v7 << 6);
                }
            }
        }
        v8 = 0;
    L_b13:
        a2->f0x0_64 = (v8 == 0 ? 0 : v8 + 16) | 1;
        a2->f0x10_32 = 12;
        a2->f0x18_64 = 0;
        a2->f0x20_64 = (uint64_t)a1;
        a1->f0x20_32 = (a1->f0x20_32 + 1) & 0x8fbfffff;
        v9 = v2->f0x18_32;
        v2->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v2);
        }
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x18_64 = 0;
    }
    v10 = (struct s_141634bc0_39 *)shadow_2;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v10);
    }
    return a2;
}
