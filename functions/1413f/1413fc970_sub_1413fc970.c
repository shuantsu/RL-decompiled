/* sub_1413fc970 @ 0x1413fc970
 * 283 bytes, 20 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fca3d sub_14135f680
 *   0x1413fca51 sub_14137b5a0
 *   0x1413fca71 sub_1413fd240
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413fc970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413fc970_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1413fc970_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fc970_2) == 16, "");

struct s_1413fc970_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fc970_32) == 20, "");

struct s_1413fc970_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fc970_33) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413fc970 sub_1413fc970 (283 bytes)
// likely: that there is no result (heuristic)
void sub_1413fc970(void *a1, void *a2, struct s_1413fc970_2 *a3)
{
    void *v1, *v4, *v8, *v11;
    uint64_t v2, v3;
    int64_t v5, v7;
    struct s_1413fc970_32 *v6;
    struct s_1413fc970_33 *v9;
    struct s_14135f680_0 *v10;
    struct s_14137b5a0_0 *v12;

    v1 = (void *)a3->f0x0_64;
    v2 = 4;
    v3 = 5381;
    do {
        v3 = v3 * 0x1003f + *(uint8_t *)(v1 + v2 - 1);
        v2 = v2 - 1;
    } while (v2 != 0);
    v4 = *(ptr_u *)a1;
    if (v4 == NULL) {
        sub_1413fd240(a1, a2, a3, v3);
        return;
    }
    v5 = *(uint64_u *)(v4 + 8) & v3;
    v6 = v4 + (((v5 << 2) + 2 + v5) << 3);
    if (v6->f0x0_64 == -2 || v6->f0x8_64 != (uint64_t)v5) {
        sub_1413fd240(a1, a2, a3, v3);
        return;
    }
    v7 = v5;
    for (; v6->f0x8_64 != (uint64_t)v5 || v6->f0x10_32 != *(uint32_u *)v1; v6 = (uint64_t)v4 + (((v7 << 2) + 2 + v7) << 3)) {
        v7 = v6->f0x0_64;
        if (v7 == -1) {
            sub_1413fd240(a1, a2, a3, v3);
            return;
        }
    }
    if (v7 < 0) {
        sub_1413fd240(a1, a2, a3, v3);
        return;
    }
    v8 = v4 + v7 * 40;
    *(uint32_u *)(v8 + 32) = *(uint32_u *)v1;
    v9 = (struct s_1413fc970_33 *)a3->f0x8_64;
    if (v9->f0x0_32 == 0) {
        v10 = (struct s_14135f680_0 *)v9->f0x8_64;
        if (v10 != NULL) {
            sub_14135f680(v10);
        }
    }
    v11 = v8 + 40;
    if (*(uint32_u *)v11 == 0) {
        v12 = *(ptr_u *)(v8 + 48);
        if (v12 != NULL) {
            sub_14137b5a0(v12);
        }
    }
    *(uint32_u *)v11 = v9->f0x0_32;
    *(uint64_u *)(v8 + 48) = v9->f0x8_64;
    return;
}
