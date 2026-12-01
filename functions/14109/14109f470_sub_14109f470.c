/* sub_14109f470 @ 0x14109f470
 * 490 bytes, 29 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109f4ba sub_14109dc50
 *   0x14109f4d7 sub_14109d190
 *   0x14109f538 sub_141099210
 *   0x14109f554 (indirect)
 *   0x14109f55c sub_14109d190
 *   0x14109f587 sub_14109f390
 *   0x14109f597 (indirect)
 *   0x14109f5dd sub_14109df20
 *   0x14109f639 (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14109f470(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109d0a0_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14109f470_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141099210_0 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109f470_0) == 68, "");

struct s_14109f470_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t _pad_0x16[18];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109f470_1) == 52, "");

struct s_141099210_0; /* likely: accessed elsewhere (types.h) */

// 0x14109f470 sub_14109f470 (490 bytes)
// likely: the result (heuristic)
int32_t sub_14109f470(struct s_14109f470_0 *a1, struct s_14109f470_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v4, v10, v11, v12, v15;
    void *v3, *v5, *v7, *v9;
    uint64_t v6, v8, v13, v14;
    uint64_t local_58;
    uint16_t local_50;
    uint8_t local_48[16];
    uint64_t local_38;

    v1 = *(uint8_t *)&local_48[10] & 0xfc;
    *(ptr_u *)local_48 = a2;
    *(uint8_t *)&local_48[10] = (uint8_t)(a2->f0x14_16 == 0 ? (uint32_t)3 : 1) | v1;
    *(uint16_u *)&local_48[8] = (uint16_t)sub_14109dc50(a2);
    v2 = a2->f0x30_32;
    if (v2 == 3 || v2 == 1) {
        v3 = (void *)a1->f0x38_64;
        v4 = a2->f0x10_32;
        v5 = v3 + (uint64_t)a1->f0x40_32 * 24;
        if (v3 != v5) {
            while (*(uint32_u *)v3 != v4) {
                v3 = v3 + 24;
                if (v3 == v5) break;
            }
        }
        v6 = v3 == v5 ? 0 : (uint64_t)v3 + 8;
        if (v6 == 0) {
            v7 = (void *)sub_141099210(a1->f0x0_64, v4);
            if (v7 == NULL) {
                v8 = sub_14109d190(a2);
                v9 = (void *)a2 + 40;
            } else {
                v8 = VCALL(v7, 3)(v7, a2->f0x28_16) /* likely */;
                v9 = (void *)a2 + 40;
            }
            if (v8 != 0) {
                local_58 = v8;
                local_50 = *(uint16_u *)v9;
                if (sub_14109f390((void *)a1 + 56, v4, &local_58) == 0) {
                    VCALL(v8, 1)(v8) /* likely */;
                    v8 = 0;
                }
            }
        } else {
            v8 = *(uint64_u *)v6;
        }
        *(uint8_t *)&local_48[10] = v1 | 3;
        local_38 = v8;
    } else {
        v8 = sub_14109d190(a2);
        local_38 = v8;
    }
    if (v8 == 0) {
        return 2;
    }
    v10 = a1->f0x20_32;
    v11 = a1->f0x24_32;
    if (v10 >= v11) {
        if ((uint8_t)sub_14109df20((void *)a1 + 24, v11 == 0 ? 1 : (v11 >> 1) + v11) == 0) goto L_b23;
    }
    if (v10 < a1->f0x24_32) {
        v12 = a1->f0x20_32;
        v13 = a1->f0x18_64 + (uint64_t)v12 * 24;
        a1->f0x20_32 = v12 + 1;
        if (v13 != 0) {
            v14 = local_38;
            *(uint128_u *)v13 = *(uint128_u *)local_48;
            *(uint64_u *)(v13 + 16) = v14;
            return 1;
        }
    }
L_b23:
    v15 = a2->f0x30_32;
    if (v15 != 3 && v15 != 1) {
        VCALL(v8, 1)(v8) /* likely */;
    }
    return 2;
}
