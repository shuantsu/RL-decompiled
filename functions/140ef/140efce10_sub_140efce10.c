/* sub_140efce10 @ 0x140efce10
 * 216 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efce66 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140efce10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140efce10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efce10_1) == 72, "");

struct s_140efce10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efce10_0) == 308, "");

struct s_140efce10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[220];
    uint8_t f0xdc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efce10_32) == 221, "");

// 0x140efce10 sub_140efce10 (216 bytes)
// likely: the result (heuristic)
struct s_140efce10_1 *sub_140efce10(struct s_140efce10_0 *a1, struct s_140efce10_1 *a2, void *a3)
{
    uint64_t v1, v3, v4, v8;
    int32_t v2, v9;
    uint128_t v5, v6, v7;

    if (a3 != NULL) {
        if ((int32_t)a1->f0x130_32 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v3 = a1->f0x128_64 + v1;
                if (*(uint64_u *)v3 == 0) goto continue_b5;
                v4 = VCALL(a3, 84)(a3) /* likely */;
                if (*(uint8_t *)(*(uint64_u *)v3 + 220) != (uint8_t)v4) {
                    v5 = *(uint128_u *)(v3 + 16);
                    *(uint128_u *)a2 = *(uint128_u *)v3;
                    v6 = *(uint128_u *)(v3 + 32);
                    *(uint128_u *)((void *)a2 + 16) = v5;
                    v7 = *(uint128_u *)(v3 + 48);
                    *(uint128_u *)((void *)a2 + 32) = v6;
                    v8 = *(uint64_u *)(v3 + 64);
                    *(uint128_u *)((void *)a2 + 48) = v7;
                    a2->f0x40_64 = v8;
                    return a2;
                }
            continue_b5:
                v9 = v2 + 1;
                v1 = v1 + 72;
                v2 = v9;
            } while (v2 < (int32_t)a1->f0x130_32);
        }
    }
    *(uint128_u *)a2 = 0;
    *(uint128_u *)((void *)a2 + 16) = 0;
    *(uint128_u *)((void *)a2 + 32) = 0;
    *(uint128_u *)((void *)a2 + 48) = 0;
    a2->f0x40_64 = 0;
    return a2;
}
