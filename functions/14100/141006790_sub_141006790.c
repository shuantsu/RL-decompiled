/* sub_141006790 @ 0x141006790
 * 197 bytes, 14 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410067ea sub_140fa3f80
 *   0x141006810 sub_140fa3f10
 * tail calls:
 *   sub_140fa4940
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 68, class_141f17a40 slot 68, class_141f17d80 slot 68, class_141f1a790 slot 68, class_141f1b9b0 slot 68, class_141f1c5e8 slot 68, class_141f1c930 slot 68, class_141f1dd40 slot 68, … (22 in all)
 * vtable slots:
 *   slot 68 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 68 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 68 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 68 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 68 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 68 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 68 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 68 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 68 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 68 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 68 of 0x141f1e680 vtable_141f1e680 [code]
 *   slot 68 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 68 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 68 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 68 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 68 of 0x141f20220 vtable_141f20220 [code]
 * interface:
 *   signature: void sub_141006790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141006790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141006790_33 * */
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* struct s_141006790_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006790_0) == 88, "");

struct s_140fa4940_1; /* likely: accessed elsewhere (types.h) */

struct s_141006790_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006790_32) == 16, "");

struct s_141006790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006790_33) == 24, "");

struct s_141006790_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006790_34) == 9, "");

// 0x141006790 sub_141006790 (197 bytes)
// likely: that there is no result (heuristic)
void sub_141006790(struct s_141006790_0 *a1, struct s_140fa4940_1 *a2, void *a3)
{
    struct s_141006790_32 *v1;
    struct s_141006790_33 *v2;
    uint64_t v3, v5;
    void *v4, *v6;
    struct s_141006790_34 *v7;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_141006790_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141006790_33 *)a1->f0x38_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x10_64;
    }
    v4 = (void *)v1 + 16;
    v5 = (v1->f0x8_64 | v1->f0x0_64 | v3) & *(uint64_u *)a3;
    if (v5 == 0) {
        sub_140fa4940(v4, a2); return;
    }
    local_18 = v5;
    local_10 = (uint64_t)a2;
    sub_140fa3f80(v4, &local_18);
    v6 = (void *)a1->f0x40_64;
    if ((uint64_t)v6 == (uint64_t)v6 + ((uint64_t)a1->f0x48_32 << 3)) {
        return;
    }
    do {
        v7 = *(ptr_u *)v6;
        if ((v5 >> ((uint64_t)v7->f0x8_8 & 0x3f)) & 1) {
            sub_140fa3f10(a2, v7);
        }
        v6 = v6 + 8;
    } while ((uint64_t)v6 != a1->f0x40_64 + ((uint64_t)a1->f0x48_32 << 3));
    return;
}
