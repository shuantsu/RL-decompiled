/* sub_1415fda00 @ 0x1415fda00
 * 267 bytes, 12 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fda52 sub_141625d40
 *   0x1415fda6e sub_1413c5580
 *   0x1415fda99 sub_14028ee20
 *   0x1415fdaa4 sub_141621d70
 *   0x1415fdabc class_142028320::class_142028320 (2)
 *   0x1415fdac7 sub_14164b510
 *   0x1415fdadc sub_1413c5580
 *   0x1415fdaea sub_141622590
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415fda00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204bca8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fda00_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fda00_2) == 4, "");

struct s_1415fda00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415fda00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fda00_32) == 136, "");

struct s_1415fda00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415fda00_34 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[375];
    uint64_t f0x228_64; /* struct s_1415fda00_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fda00_33) == 560, "");

struct s_1415fda00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415fda00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fda00_34) == 512, "");

struct s_1415fda00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fda00_35) == 92, "");

struct s_1415fda00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fda00_36) == 28, "");

struct s_1415fda00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1416134c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fda00_37) == 208, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14154d6c0_3; /* likely: accessed elsewhere (types.h) */

struct class_142028320; /* likely: a class, its layout is in types.h */

struct s_1415fda00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fda00_38) == 28, "");

// 0x1415fda00 sub_1415fda00 (267 bytes)
// likely: the result (heuristic)
void *sub_1415fda00(struct class_14204bca8 *a1, void *a2, struct s_1415fda00_2 *a3, struct s_141622590_0 *a4)
{
    struct s_1415fda00_33 *v1;
    struct s_1415fda00_35 *v2;
    struct s_1415fda00_36 *v3;
    uint32_t v4, v9;
    struct s_1416134c0_1 *v5;
    struct s_14154d6c0_3 *v6;
    struct class_142028320 *v7;
    struct s_1415fda00_38 *v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    if (((uint8_t)a3->f0x0_32 & 3) > 1) {
        sub_141622590(a4, (void *)a3 + 16);
    } else {
        v2 = *(ptr_u *)(v1->f0x10_64 + 504);
        shadow_2 = (uint64_t)v2 + 64;
        v2->f0x58_32 = v2->f0x58_32 + 1;
        if (*(uint8_t *)sub_141625d40((void *)a3 + 16, shadow_0, &shadow_2) == 0) {
            v3 = (struct s_1415fda00_36 *)shadow_2;
            *(uint8_t *)a2 = 0;
            v4 = v3->f0x18_32;
            v3->f0x18_32 = v4 - 1;
            if (v4 != 1) {
                return a2;
            }
            sub_1413c5580(v3);
            return a2;
        }
        v5 = *(ptr_u *)(v1->f0x228_64 + 200);
        v6 = (struct s_14154d6c0_3 *)sub_14028ee20(a3);
        v7 = (struct class_142028320 *)sub_141621d70(v5);
        if (v7 != NULL) {
            v7 = (struct class_142028320 *)class_142028320__ctor_2(v7, v5, &shadow_2, v6);
        }
        sub_14164b510(a4, v7);
        v8 = (struct s_1415fda00_38 *)shadow_2;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
        }
    }
    *(uint8_t *)a2 = v1->f0xb0_8 == 0;
    return a2;
}
