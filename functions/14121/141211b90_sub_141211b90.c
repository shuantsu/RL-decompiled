/* sub_141211b90 @ 0x141211b90
 * 320 bytes, 17 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141211bb2 __chkstk
 *   0x141211bcc sub_1411ec540
 *   0x141211be6 sub_1411ec790
 *   0x141211bf7 (indirect)
 *   0x141211c13 sub_1411ec540
 *   0x141211c27 sub_1411ec540
 *   0x141211c39 sub_1411ec790
 *   0x141211c44 sub_141200450
 *   0x141211c5f sub_1412122a0
 *   0x141211c70 sub_1405b0510
 *   0x141211c7b sub_1405b0510
 *   0x141211c86 sub_141235550
 *   0x141211c9d sub_1411ec540
 * structure: 11 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141211b90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402fe560_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_141211b90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211b90_2) == 217, "");

struct s_141211b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[72];
    uint64_t f0x98_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211b90_0) == 160, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_141200450_0; /* likely: accessed elsewhere (types.h) */

struct s_141235c20_1; /* likely: accessed elsewhere (types.h) */

// 0x141211b90 sub_141211b90 (320 bytes)
// likely: the result (heuristic)
uint64_t sub_141211b90(struct s_141211b90_0 *a1, struct s_1411ec790_0 *a2, struct s_141211b90_2 *a3)
{
    uint32_t v1, v6;
    struct s_1405b0510_0 *v2, *v3;
    struct s_1411ec790_0 *v4;
    int32_t v5, v7, v9;
    struct s_141235c20_1 *v8;

    __chkstk();
    if ((int32_t)sub_1411ec540(a2) < 1) {
        return 0;
    }
    v1 = 0;
    v2 = NULL;
    for (;;) {
        v3 = (struct s_1405b0510_0 *)sub_1411ec790(a2, v1);
        if ((uint32_t)((fn_t)a1->f0x48_64)(a1, a3, v3) /* likely */ == 0) goto continue_b13;
        if ((a3->f0xd8_8 & 0x20) != 0) {
            if ((uint32_t)sub_1411ec540(a1->f0x98_64) == 1) goto L_b8;
        }
        v4 = (struct s_1411ec790_0 *)a1->f0x98_64;
        v5 = (uint32_t)sub_1411ec540(v4);
        if (v5 >= 1) {
            v6 = 0;
            do {
                if ((uint32_t)sub_141200450(sub_1411ec790(v4, v6), v3) == 0) goto L_b12;
                v7 = v6 + 1;
                v6 = v7;
            } while ((int32_t)v6 < v5);
        }
    L_b8:
        if ((uint32_t)sub_1412122a0(a1, v3, 0xffffffff) != 0) {
            return (uint64_t)v3;
        }
        if (v2 == NULL) {
            v2 = v3;
            goto continue_b13;
        }
        v8 = (struct s_141235c20_1 *)sub_1405b0510(v2);
        if ((int32_t)sub_141235550(sub_1405b0510(v3), v8) < 1) goto continue_b13;
        v2 = v3;
    L_b12:
    continue_b13:
        v9 = v1 + 1;
        if (v9 < (int32_t)sub_1411ec540(a2)) {
            v1 = v9;
        } else {
            break;
        }
    }
    return (uint64_t)v2;
}
