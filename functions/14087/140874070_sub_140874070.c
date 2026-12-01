/* sub_140874070 @ 0x140874070
 * 435 bytes, 24 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408740f3 sub_1405017c0
 *   0x1408740ff sub_140505ab0
 *   0x14087414c (indirect)
 *   0x140874173 sub_1402d7bd0
 *   0x14087419b sub_140324c10
 *   0x140874213 sub_140324c10
 * structure: 14 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f5df8 g_1424f5df8 read|write 8
 * interface:
 *   signature: void sub_140874070(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140874070_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140874070_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* pointer */
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874070_1) == 624, "");

struct s_140874070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[712];
    uint64_t f0x2c8_64; /* pointer */
    uint32_t f0x2d0_32;
    uint32_t f0x2d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874070_0) == 728, "");

struct s_140874070_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140874070_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874070_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140874070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140874070_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874070_33) == 136, "");

// 0x140874070 sub_140874070 (435 bytes)
// likely: that there is no result (heuristic)
void sub_140874070(struct s_140874070_0 *a1, struct s_140874070_1 *a2)
{
    uint64_t v1, v9, v10, v12;
    int32_t v2, v6, v7, v8, v11;
    struct s_140874070_32 *v3;
    void *v4;
    struct s_140874070_33 *v5;

    if ((int32_t)a2->f0x268_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a2->f0x260_64);
            if (v3 == NULL) goto continue_b17;
            v4 = *(ptr_u *)&g_1424f5df8;
            if (v4 == NULL) {
                *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
                sub_140505ab0();
                v4 = *(ptr_u *)&g_1424f5df8;
                if (v4 == NULL) goto L_b9;
            }
            v5 = (struct s_140874070_33 *)v3->f0x50_64;
            if (v5 == NULL) goto continue_b17;
            while (v5 != v4) {
                v5 = (struct s_140874070_33 *)v5->f0x80_64;
                if (v5 == NULL) goto continue_b17;
            }
        L_b9:
            if (v3->f0x40_64 != (uint64_t)a1 || (v3->f0x10_64 & 0x200000000) != 0) goto continue_b17;
            if ((uint32_t)VCALL(v3, 14)(v3, 0x200000000) /* likely */ != 0) goto continue_b17;
            v6 = a1->f0x2d0_32;
            v7 = a1->f0x2d4_32;
            v8 = v6 + 1;
            a1->f0x2d0_32 = v8;
            if (v8 > v7) {
                v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 8);
                a1->f0x2d4_32 = v9;
                v10 = a1->f0x2c8_64;
                if (v10 != 0 || (int32_t)v9 >= 1) {
                    a1->f0x2c8_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(a1->f0x2c8_64 + ((int64_t)v6 << 3)) = v3;
        continue_b17:
            v11 = v2 + 1;
            *(uint64_u *)(v1 + a2->f0x260_64) = 0;
            v1 = v1 + 8;
            v2 = v11;
        } while (v2 < (int32_t)a2->f0x268_32);
    }
    a2->f0x268_32 = 0;
    if (a2->f0x26c_32 != 0) {
        a2->f0x26c_32 = 0;
        v12 = a2->f0x260_64;
        if (v12 != 0) {
            a2->f0x260_64 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    }
    return;
}
