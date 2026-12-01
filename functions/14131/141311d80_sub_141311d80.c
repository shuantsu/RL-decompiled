/* sub_141311d80 @ 0x141311d80
 * 347 bytes, 16 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141311d90 __chkstk
 *   0x141311da1 sub_14122f1d0
 *   0x141311dbc sub_14133c370
 *   0x141311de4 sub_14133c4b0
 *   0x141311dfb sub_141215d50
 *   0x141311e0f sub_141215d50
 *   0x141311e24 sub_141312590
 *   0x141311e3b sub_141215d50
 *   0x141311e50 sub_141312590
 *   0x141311e63 sub_141215d50
 *   0x141311e78 sub_141312590
 *   0x141311e8b sub_141215d50
 *   0x141311e9d sub_141215960
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a9d0 "key"
 *   0x141f5aa08 "salt"
 *   0x141f628ac "secret"
 *   0x141f7b380 "info"
 *   0x141feb530 "maclen"
 * interface:
 *   signature: i32@rax sub_141311d80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413119a0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141311d80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141311d80_0) == 96, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141312590_2; /* likely: accessed elsewhere (types.h) */

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x141311d80 sub_141311d80 (347 bytes)
// likely: the result (heuristic)
int32_t sub_141311d80(struct s_141311d80_0 *a1, void *a2)
{
    uint64_t v1, v6;
    struct s_141312590_2 *v2;
    struct s_141312590_2 *v3;
    struct s_141312590_2 *v4;
    struct s_141215ab0_0 *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = sub_14122f1d0(a1->f0x0_64);
    if (a2 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_14133c370((void *)a1 + 16, a2, v1) == 0) {
        return 0;
    }
    if ((uint32_t)sub_14133c4b0((void *)a1 + 8, a2, 0, 0, 0, v1) == 0) {
        return 0;
    }
    v2 = (struct s_141312590_2 *)sub_141215d50(a2, "secret");
    if (v2 == NULL) {
        v2 = (struct s_141312590_2 *)sub_141215d50(a2, "key");
        if (v2 == NULL) goto L_b6;
    }
    if ((uint32_t)sub_141312590((void *)a1 + 40, (void *)a1 + 48, v2) == 0) {
        return 0;
    }
L_b6:
    v3 = (struct s_141312590_2 *)sub_141215d50(a2, "info");
    if (v3 != NULL) {
        if ((uint32_t)sub_141312590((void *)a1 + 56, (void *)a1 + 64, v3) == 0) {
            return 0;
        }
    }
    v4 = (struct s_141312590_2 *)sub_141215d50(a2, "salt");
    if (v4 != NULL) {
        if ((uint32_t)sub_141312590((void *)a1 + 72, (void *)a1 + 80, v4) == 0) {
            return 0;
        }
    }
    v5 = (struct s_141215ab0_0 *)sub_141215d50(a2, "maclen");
    if (v5 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_141215960(v5, &shadow_0) != 0) {
        v6 = shadow_0;
        if (v6 != 0) {
            a1->f0x58_64 = v6;
            return 1;
        }
    }
    return 0;
}
