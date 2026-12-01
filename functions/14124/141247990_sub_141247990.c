/* sub_141247990 @ 0x141247990
 * 280 bytes, 17 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124799b __chkstk
 *   0x1412479b2 sub_1404e7ad0
 *   0x1412479c1 sub_141214b70
 *   0x1412479d4 sub_141214b50
 *   0x1412479f7 sub_141247480
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141247990(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141247990_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141247990_0) == 20, "");

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

// 0x141247990 sub_141247990 (280 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141247990(struct s_141247990_0 *a1, uint64_t a2)
{
    uint32_t v1, v12;
    void *v2, *v3, *v5;
    uint64_t v4, v7, v8, v9, v10, v11;
    int32_t v6;

    __chkstk();
    if (a2 == 0) {
        return (void *)1;
    }
    if ((uint32_t)sub_1404e7ad0(a1) != 0) {
        v1 = (uint32_t)sub_141214b70(a1, a2);
        if (v1 != 0) {
            sub_141214b50(a1, 1);
        }
        return (void *)(uint64_t)v1;
    }
    if (a1->f0x10_32 != 0) {
        a1->f0x10_32 = 0;
        v2 = (void *)sub_141247480(a1, a2);
        a1->f0x10_32 = 1;
        return v2;
    }
    if (a1->f0x8_32 == 1) {
        v3 = (void *)a1->f0x0_64;
        v4 = *(uint64_u *)v3;
        if (v4 < a2) {
            *(uint64_u *)v3 = a2 - v4;
            a1->f0x10_32 = 1;
            return (void *)1;
        }
    }
    v5 = (void *)a1->f0x0_64;
    if (*(uint64_u *)v5 >= a2) {
        v6 = 0;
    } else {
        v7 = 0;
        v6 = 0;
        v8 = 0;
        for (;;) {
            v7 = v7 + 1;
            v6 = v6 + 1;
            v9 = v8 + a1->f0x0_64;
            *(uint64_u *)v9 = *(uint64_u *)v9 - a2;
            v5 = (void *)a1->f0x0_64;
            v8 = v7 << 3;
            if (*(uint64_u *)(v5 + v8) == 0) {
                a2 = 1;
            } else {
                a2 = 1;
                break;
            }
        }
    }
    v10 = (int64_t)v6 << 3;
    v11 = v10 + (uint64_t)v5;
    *(uint64_u *)v11 = *(uint64_u *)v11 - a2;
    if (*(uint64_u *)(v10 + a1->f0x0_64) == 0) {
        v12 = a1->f0x8_32 - 1;
        if ((uint32_t)v6 == v12) {
            a1->f0x8_32 = v12;
        }
    }
    return (void *)1;
}
