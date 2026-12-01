/* sub_14105fb70 @ 0x14105fb70
 * 279 bytes, 19 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105fb8d sub_14105eed0
 *   0x14105fbd5 sub_14105fa10
 *   0x14105fc0e memmove (import)
 *   0x14105fc47 sub_14105fa10
 * structure: 10 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14105fb70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14105eed0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14105fb70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105fb70_0) == 48, "");

// 0x14105fb70 sub_14105fb70 (279 bytes)
// likely: that there is no result (heuristic)
void sub_14105fb70(struct s_14105fb70_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v4, v6, v8, v9;
    uint32_t v2, v3, v5, v7;

    v1 = sub_14105eed0(a1, a2, a3);
    if (*(uint8_t *)a3 != 0) {
        return;
    }
    v2 = a1->f0x28_32;
    v3 = a1->f0x2c_32;
    if (v1 == 0) {
        if (v2 >= v3) {
            if ((uint8_t)sub_14105fa10(a1, v3 == 0 ? 1 : (v3 >> 1) + v3) == 0) {
                v4 = 0;
                goto L_b15;
            }
        }
        if (v2 >= a1->f0x2c_32) {
            v4 = 0;
        } else {
            v5 = a1->f0x28_32;
            a1->f0x28_32 = v5 + 1;
            v4 = a1->f0x20_64 + ((uint64_t)v5 << 3);
        }
    } else {
        v6 = v1 - a1->f0x20_64;
        if (v2 >= v3) {
            if ((uint8_t)sub_14105fa10(a1, v3 == 0 ? 1 : (v3 >> 1) + v3) == 0) {
                v4 = 0;
                goto L_b15;
            }
        }
        if (v2 >= a1->f0x2c_32) {
            v4 = 0;
        } else {
            v7 = a1->f0x28_32;
            v8 = (uint64_t)(uint32_t)(v6 >> 3) << 3;
            v9 = a1->f0x20_64 + v8;
            if ((uint32_t)(v6 >> 3) < v7) {
                memmove(v9 + 8, v9, (v7 - (uint32_t)(v6 >> 3)) << 3) /* likely */;
            }
            a1->f0x28_32 = a1->f0x28_32 + 1;
            v4 = a1->f0x20_64 + v8;
        }
    }
L_b15:
    if (v4 != 0) {
        *(uint64_u *)v4 = a2;
    }
    return;
}
