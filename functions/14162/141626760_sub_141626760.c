/* sub_141626760 @ 0x141626760
 * 561 bytes, 36 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416267c5 sub_141626ae0
 *   0x1416267e0 sub_1416257e0
 *   0x141626806 sub_141626ae0
 *   0x141626883 sub_14163bcd0
 *   0x1416268c3 (indirect)
 *   0x1416268dd sub_141650390
 *   0x14162691a sub_141622670
 *   0x141626928 sub_141622590
 *   0x141626938 sub_141626760
 *   0x14162696d (indirect)
 *   0x141626976 sub_141650390
 * structure: 18 ifs, 1 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141626760(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14159d6b0_2 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141626760_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64; /* struct s_14163bcd0_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626760_0) == 24, "");

struct s_14163bcd0_0; /* likely: accessed elsewhere (types.h) */

// 0x141626760 sub_141626760 (561 bytes)
// likely: the result (heuristic)
void *sub_141626760(struct s_141626760_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4, v6, v8, v11;
    struct s_14163bcd0_0 *v2;
    uint64_t v5;
    void *v7, *v9, *v10, *v12;
    uint8_t local_38[16];
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x0_32 & 0x1f;
    if (v1 <= 15) {
        switch ((uint64_t)v1) {
        case 0:
            *(uint32_u *)a3 = 0;
            *(uint8_t *)a2 = 1;
            return a2;
        case 1:
            *(uint32_u *)a3 = a1->f0x10_8 != 0;
            *(uint8_t *)a2 = 1;
            return a2;
        case 2: case 3:
            *(uint32_u *)a3 = a1->f0x10_32;
            *(uint8_t *)a2 = 1;
            return a2;
        case 4:
            *(uint32_u *)a3 = (uint32_t)sub_141626ae0(a1->f0x10_64);
            *(uint8_t *)a2 = 1;
            return a2;
        case 5:
            *(uint32_u *)a3 = 0;
            *(uint8_t *)a2 = 1;
            return a2;
        case 6: case 7: case 8: case 9: case 11: case 12: case 13: case 14:
            break;
        case 10:
            if (a1->f0x10_64 == 0) {
                *(uint32_u *)a3 = 0;
                *(uint8_t *)a2 = 1;
                return a2;
            }
            sub_1416257e0(a1, &shadow_0, &shadow_3);
            if (shadow_0 != 0) {
                *(uint32_u *)a3 = (uint32_t)sub_141626ae0(shadow_3);
                *(uint8_t *)a2 = 1;
                return a2;
            }
            *(uint8_t *)a2 = 0;
            return a2;
        case 15:
            *(uint32_u *)a3 = 0;
            *(uint8_t *)a2 = 1;
            return a2;
        default:
            __unreachable();
        }
    }
    if (v1 - 12 <= 3 && a1->f0x10_64 == 0) {
        *(uint32_u *)a3 = 0;
        *(uint8_t *)a2 = 1;
        return a2;
    }
    local_28 = 0;
    local_20 = 0;
    if (v1 < 5) {
        sub_141622590(&local_28, a1);
    } else if (v1 == 10) {
        sub_141622590(&local_28, a1);
    } else {
        if (((v1 - 5) & 0xfffffffd) != 0) {
            if (v1 == 11) {
                sub_141622670(&local_28, a1->f0x10_64 + 56);
                goto L_b28;
            }
            if (v1 - 16 >= 2) {
                v2 = (struct s_14163bcd0_0 *)a1->f0x10_64;
                if (v2 != NULL) {
                    if (*(uint8_t *)sub_14163bcd0(v2, &shadow_0, &local_28, 1) != 0) goto L_b28;
                    v3 = local_28;
                    v4 = v3;
                    goto L_b20;
                }
            }
        }
        local_28 = 4;
        *(uint64_u *)local_38 = 0;
        local_18 = *(uint128_u *)local_38;
    }
L_b28:
    v5 = sub_141626760(&local_28, &shadow_0, a3) /* likely */;
    v6 = local_28;
    if (*(uint8_t *)v5 != 0) {
        if ((uint8_t)(v6 & 0x1f) < 10) {
            *(uint8_t *)a2 = 1;
            return a2;
        }
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
            *(uint8_t *)a2 = 1;
            return a2;
        }
        v7 = (void *)local_20;
        v8 = *(uint32_u *)v7;
        *(uint32_u *)v7 = v8 - 1;
        if (v8 != 1) {
            *(uint8_t *)a2 = 1;
            return a2;
        }
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v7) /* likely */;
        *(uint8_t *)a2 = 1;
        return a2;
    }
    v3 = v6;
    v4 = v6;
L_b20:
    *(uint8_t *)a2 = 0;
    if ((uint8_t)(v3 & 0x1f) < 10) {
        return a2;
    }
    if (((uint8_t)(v4 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
        return a2;
    }
    v10 = (void *)local_20;
    v11 = *(uint32_u *)v10;
    *(uint32_u *)v10 = v11 - 1;
    if (v11 != 1) {
        return a2;
    }
    v12 = *(ptr_u *)&g_14251f348;
    VCALL(v12, 12)(v12, v10) /* likely */;
    return a2;
}
