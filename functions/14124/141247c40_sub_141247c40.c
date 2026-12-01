/* sub_141247c40 @ 0x141247c40
 * 167 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141247c4b __chkstk
 *   0x141247c69 sub_141215150
 *   0x141247cd0 sub_141215150
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141247c40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141247c40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141247c40_1) == 20, "");

struct s_141247c40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141247c40_0) == 20, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x141247c40 sub_141247c40 (167 bytes)
// likely: the result (heuristic)
int32_t sub_141247c40(struct s_141247c40_0 *a1, struct s_141247c40_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v5;
    int32_t v4, v6;

    __chkstk();
    if ((void *)a1 == a2) {
        if (sub_141215150(a1, a2->f0x8_32 + 1) == 0) {
            return 0;
        }
    } else {
        a1->f0x10_32 = a2->f0x10_32;
        if (sub_141215150(a1, a2->f0x8_32 + 1) == 0) {
            return 0;
        }
        a1->f0x8_32 = a2->f0x8_32;
    }
    v1 = (void *)a2->f0x0_64;
    v2 = (void *)a1->f0x0_64;
    if ((int32_t)a2->f0x8_32 < 1) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = 0;
        do {
            v5 = *(uint64_u *)v1;
            v6 = v4 + 1;
            *(uint64_u *)v2 = (v5 << 1) | v3;
            v2 = v2 + 8;
            v3 = v5 >> 63;
            v1 = v1 + 8;
            v4 = v6;
        } while (v4 < (int32_t)a2->f0x8_32);
    }
    *(uint64_u *)v2 = v3;
    a1->f0x8_32 = a1->f0x8_32 + (uint32_t)v3;
    return 1;
}
