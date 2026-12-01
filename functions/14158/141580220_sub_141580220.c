/* sub_141580220 @ 0x141580220
 * 314 bytes, 20 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141580250 sub_141622590
 *   0x14158027c sub_14161c990
 *   0x141580299 sub_141622590
 *   0x1415802af sub_14165b170
 *   0x1415802cc NaN
 *   0x1415802ea sub_141650600
 *   0x1415802f1 sub_141650390
 *   0x14158030d sub_1413c92c0
 *   0x14158032b sub_141650600
 *   0x141580332 sub_141650390
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141580220(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141580220_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580220_1) == 4, "");

// 0x141580220 sub_141580220 (314 bytes)
// likely: that there is no result (heuristic)
void sub_141580220(uint64_t a1, struct s_141580220_1 *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v6;
    uint32_t v2, v3, v5, v7, v8;
    void *v4;
    uint32_t local_48;
    uint8_t local_40[16];
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a3 == 0) {
        sub_1413c92c0(/*out xmm0*/ &v1);
        v2 = a2->f0x0_32;
        if ((uint8_t)(v2 & 0x1f) >= 10) {
            if (((uint8_t)(v2 >> 9) & 1) == 0) {
                sub_141650390(a2);
            } else {
                sub_141650600(a2);
            }
        }
        a2->f0x0_32 = a2->f0x0_32 & 0xffffffe4;
        a2->f0x0_32 = a2->f0x0_32 | 4;
        *(uint64_u *)local_40 = v1;
        *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_40;
        return;
    }
    sub_141622590(a2, a4);
    if (a3 < 2) {
        sub_14165b170(a2, shadow_2);
        return;
    }
    v3 = 1;
    do {
        v4 = a4 + ((uint64_t)v3 << 5);
        if (*(uint8_t *)sub_14161c990(shadow_2, &local_48, v4, a2) == 0) {
            return;
        }
        v5 = local_48;
        if (v5 == 0) {
            NaN(/*out xmm0*/ &v6);
            v7 = a2->f0x0_32;
            if ((uint8_t)(v7 & 0x1f) >= 10) {
                if (((uint8_t)(v7 >> 9) & 1) == 0) {
                    sub_141650390(a2);
                } else {
                    sub_141650600(a2);
                }
            }
            a2->f0x0_32 = a2->f0x0_32 & 0xffffffe4;
            a2->f0x0_32 = a2->f0x0_32 | 4;
            *(uint64_u *)local_40 = v6;
            *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_40;
            return;
        }
        if (v5 == 2) {
            sub_141622590(a2, v4);
        }
        v8 = v3 + 1;
        v3 = v8;
    } while (v3 < a3);
    sub_14165b170(a2, shadow_2);
    return;
}
