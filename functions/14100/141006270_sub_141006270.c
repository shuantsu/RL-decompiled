/* sub_141006270 @ 0x141006270
 * 311 bytes, 14 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410062c8 sub_140fa45c0
 *   0x14100631c (indirect)
 *   0x141006371 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 72, class_141f17a40 slot 72, class_141f17d80 slot 72, class_141f1a790 slot 72, class_141f1b9b0 slot 72, class_141f1c5e8 slot 72, class_141f1c930 slot 72, class_141f1dd40 slot 72, … (22 in all)
 * vtable slots:
 *   slot 72 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 72 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 72 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 72 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 72 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 72 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 72 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 72 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 72 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 72 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 72 of 0x141f1e680 vtable_141f1e680 [code]
 *   slot 72 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 72 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 72 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 72 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 72 of 0x141f20220 vtable_141f20220 [code]
 * interface:
 *   signature: void sub_141006270(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141006270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint64_t f0x50_64; /* struct s_141006270_32 * */
    uint8_t _pad_0x58[116];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006270_0) == 205, "");

struct s_141006270_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5];
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006270_2) == 12, "");

struct s_141006270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006270_32) == 28, "");

struct s_141006270_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006270_33) == 16, "");

// 0x141006270 sub_141006270 (311 bytes)
// likely: that there is no result (heuristic)
void sub_141006270(struct s_141006270_0 *a1, uint32_t a2, struct s_141006270_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v3;
    struct s_141006270_32 *v2;
    void *v4;
    uint32_t v5, v8;
    uint128_t v6, v9;
    struct s_141006270_33 *v7, *v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a3->f0x8_32 = a1->f0x20_32;
    a3->f0x5_8 = (a1->f0xcc_8 >> 6) & 1;
    v1 = (uint64_t)1 << ((uint8_t)a2 & 0x3f);
    sub_140fa45c0(a1->f0x50_64 + 16, &shadow_0, a4);
    v2 = (struct s_141006270_32 *)a1->f0x50_64;
    v3 = ((uint64_t)v2->f0x18_32 << 4) + v2->f0x10_64;
    v4 = (void *)shadow_0;
    if (a4 != 0) {
        if ((uint64_t)v4 == v3) {
            return;
        }
        v5 = a6;
        v6 = a5;
        do {
            v7 = *(ptr_u *)(v4 + 8);
            if (v7->f0x8_64 != a4) break;
            if ((*(uint64_u *)v4 & v1) != 0) {
                VCALL(v7, 3)(v7, a3, a2, v6, v5) /* likely */;
                v4 = (void *)shadow_0;
            }
            v4 = v4 + 16;
            shadow_0 = (uint64_t)v4;
        } while ((uint64_t)v4 != v3);
    } else {
        if ((uint64_t)v4 == v3) {
            return;
        }
        v8 = a6;
        v9 = a5;
        do {
            if ((*(uint64_u *)v4 & v1) != 0) {
                v10 = *(ptr_u *)(v4 + 8);
                VCALL(v10, 3)(v10, a3, a2, v9, v8) /* likely */;
                v4 = (void *)shadow_0;
            }
            v4 = v4 + 16;
            shadow_0 = (uint64_t)v4;
        } while ((uint64_t)v4 != v3);
    }
    return;
}
