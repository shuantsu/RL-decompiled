/* sub_140874230 @ 0x140874230
 * 423 bytes, 21 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408742ba (indirect)
 *   0x1408742cb sub_140874070
 *   0x1408742fb sub_140324c10
 *   0x140874328 sub_1402d7bd0
 *   0x140874350 sub_140324c10
 *   0x1408743c7 sub_140324c10
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140874230(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140874230_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140874230_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* pointer */
    uint32_t f0x298_32;
    uint32_t f0x29c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874230_1) == 672, "");

struct s_140874230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* pointer */
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874230_0) == 712, "");

struct s_140874230_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[536];
    uint64_t f0x260_64;
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874230_32) == 624, "");

// 0x140874230 sub_140874230 (423 bytes)
// likely: that there is no result (heuristic)
void sub_140874230(struct s_140874230_0 *a1, struct s_140874230_1 *a2)
{
    uint64_t v1, v4, v8, v9, v11;
    int32_t v2, v5, v6, v7, v10;
    struct s_140874230_32 *v3;

    if ((int32_t)a2->f0x298_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a2->f0x290_64);
            if (v3 == NULL || v3->f0x40_64 != (uint64_t)a1 || (v3->f0x10_64 & 0x200000000) != 0) goto continue_b14;
            if ((uint32_t)VCALL(v3, 14)(v3) /* likely */ != 0) goto continue_b14;
            sub_140874070(a1, v3);
            v3->f0x268_32 = 0;
            if (v3->f0x26c_32 != 0) {
                v3->f0x26c_32 = 0;
                v4 = v3->f0x260_64;
                if (v4 != 0) {
                    v3->f0x260_64 = sub_140324c10(v4, 0, 8) /* likely */;
                }
            }
            v5 = a1->f0x2c0_32;
            v6 = a1->f0x2c4_32;
            v7 = v5 + 1;
            a1->f0x2c0_32 = v7;
            if (v7 > v6) {
                v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
                a1->f0x2c4_32 = v8;
                v9 = a1->f0x2b8_64;
                if (v9 != 0 || (int32_t)v8 >= 1) {
                    a1->f0x2b8_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(a1->f0x2b8_64 + ((int64_t)v5 << 3)) = v3;
        continue_b14:
            v10 = v2 + 1;
            *(uint64_u *)(v1 + a2->f0x290_64) = 0;
            v1 = v1 + 8;
            v2 = v10;
        } while (v2 < (int32_t)a2->f0x298_32);
    }
    a2->f0x298_32 = 0;
    if (a2->f0x29c_32 != 0) {
        a2->f0x29c_32 = 0;
        v11 = a2->f0x290_64;
        if (v11 != 0) {
            a2->f0x290_64 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    return;
}
