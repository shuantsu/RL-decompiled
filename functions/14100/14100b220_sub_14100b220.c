/* sub_14100b220 @ 0x14100b220
 * 224 bytes, 9 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100b2b7 memmove (import)
 *   0x14100b2e1 sub_14100aff0
 * structure: 4 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14100b220(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14100a730_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14100b220_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[5];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100b220_1) == 14, "");

struct s_14100b220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100b220_0) == 12, "");

// 0x14100b220 sub_14100b220 (224 bytes)
// likely: the result (heuristic)
int8_t sub_14100b220(struct s_14100b220_0 *a1, struct s_14100b220_1 *a2, void *a3)
{
    void *v1, *v4, *v6;
    uint8_t v2;
    uint32_t v3, v5;
    uint64_t v7;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x0_64;
    v2 = 0;
    v3 = a1->f0x8_32;
    *(uint32_u *)shadow_0 = a2->f0x0_32;
    *(uint8_t *)&shadow_0[4] = a2->f0xd_8;
    v4 = v1 + (uint64_t)v3 * 24;
    if (v1 != v4) {
        v5 = a2->f0x4_32;
        v6 = v1;
        while (*(uint32_u *)(v6 + 8) != v5) {
            v6 = v6 + 24;
            if (v6 == v4) {
                v1 = v6;
                goto L_b8;
            }
        }
        v7 = (uint64_t)v1 + (uint64_t)(v3 - 1) * 24;
        if ((uint64_t)v6 < v7) {
            memmove(v6, v6 + 24, (uint32_t)((int64_t)(v7 - (uint64_t)v6) / 24 * 3) << 3, v1) /* likely */;
        }
        a1->f0x8_32 = a1->f0x8_32 - 1;
        v1 = v6;
        v2 = 1;
    }
L_b8:
    *(uint8_t *)a3 = (uint8_t)sub_14100aff0(a1, *(uint64_u *)shadow_0, (int64_t)((uint64_t)v1 - a1->f0x0_64) / 24);
    return v2;
}
