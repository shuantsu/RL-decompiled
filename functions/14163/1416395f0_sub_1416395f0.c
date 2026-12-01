/* sub_1416395f0 @ 0x1416395f0
 * 204 bytes, 10 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163961e sub_1416394b0
 *   0x14163962f sub_1413c5580
 *   0x141639681 sub_1416394b0
 *   0x141639692 sub_1413c5580
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416395f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161d740_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416395f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1416395f0_33 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1416395f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416395f0_1) == 40, "");

struct s_1416395f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416395f0_32) == 28, "");

struct s_1416395f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416395f0_33) == 56, "");

struct s_1416394b0_2; /* likely: accessed elsewhere (types.h) */

// 0x1416395f0 sub_1416395f0 (204 bytes)
// likely: the result; the types of 2 variables (heuristic)
void *sub_1416395f0(void *a1, struct s_1416395f0_1 *a2)
{
    struct s_1416395f0_32 *v1, *v8;
    void *v2, *v7;
    uint32_t v3, v9;
    struct s_1416395f0_33 *v4;
    uint64_t v5, v6;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (((uint8_t)a2->f0x0_32 & 3) != 2) {
        v1 = (struct s_1416395f0_32 *)a2->f0x20_64;
        shadow_1 = (uint64_t)v1;
        v1->f0x18_32 = v1->f0x18_32 + 1;
        v2 = (void *)sub_1416394b0(a1, &shadow_1, a2->f0x8_64);
        v3 = v1->f0x18_32;
        v1->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v1);
        }
        return v2;
    }
    v4 = (struct s_1416395f0_33 *)a2->f0x8_64;
    v5 = v4->f0x30_64;
    v6 = 0;
    v7 = NULL;
    while (v6 < v5) {
        v8 = (struct s_1416395f0_32 *)a2->f0x20_64;
        shadow_1 = (uint64_t)v8;
        v8->f0x18_32 = v8->f0x18_32 + 1;
        v7 = (void *)sub_1416394b0(a1, &shadow_1, *(uint64_u *)(v4->f0x28_64 + (v6 << 3)));
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
        }
        if (v7 != NULL) break;
        v6 = v6 + 1;
    }
    return v7;
}
