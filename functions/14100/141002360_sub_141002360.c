/* sub_141002360 @ 0x141002360
 * 170 bytes, 10 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141002398 sub_141002070
 *   0x1410023ef sub_141002070
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141002360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_141002360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_141002070_1 * */
    uint64_t f0xc0_64; /* struct s_141002360_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002360_0) == 200, "");

struct s_141002070_3; /* likely: accessed elsewhere (types.h) */

struct s_141002070_1; /* likely: accessed elsewhere (types.h) */

struct s_141002360_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002360_32) == 12, "");

// 0x141002360 sub_141002360 (170 bytes)
// likely: that there is no result (heuristic)
void sub_141002360(struct s_141002360_0 *a1, void *a2, struct s_141002070_3 *a3, void *a4)
{
    struct s_141002070_1 *v1;
    struct s_141002360_32 *v2;
    void *v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_141002070_1 *)a1->f0xb8_64;
    if (v1 != NULL) {
        sub_141002070(a1, v1, 0, a3, a2);
    }
    v2 = (struct s_141002360_32 *)a1->f0xc0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x0_64;
    v4 = *(uint64_u *)a4;
    v5 = ((uint64_t)v2->f0x8_32 << 4) + (uint64_t)v3;
    if ((uint64_t)v3 != v5) {
        while (*(uint64_u *)v3 != v4) {
            v3 = v3 + 16;
            if ((uint64_t)v3 == v5) break;
        }
    }
    v6 = (uint64_t)v3 == v5 ? 0 : (uint64_t)v3 + 8;
    if (v6 != 0) {
        sub_141002070(a1, *(uint64_u *)v6, __noarg, a3, a2);
    }
    return;
}
