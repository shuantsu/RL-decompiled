/* sub_140555000 @ 0x140555000
 * 455 bytes, 21 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140555026 sub_140547960
 *   0x140555047 sub_1403300b0
 *   0x140555066 sub_140546670
 *   0x140555097 sub_1405566c0
 *   0x14055511a sub_140553120
 *   0x14055518c (indirect)
 *   0x140555193 sub_1404f7240
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140555000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14032ec50_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_140555000_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140555000_0) == 76, "");

struct s_140547960_1; /* likely: accessed elsewhere (types.h) */

struct s_140555000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140555000_32) == 12, "");

struct s_140555000_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140555000_33) == 96, "");

struct s_140555000_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140555000_34) == 12, "");

// 0x140555000 sub_140555000 (455 bytes)
// likely: the result (heuristic)
uint64_t sub_140555000(struct s_140555000_0 *a1, struct s_140547960_1 *a2, void *a3)
{
    struct s_140555000_32 *v1;
    struct s_140555000_33 *v2;
    uint32_t v3, v6, v8, v15;
    uint64_t v4, v11, v12, v13;
    int32_t v5, v7, v9, v10;
    struct s_140555000_34 *v14;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[80];
    uint64_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140547960(local_78, a2);
    v1 = *(ptr_u *)a3;
    local_28 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
    }
    sub_1403300b0(a1, &local_88);
    v2 = (struct s_140555000_33 *)local_80;
    if (v2 != NULL) {
        sub_140546670(v2, local_78);
        v2->f0x58_32 = 0xffffffff;
    }
    shadow_0 = local_88;
    v3 = v2->f0x0_32;
    v4 = sub_1405566c0(a1, v3, v2, &shadow_0, 0);
    v5 = shadow_0;
    if ((uint8_t)v4 == 0) {
        v6 = a1->f0x8_32 - a1->f0x34_32;
        if (v6 < 4) {
            v7 = 1;
        } else {
            v8 = v6 >> 1;
            v7 = (uint32_t)1 << ((uint8_t)((32 - clz32(v8 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v8 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v6 >= 1) {
            v9 = a1->f0x48_32;
            if (v9 == 0 || v9 < v7) {
                a1->f0x48_32 = v7;
                sub_140553120(a1);
                goto L_b14;
            }
        }
        v10 = (a1->f0x48_32 - 1) & v3;
        v2->f0x5c_32 = v10;
        v11 = (uint64_t)a1 + 56;
        v12 = a1->f0x40_64;
        v2->f0x58_32 = *(uint32_u *)(((v12 == 0 ? v11 : 0) | v12) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v10) << 2));
        v13 = a1->f0x40_64;
        *(uint32_u *)(((v13 == 0 ? v11 : 0) | v13) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v10) << 2)) = v5;
    }
L_b14:
    v14 = (struct s_140555000_34 *)local_28;
    if (v14 != NULL) {
        v15 = v14->f0x8_32;
        v14->f0x8_32 = v15 - 1;
        if (v15 == 1) {
            VCALL(v14, 0)(v14, v15) /* likely */;
        }
    }
    sub_1404f7240(local_78);
    return a1->f0x0_64 + 80 + (int64_t)v5 * 96;
}
