/* sub_1413ac9d0 @ 0x1413ac9d0
 * 609 bytes, 25 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413aca03 sub_1413ac920
 *   0x1413acae1 (indirect)
 *   0x1413acb21 sub_1413ac920
 *   0x1413acb41 EnterCriticalSection (import)
 *   0x1413acb6a (indirect)
 *   0x1413acb87 sub_1413a8bc0
 *   0x1413acba6 (indirect)
 *   0x1413acbae LeaveCriticalSection (import)
 *   0x1413acbb8 sub_1413a8bc0
 *   0x1413acbe2 LeaveCriticalSection (import)
 *   0x1413acbf0 LeaveCriticalSection (import)
 *   0x1413acc0f sub_1413ac920
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142520510 g_142520510 read 8
 *   0x142530528 g_142530528 read 8
 * interface:
 *   signature: i64@rax sub_1413ac9d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ab060_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1413ac9d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac9d0_1) == 64, "");

struct s_1413ac9d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[1755];
    uint8_t f0x6eb_8;
    uint8_t _pad_0x6ec[4];
    uint64_t f0x6f0_64;
    uint8_t _pad_0x6f8[16];
    uint64_t f0x708_64;
    uint8_t _pad_0x710[8];
    uint64_t f0x718_64;
    uint8_t _pad_0x720[8];
    uint64_t f0x728_64;
    uint8_t _pad_0x730[16];
    uint64_t f0x740_64;
    uint64_t f0x748_64; /* struct s_1413ac9d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac9d0_0) == 1872, "");

struct s_1413ab520_2; /* likely: accessed elsewhere (types.h) */

struct s_1413ac9d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac9d0_32) == 12, "");

// 0x1413ac9d0 sub_1413ac9d0 (609 bytes)
// likely: the result (heuristic)
uint64_t sub_1413ac9d0(struct s_1413ac9d0_0 *a1, struct s_1413ac9d0_1 *a2, struct s_1413ab520_2 *a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v7, v8, v11, v12, v13, v15, v18, v19;
    bool v6;
    struct s_1413ac9d0_32 *v9, *v10;
    void *v14, *v16, *v17;
    uint64_t local_20;

    if (((uint64_t)a2->f0x20_32 & 0x80000000) != 0) {
        return sub_1413ac920(a1, a2, a3, a2->f0x30_64, a4, a2->f0x1c_32) /* likely */;
    }
    v1 = a2->f0x1c_32;
    v2 = a1->f0x6f0_64;
    v3 = (uint64_t)1 << ((uint8_t)v1 & 0x3f);
    v4 = a2->f0x30_64;
    v5 = (v2 - 1 + ((a4 - 1 + v3) & -v3)) / v2 * v2;
    if (v5 != v4) {
        if (v5 >= v4 || v5 << 1 >= a1->f0x708_64) {
            v6 = v5 <= v4;
            if (!v6) {
                v7 = a1->f0x740_64;
                if (v7 != 0) {
                    v8 = v5 - v4;
                    if (v8 + a1->f0x718_64 > v7) {
                        v9 = (struct s_1413ac9d0_32 *)a1->f0x748_64;
                        if (v9 != NULL) {
                            v9->f0x8_32 = v9->f0x8_32 + 1;
                            v10 = (struct s_1413ac9d0_32 *)a1->f0x748_64;
                            v11 = VCALL(v10, 1)(v10, a1->f0x0_64, v8 - a1->f0x740_64 + a1->f0x718_64) /* likely */;
                            v12 = a1->f0x748_64 + 8;
                            *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
                            if ((uint8_t)v11 == 0 || v8 + a1->f0x718_64 > a1->f0x740_64) {
                                local_20 = a2->f0x1c_32;
                                goto L_b14;
                            }
                        }
                    }
                }
            }
            v13 = *(uint64_u *)&g_142530528 + 2184;
            EnterCriticalSection(v13) /* likely */;
            if (a1->f0x6eb_8 != 0) {
                v14 = (void *)a1->f0x8_64;
                if ((uint8_t)VCALL(v14, 6)(v14, a2->f0x38_64, v4, v5, v3) /* likely */ != 0) {
                    v15 = a2->f0x38_64;
                    v16 = *(ptr_u *)&g_142520510;
                    if (v6) {
                        sub_1413a8bc0(v16, v15, v5, v4);
                    } else if ((uint8_t)sub_1413a8bc0(v16, v15, v5, v4) == 0) {
                        v17 = (void *)a1->f0x8_64;
                        VCALL(v17, 6)(v17, a2->f0x38_64, v5, v4, v3) /* likely */;
                        LeaveCriticalSection(v13) /* likely */;
                        return 0;
                    }
                    v18 = v5 - v4;
                    a1->f0x718_64 = a1->f0x718_64 + v18;
                    a1->f0x728_64 = a1->f0x728_64 + v18;
                    v19 = a2->f0x38_64;
                    a2->f0x30_64 = v5;
                    LeaveCriticalSection(v13) /* likely */;
                    return v19;
                }
            }
            LeaveCriticalSection(v13) /* likely */;
            v19 = sub_1413ac920(a1, a2, a3, v4, v5, a2->f0x1c_32) /* likely */;
            return v19;
        }
        local_20 = v1;
    L_b14:
        v19 = sub_1413ac920(a1, a2, a3, v4, v5, local_20) /* likely */;
    } else {
        v19 = a2->f0x38_64;
    }
    return v19;
}
