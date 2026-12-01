/* sub_1412f7390 @ 0x1412f7390
 * 221 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f73a0 __chkstk
 *   0x1412f73c4 sub_141215150
 *   0x1412f7453 sub_141214fd0
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412f7390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1412f7390_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f7390_1) == 12, "");

struct s_1412f7390_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f7390_0) == 12, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f7390 sub_1412f7390 (221 bytes)
// likely: the result (heuristic)
struct s_141215150_0 *sub_1412f7390(struct s_1412f7390_0 *a1, struct s_1412f7390_1 *a2, struct s_1412f7390_1 *a3)
{
    bool v1;
    struct s_1412f7390_1 *v2, *v3;
    struct s_141215150_0 *v4;
    int32_t v5, v7, v8, v9, v12, v13;
    uint64_t v6, v11;
    uint32_t v10;

    __chkstk();
    v1 = (int32_t)a2->f0x8_32 >= (int32_t)a3->f0x8_32;
    v2 = v1 ? a2 : a3;
    v3 = v1 ? a3 : a2;
    v4 = (struct s_141215150_0 *)sub_141215150(a1, v2->f0x8_32);
    if (v4 == NULL) {
        return v4;
    }
    if ((int32_t)v3->f0x8_32 < 1) {
        v5 = 0;
    } else {
        v6 = 0;
        v7 = 0;
        do {
            v6 = v6 + 8;
            v8 = v7 + 1;
            *(uint64_u *)(v6 + a1->f0x0_64 - 8) = *(uint64_u *)(v6 + v3->f0x0_64 - 8) ^ *(uint64_u *)(v6 + v2->f0x0_64 - 8);
            v7 = v8;
        } while (v7 < (int32_t)v3->f0x8_32);
        v5 = v8;
    }
    v9 = v2->f0x8_32;
    if (v5 >= v9) {
        v10 = v9;
    } else {
        v11 = (int64_t)v5 << 3;
        do {
            v11 = v11 + 8;
            v12 = v5 + 1;
            *(uint64_u *)(v11 + a1->f0x0_64 - 8) = *(uint64_u *)(v11 + v2->f0x0_64 - 8);
            v13 = v2->f0x8_32;
            v5 = v12;
        } while (v5 < v13);
        v10 = v13;
    }
    a1->f0x8_32 = v10;
    sub_141214fd0(a1);
    return (struct s_141215150_0 *)1;
}
