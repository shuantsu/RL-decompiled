/* sub_141625be0 @ 0x141625be0
 * 339 bytes, 17 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141625c43 sub_14163bcd0
 *   0x141625c8d sub_1413c4ca0
 *   0x141625c98 sub_141622a30
 *   0x141625ce5 sub_141622670
 *   0x141625d01 sub_141579150
 *   0x141625d1d sub_141622590
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d27c "null"
 * interface:
 *   signature: i64@rax sub_141625be0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625be0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141625be0_3) == 4, "");

struct s_141625be0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14163bcd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141625be0_0) == 24, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14163bcd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141622a30_1; /* likely: accessed elsewhere (types.h) */

// 0x141625be0 sub_141625be0 (339 bytes)
// likely: the result (heuristic)
void *sub_141625be0(struct s_141625be0_0 *a1, void *a2, struct s_1413c4ca0_0 *a3, struct s_141625be0_3 *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_14163bcd0_0 *v2;
    int32_t v3;
    uint128_t v4;
    uint8_t local_18[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x0_32 & 0x1f;
    if (v1 >= 5 && v1 != 10) {
        if (((v1 - 5) & 0xfffffffd) != 0) {
            if (v1 == 11) {
                sub_141622670(a4, a1->f0x10_64 + 56);
                *(uint8_t *)a2 = 1;
                return a2;
            }
            if (v1 - 16 >= 2) {
                v2 = (struct s_14163bcd0_0 *)a1->f0x10_64;
                if (v2 != NULL) {
                    if (*(uint8_t *)sub_14163bcd0(v2, shadow_0, a4, a5) != 0) {
                        *(uint8_t *)a2 = 1;
                        return a2;
                    }
                    *(uint8_t *)a2 = 0;
                    return a2;
                }
                v3 = a5;
                if (v3 < 0) {
                    *(uint8_t *)a2 = 1;
                    return a2;
                }
                if (v3 < 2) {
                    a4->f0x0_32 = a4->f0x0_32 & 0xffffffe4;
                    a4->f0x0_32 = a4->f0x0_32 | 4;
                    *(uint64_u *)local_18 = 0;
                    v4 = *(uint128_u *)local_18;
                    *(uint8_t *)a2 = 1;
                    *(uint128_u *)((void *)a4 + 16) = v4;
                    return a2;
                }
                if (v3 != 2) {
                    *(uint8_t *)a2 = 1;
                    return a2;
                }
                sub_141622a30(a4, sub_1413c4ca0(a3, "null", (uint32_t)(v3 + 2), 0));
                *(uint8_t *)a2 = 1;
                return a2;
            }
        }
        sub_141579150(a4, 0.0);
        *(uint8_t *)a2 = 1;
        return a2;
    }
    sub_141622590(a4, a1);
    *(uint8_t *)a2 = 1;
    return a2;
}
