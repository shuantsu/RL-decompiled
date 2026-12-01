/* sub_1414e3b90 @ 0x1414e3b90
 * 385 bytes, 20 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e3bf7 sub_141533300
 *   0x1414e3c06 sub_141533300
 *   0x1414e3c4e (indirect)
 *   0x1414e3c6b (indirect)
 *   0x1414e3c84 sub_1414e3690
 *   0x1414e3c9b sub_1414e77a0
 *   0x1414e3cac sub_1414e77a0
 *   0x1414e3cd4 sub_1414e77a0
 *   0x1414e3ce5 sub_1414e77a0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1414e3b90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8aa0_3 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414e3b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141533300_1 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3b90_0) == 48, "");

struct s_141533300_1; /* likely: accessed elsewhere (types.h) */

// 0x1414e3b90 sub_1414e3b90 (385 bytes)
// likely: the result (heuristic)
int32_t sub_1414e3b90(struct s_1414e3b90_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v8, v9;
    void *v4, *v5, *v6, *v7;
    uint32_t v10;
    uint8_t local_88;
    uint8_t local_68;
    uint8_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x10_64;
    local_48 = 0;
    v2 = a3 != 0 ? a3 : (uint64_t)&local_48;
    shadow_0 = v2;
    if (a1->f0x28_64 == 0) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        v4 = (void *)sub_141533300(a2 != 0 ? a2 : (uint64_t)&local_48, a1->f0x10_64);
        v5 = (void *)sub_141533300(v2, a1->f0x10_64);
        if (v4 != NULL && v5 != NULL) {
            v6 = (void *)a1->f0x8_64;
            v7 = *(ptr_u *)v4;
            local_68 = 0;
            local_88 = 0;
            v8 = *(uint64_u *)v6 + (v3 << 3);
            v9 = v1 + 232;
            if ((uint8_t)VTCALL(v7, 11)(v4, v9, v8, &local_68) /* likely */ != 0) {
                if ((uint8_t)VCALL(v5, 11)(v5, v9, v8, &local_88) /* likely */ != 0) {
                    v10 = (uint32_t)sub_1414e3690((uint64_t)(uint32_t)v3 * 56 + a1->f0x20_64, &local_68, &local_88);
                    if (v10 != 0) {
                        if (local_88 >= 5) {
                            sub_1414e77a0(&local_88);
                        }
                        if (local_68 >= 5) {
                            sub_1414e77a0(&local_68);
                        }
                        return v10;
                    }
                }
            }
            if (local_88 >= 5) {
                sub_1414e77a0(&local_88);
            }
            if (local_68 >= 5) {
                sub_1414e77a0(&local_68);
            }
        }
        v3 = (uint32_t)v3 + 1;
        if (v3 >= a1->f0x28_64) break;
        v2 = shadow_0;
    }
    return 0;
}
