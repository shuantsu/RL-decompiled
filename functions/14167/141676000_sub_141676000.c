/* sub_141676000 @ 0x141676000
 * 217 bytes, 14 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141676017 sub_141616f70
 *   0x14167602b sub_1416257c0
 *   0x14167607e sub_1415778a0
 *   0x1416760b9 sub_141650600
 *   0x1416760c9 sub_141650390
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141676000(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141676000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141676000_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141676000_0) == 16, "");

struct s_141616f70_1; /* likely: accessed elsewhere (types.h) */

struct s_141676000_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141676000_32) == 32, "");

// 0x141676000 sub_141676000 (217 bytes)
// likely: that there is no result (heuristic)
void sub_141676000(struct s_141676000_0 *a1, uint32_t a2, void *a3)
{
    struct s_141676000_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v9;
    void *v4, *v8;
    uint32_t v10;
    uint8_t local_38[16];
    uint32_t local_28;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    sub_141616f70(&local_28, *(uint64_u *)a3);
    if (*(uint8_t *)sub_1416257c0(&local_28, shadow_2, &shadow_3) != 0) {
        v1 = (struct s_141676000_32 *)a1->f0x8_64;
        v2 = shadow_3;
        *(uint32_u *)&local_38[8] = a2;
        *(uint64_u *)local_38 = v2;
        v3 = v1->f0x8_64;
        v4 = (void *)v1->f0x18_64;
        v5 = v3 + 1;
        if (v5 >= v3) {
            if (v5 > v1->f0x10_64) {
                v6 = (v5 >> 2) + v5;
                sub_1415778a0(v1, v4, v6);
            }
        } else if (v5 < v1->f0x10_64 >> 1) {
            v7 = v5;
            sub_1415778a0(v1, v4, v7);
        }
        v8 = (void *)v1->f0x0_64;
        v1->f0x8_64 = v5;
        v9 = (uint64_t)v8 - 16 + (v5 << 4);
        if (v9 != 0) {
            *(uint128_u *)v9 = *(uint128_u *)local_38;
        }
    }
    v10 = local_28;
    if ((uint8_t)(v10 & 0x1f) >= 10) {
        if (((uint8_t)(v10 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return;
        }
        sub_141650390(&local_28);
    }
    return;
}
