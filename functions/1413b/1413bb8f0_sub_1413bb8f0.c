/* sub_1413bb8f0 @ 0x1413bb8f0
 * 200 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bb930 sub_141375120
 *   0x1413bb947 sub_1413806e0
 *   0x1413bb979 sub_14135f680
 *   0x1413bb98c sub_14137b5a0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413bb8f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413bb8f0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14137b5a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb8f0_2) == 16, "");

struct s_1413bb8f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb8f0_32) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413bb8f0 sub_1413bb8f0 (200 bytes)
// likely: the result (heuristic)
int8_t sub_1413bb8f0(void *a1, void *a2, struct s_1413bb8f0_2 *a3)
{
    uint64_t v1, v2, v3, v5, v6;
    int64_t v4;
    struct s_14135f680_0 *v7;
    struct s_14137b5a0_0 *v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)a1;
    shadow_0 = (uint64_t)a2;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint64_u *)a2 & 0xfffffffffffffffc;
    v3 = sub_141375120(v2 + 12, *(uint64_u *)v2 & 0x7fffffffffffffff, 5381);
    v4 = sub_1413806e0(a1, &shadow_0, *(uint64_u *)(*(uint64_u *)a1 + 8) & v3);
    if (v4 < 0) {
        return 0;
    }
    v5 = *(uint64_u *)a1 + 32 + v4 * 40;
    if (v5 == 0) {
        return 0;
    }
    if (a3 == NULL) {
        return 1;
    }
    v6 = v5 + 8;
    if (*(uint32_u *)v6 == 0) {
        v7 = *(ptr_u *)(v5 + 16);
        if (v7 != NULL) {
            sub_14135f680(v7);
        }
    }
    if (a3->f0x0_32 == 0) {
        v8 = (struct s_14137b5a0_0 *)a3->f0x8_64;
        if (v8 != NULL) {
            sub_14137b5a0(v8);
        }
    }
    a3->f0x0_32 = *(uint32_u *)v6;
    a3->f0x8_64 = *(uint64_u *)(v5 + 16);
    return 1;
}
