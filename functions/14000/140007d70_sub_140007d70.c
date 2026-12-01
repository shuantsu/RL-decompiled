/* sub_140007d70 @ 0x140007d70
 * 129 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140007d87 sub_140006970
 *   0x140007d9a sub_140006970
 *   0x140007da6 sub_140007b30
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f43360 g_141f43360 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_140007d70(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140003100_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_140007d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2888];
    uint32_t f0xb48_32;
    uint8_t _pad_0xb4c[20];
    uint32_t f0xb60_32;
    uint8_t _pad_0xb64[2972];
    uint32_t f0x1700_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140007d70_0) == 5892, "");

// 0x140007d70 sub_140007d70 (129 bytes)
// likely: the result (heuristic)
int32_t sub_140007d70(struct s_140007d70_0 *a1)
{
    int64_t v1;
    uint64_t v2;

    sub_140006970(a1, (void *)a1 + 188, a1->f0xb48_32);
    sub_140006970(a1, (void *)a1 + 2480, a1->f0xb60_32);
    sub_140007b30(a1, (void *)a1 + 2928);
    v1 = 18;
    v2 = 18;
    while (*(uint16_u *)((void *)a1 + ((uint64_t)*(uint8_t *)(g_141f43360 + v1) << 2) + 2726) == 0) {
        v1 = v1 - 1;
        v2 = (uint32_t)v2 - 1;
        if (v1 <= 2) break;
    }
    a1->f0x1700_32 = a1->f0x1700_32 + (uint32_t)(v2 * 3 + 17);
    return v2;
}
