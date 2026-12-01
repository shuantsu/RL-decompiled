/* sub_1405e1ac0 @ 0x1405e1ac0
 * 335 bytes, 23 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405e1af5 sub_1405ef820
 *   0x1405e1b23 sub_140324c10
 *   0x1405e1b4e sub_140601300
 *   0x1405e1b99 sub_1402d7bd0
 *   0x1405e1bba sub_140324c10
 *   0x1405e1bea sub_140324820
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405e1ac0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405ef820_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1405e1ac0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1ac0_1) == 16, "");

struct s_1405ef820_0; /* likely: accessed elsewhere (types.h) */

struct s_1405e1ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405e1ac0_33 * */
    uint8_t _pad_0x58[264];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1ac0_32) == 360, "");

struct s_1405e1ac0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405e1ac0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1ac0_33) == 136, "");

// 0x1405e1ac0 sub_1405e1ac0 (335 bytes)
// likely: that there is no result (heuristic)
void sub_1405e1ac0(struct s_1405ef820_0 *a1, struct s_1405e1ac0_1 *a2, uint64_t a3)
{
    int32_t v1, v4, v8, v9, v10, v13;
    uint64_t v2, v3, v6, v11, v12, v14;
    struct s_1405e1ac0_32 *v5;
    struct s_1405e1ac0_33 *v7;
    uint64_t local_28;
    uint8_t local_20[8];

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    sub_1405ef820(a1, &local_28, 0);
    v1 = *(uint32_u *)local_20;
    if (v1 > (int32_t)a2->f0xc_32) {
        a2->f0xc_32 = v1;
        v2 = a2->f0x0_64;
        if (v2 != 0 || v1 >= 1) {
            a2->f0x0_64 = sub_140324c10(v2, *(uint32_u *)local_20 << 3, 8) /* likely */;
        }
    }
    if (*(int32_u *)local_20 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + local_28);
            if (v5 == NULL) goto continue_b19;
            v6 = sub_140601300();
            if (v6 != 0) {
                v7 = (struct s_1405e1ac0_33 *)v5->f0x50_64;
                if (v7 == NULL) goto continue_b19;
                while ((uint64_t)v7 != v6) {
                    v7 = (struct s_1405e1ac0_33 *)v7->f0x80_64;
                    if (v7 == NULL) goto continue_b19;
                }
            }
            if (a3 != 0 && a3 != v5->f0x160_64) goto continue_b19;
            v8 = a2->f0x8_32;
            v9 = v8 + 1;
            a2->f0x8_32 = v9;
            v10 = a2->f0xc_32;
            if (v9 > v10) {
                v11 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 8);
                a2->f0xc_32 = v11;
                v12 = a2->f0x0_64;
                if (v12 != 0 || (int32_t)v11 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(a2->f0x0_64 + ((int64_t)v8 << 3)) = v5;
        continue_b19:
            v13 = v4 + 1;
            v3 = v3 + 8;
            v4 = v13;
        } while (v4 < *(int32_u *)local_20);
    }
    *(uint64_u *)local_20 = 0;
    v14 = local_28;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
