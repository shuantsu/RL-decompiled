/* sub_14109f020 @ 0x14109f020
 * 508 bytes, 15 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109f054 (indirect)
 *   0x14109f073 (indirect)
 *   0x14109f092 (indirect)
 *   0x14109f0bb (indirect)
 *   0x14109f0da (indirect)
 *   0x14109f103 (indirect)
 *   0x14109f13d (indirect)
 *   0x14109f15b (indirect)
 *   0x14109f18b (indirect)
 *   0x14109f1a6 (indirect)
 *   0x14109f1bb (indirect)
 *   0x14109f1e5 sub_14109f220
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14109f020(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109d0a0_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14109f020_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[7];
            uint64_t f0x38_64; /* struct s_14109f020_32 * */
            uint16_t f0x40_16;
            uint8_t _pad_0x42[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint32_t f0x40_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109f020_0) == 68, "");

struct s_14109f020_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109f020_32) == 18, "");

// 0x14109f020 sub_14109f020 (508 bytes)
// likely: the result (heuristic)
uint64_t sub_14109f020(struct s_14109f020_0 *a1, void *a2)
{
    void *v1, *v2, *v4, *v6, *v7;
    struct s_14109f020_32 *v3;
    uint64_t v5;
    uint8_t local_38[4];
    uint8_t local_34[12];
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)a2;
    *(uint32_u *)shadow_1 = 1;
    if ((uint8_t)VTCALL(v1, 0)(a2, shadow_1, 4, &shadow_2) /* likely */ == 0) {
        return 2;
    }
    if ((uint8_t)VCALL(a2, 0)(a2, (void *)a1 + 40, 4, shadow_1) /* likely */ == 0) {
        return 2;
    }
    if ((uint8_t)VCALL(a2, 0)(a2, (void *)a1 + 44, 4, shadow_1) /* likely */ == 0) {
        return 2;
    }
    v2 = *(ptr_u *)a2;
    *(uint8_t *)shadow_1 = a1->f0x30_8 != 0;
    if ((uint8_t)VTCALL(v2, 0)(a2, shadow_1, 1, &shadow_2) /* likely */ == 0) {
        return 2;
    }
    if ((uint8_t)VCALL(a2, 0)(a2, (void *)a1 + 50, 2, shadow_1) /* likely */ == 0) {
        return 2;
    }
    *(uint16_u *)shadow_1 = a1->f0x40_16;
    if ((uint8_t)VCALL(a2, 0)(a2, shadow_1, 2, &shadow_2) /* likely */ == 0) {
        return 2;
    }
    v3 = (struct s_14109f020_32 *)a1->f0x38_64;
    if ((uint64_t)v3 == (uint64_t)v3 + (uint64_t)a1->f0x40_32 * 24) {
        return (uint64_t)((uint32_t)sub_14109f220(a1, a2) != 1) + 1;
    }
    do {
        v4 = (void *)v3->f0x8_64;
        shadow_2 = v3->f0x0_32;
        v5 = VCALL(v4, 2)(v4) /* likely */;
        if ((uint8_t)VCALL(a2, 0)(a2, &shadow_2, 4, shadow_3) /* likely */ == 0) {
            return 2;
        }
        v6 = *(ptr_u *)a2;
        *(uint8_t *)shadow_1 = (uint32_t)v5 == 0 ? (uint32_t)3 : 1;
        if ((uint8_t)VTCALL(v6, 0)(a2, shadow_1, 1, local_38) /* likely */ == 0) {
            return 2;
        }
        if ((uint8_t)VCALL(a2, 0)(a2, (void *)v3 + 16, 2, local_34) /* likely */ == 0) {
            return 2;
        }
        v7 = (void *)v3->f0x8_64;
        if ((uint32_t)VCALL(v7, 4)(v7, a2, v3->f0x10_16) /* likely */ != 1) {
            return 2;
        }
        v3 = (void *)v3 + 24;
    } while ((uint64_t)v3 != a1->f0x38_64 + (uint64_t)a1->f0x40_32 * 24);
    return (uint64_t)((uint32_t)sub_14109f220(a1, a2) != 1) + 1;
}
