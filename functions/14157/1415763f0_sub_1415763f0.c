/* sub_1415763f0 @ 0x1415763f0
 * 267 bytes, 14 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157642b sub_141577a40
 *   0x141576457 memcpy (import)
 *   0x1415764a5 sub_141549ef0
 *   0x1415764c0 sub_141650600
 *   0x1415764c7 sub_141650390
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415763f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415606e0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1415763f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415763f0_0) == 104, "");

struct s_1415763f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415763f0_32) == 4, "");

// 0x1415763f0 sub_1415763f0 (267 bytes)
// likely: that there is no result (heuristic)
void sub_1415763f0(struct s_1415763f0_0 *a1, void *a2, uint64_t a3)
{
    bool v1;
    uint64_t v2, v3, v7;
    void *v4;
    struct s_1415763f0_32 *v5;
    uint32_t v6;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a3 == 0;
    if (v1) {
        return;
    }
    v2 = a1->f0x40_64;
    if (a1->f0x0_64 != v2) {
        shadow_2 = a1->f0x10_64 + a3;
        if (!v1) {
            local_28 = (uint64_t)&shadow_2;
            v3 = a3;
            do {
                v4 = (void *)a1->f0x60_64;
                local_20 = *(uint64_u *)a2;
                sub_141549ef0((void *)a1 + 88, v4, &local_28);
                v5 = *(ptr_u *)a2;
                v6 = v5->f0x0_32;
                if ((uint8_t)(v6 & 0x1f) < 10) goto continue_b9;
                if (((uint8_t)(v6 >> 9) & 1) == 0) {
                    sub_141650390(v5);
                } else {
                    sub_141650600(v5);
                }
            continue_b9:
                *(uint64_u *)a2 = *(uint64_u *)a2 - 32;
                shadow_2 = shadow_2 - 1;
                v3 = v3 - 1;
            } while (v3 != 0);
        }
        a1->f0x10_64 = a1->f0x10_64 + a3;
        a1->f0x0_64 = a1->f0x0_64 + a3;
    } else {
        sub_141577a40((void *)a1 + 56, v2 + a3);
        v7 = a3 << 5;
        memcpy((v2 << 5) + a1->f0x38_64, *(uint64_u *)a2 - ((uint64_t)(uint16_t)((uint16_t)a3 - 1) << 5), v7) /* likely */;
        *(uint64_u *)a2 = *(uint64_u *)a2 - v7;
        a1->f0x0_64 = a1->f0x40_64;
    }
    return;
}
