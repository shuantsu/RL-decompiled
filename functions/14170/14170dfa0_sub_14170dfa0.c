/* sub_14170dfa0 @ 0x14170dfa0
 * 380 bytes, 15 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170dfc2 sub_141716d90
 *   0x14170e00e sub_141716d90
 *   0x14170e025 sub_141716d90
 *   0x14170e03b sub_141716d90
 *   0x14170e051 sub_141716d90
 *   0x14170e08e sub_141716d90
 *   0x14170e0a5 sub_141716d90
 *   0x14170e0e0 sub_141716d90
 *   0x14170e0f7 sub_141716d90
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14170dfa0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14170dfa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[12];
    uint64_t f0x2c0_64;
    uint64_t f0x2c8_64; /* pointer */
    uint64_t f0x2d0_64;
    uint64_t f0x2d8_64;
    uint64_t f0x2e0_64; /* pointer */
    uint64_t f0x2e8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170dfa0_0) == 752, "");

// 0x14170dfa0 sub_14170dfa0 (380 bytes)
// likely: that there is no result (heuristic)
void sub_14170dfa0(struct s_14170dfa0_0 *a1)
{
    int32_t v1, v4, v6;
    int64_t v2, v5, v7;
    uint64_t v3;

    sub_141716d90(a1, a1->f0x2c0_64);
    a1->f0x2c0_64 = 0;
    if (a1->f0x2c8_64 != 0) {
        v1 = (uint32_t)1 << ((uint8_t)(8 - a1->f0x2b0_32) & 0x1f);
        if (v1 >= 1) {
            v2 = 0;
            do {
                sub_141716d90(a1, *(uint64_u *)(a1->f0x2c8_64 + (v2 << 3)));
                v2 = v2 + 1;
            } while (v2 < v1);
        }
        sub_141716d90(a1, a1->f0x2c8_64);
        a1->f0x2c8_64 = 0;
    }
    sub_141716d90(a1, a1->f0x2d0_64);
    v3 = a1->f0x2d8_64;
    a1->f0x2d0_64 = 0;
    sub_141716d90(a1, v3);
    a1->f0x2d8_64 = 0;
    if (a1->f0x2e0_64 != 0) {
        v4 = (uint32_t)1 << ((uint8_t)(8 - a1->f0x2b0_32) & 0x1f);
        if (v4 >= 1) {
            v5 = 0;
            do {
                sub_141716d90(a1, *(uint64_u *)(a1->f0x2e0_64 + (v5 << 3)));
                v5 = v5 + 1;
            } while (v5 < v4);
        }
        sub_141716d90(a1, a1->f0x2e0_64);
        a1->f0x2e0_64 = 0;
    }
    if (a1->f0x2e8_64 != 0) {
        v6 = (uint32_t)1 << ((uint8_t)(8 - a1->f0x2b0_32) & 0x1f);
        if (v6 >= 1) {
            v7 = 0;
            do {
                sub_141716d90(a1, *(uint64_u *)(a1->f0x2e8_64 + (v7 << 3)));
                v7 = v7 + 1;
            } while (v7 < v6);
        }
        sub_141716d90(a1, a1->f0x2e8_64);
        a1->f0x2e8_64 = 0;
    }
    return;
}
