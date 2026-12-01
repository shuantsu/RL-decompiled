/* sub_14148b890 @ 0x14148b890
 * 405 bytes, 12 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148b8d7 sub_14148b330
 *   0x14148b969 sub_14148ba30
 *   0x14148b9a7 sub_14148bc60
 *   0x14148b9bb sub_14148bb90
 *   0x14148b9de sub_14148bad0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14148b890(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141457040_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14148b890_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[12];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[16];
            uint64_t f0x38_64; /* pointer */
            uint8_t _pad_0x40[8];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[36];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[8];
            uint64_t f0x88_64; /* pointer */
            uint8_t _pad_0x90[8];
            uint8_t f0x98_8;
            uint8_t _pad_0x99[7];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[8];
            uint64_t f0xb0_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
            uint8_t _pad1_0x50[32];
            uint64_t f0x70_64;
            uint8_t _pad1_0x78[32];
            uint64_t f0x98_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148b890_0) == 184, "");

// 0x14148b890 sub_14148b890 (405 bytes)
// likely: that there is no result (heuristic)
void sub_14148b890(struct s_14148b890_0 *a1)
{
    uint64_t v1, v2, v3, v6, v8, v10;
    uint32_t v4, v5, v7, v9;
    uint8_t local_38[16];
    uint64_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    a1->f0x48_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x98_64 = 0;
    if (a1->f0x20_64 == 0) {
        return;
    }
    sub_14148b330((void *)a1 + 24, 0, a1->f0x20_64, sub_14148bb70);
    v1 = a1->f0x20_64 - 1;
    v2 = a1->f0x38_64 + (v1 >> 8 << 3);
    v3 = (uint64_t)(uint8_t)v1 * 12;
    a1->f0xc_32 = *(uint32_u *)(*(uint64_u *)v2 + v3);
    a1->f0x10_32 = *(uint32_u *)(*(uint64_u *)v2 + v3 + 4);
    a1->f0x8_32 = 0;
    do {
        v4 = a1->f0x0_32;
        v5 = a1->f0x8_32;
        a1->f0x98_64 = 0;
        v6 = a1->f0x98_64 >> 8;
        *(uint32_u *)&local_38[8] = v4;
        v7 = a1->f0x4_32;
        *(uint64_u *)local_38 = 0;
        *(uint32_u *)&local_38[12] = v7;
        local_28 = 0xffffffffffffffff;
        if (v6 >= a1->f0xa0_64) {
            sub_14148ba30((void *)a1 + 144, v6);
        }
        v8 = *(uint64_u *)(a1->f0xb0_64 + (v6 << 3)) + (uint64_t)a1->f0x98_8 * 28;
        *(uint128_u *)v8 = *(uint128_u *)local_38;
        *(uint64_u *)(v8 + 16) = 0xffffffffffffffff;
        *(uint32_u *)(v8 + 24) = 0xffffffff;
        a1->f0x98_64 = a1->f0x98_64 + 1;
        sub_14148bc60(a1, 0, 0);
        if (a1->f0x8_32 <= v5) continue;
        v9 = a1->f0x48_32;
        *(uint32_u *)shadow_0 = v9;
        sub_14148bb90(a1);
        v10 = a1->f0x70_64 >> 4;
        *(uint32_u *)&shadow_0[4] = a1->f0x48_32 - v9;
        if (v10 >= a1->f0x78_64) {
            sub_14148bad0((void *)a1 + 104, v10);
        }
        *(uint64_u *)(*(uint64_u *)(a1->f0x88_64 + (v10 << 3)) + ((uint64_t)(a1->f0x70_32 & 0xf) << 3)) = *(uint64_u *)shadow_0;
        a1->f0x70_64 = a1->f0x70_64 + 1;
    } while (a1->f0x8_32 < a1->f0x20_64);
    return;
}
