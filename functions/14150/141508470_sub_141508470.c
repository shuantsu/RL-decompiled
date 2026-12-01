/* sub_141508470 @ 0x141508470
 * 269 bytes, 13 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415084a9 sub_1414e77a0
 *   0x141508510 sub_141533860
 *   0x141508534 (indirect)
 *   0x141508545 sub_1413c5580
 *   0x141508571 sub_1414e77a0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141508470(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141508470_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141508470_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508470_1) == 64, "");

struct class_14201e418; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_141508470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508470_32) == 52, "");

struct s_141508470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508470_33) == 28, "");

// 0x141508470 sub_141508470 (269 bytes)
// likely: that there is no result (heuristic)
void sub_141508470(struct class_14201e418 *a1, struct s_141508470_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v6, v9;
    struct s_141508470_32 *v3;
    uint64_t v7;
    struct s_141508470_33 *v8;
    int32_t v10;
    uint8_t local_38;
    uint32_t local_30;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_38 = 0;
    if ((int32_t)a2->f0x38_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        if (v1 >= 5) {
            sub_1414e77a0(&local_38);
        }
        v3 = (struct s_141508470_32 *)a2->f0x30_64;
        v4 = a2->f0x3c_32;
        shadow_1 = 0;
        v5 = v4 - v2;
        local_38 = 4;
        v6 = (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5);
        local_30 = v2;
        if (v5 > v6) {
            v7 = 0;
        } else {
            v7 = ((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v5 >> 5 << 3));
        }
        sub_141533860(&local_38, &shadow_2, v3, 0xffffffff, 0);
        VCALL(&a1->f0x20_64, 3)((void *)a1 + 32, a2->f0x30_64, &shadow_2, v7, &shadow_1) /* likely */;
        v8 = (struct s_141508470_33 *)shadow_2;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
        }
        v10 = v2 + 1;
        if (v10 < (int32_t)a2->f0x38_32) goto continue_141508551;
        if (local_38 < 5) break;
        sub_1414e77a0(&local_38);
        break;
    continue_141508551:
        v1 = local_38;
        v2 = v10;
    }
    return;
}
