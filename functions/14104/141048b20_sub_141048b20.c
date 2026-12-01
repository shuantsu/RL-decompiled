/* sub_141048b20 @ 0x141048b20
 * 116 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141048b57 sub_140fa1890
 *   0x141048b69 sub_14107f640
 *   0x141048b71 sub_140fa1a10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141048b20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141048b20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141048b20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048b20_0) == 24, "");

// 0x141048b20 sub_141048b20 (116 bytes)
// likely: the result (heuristic)
int32_t sub_141048b20(struct s_141048b20_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_28[16];
    uint8_t local_18[8];

    *(uint32_u *)&local_28[8] = a1->f0x8_32;
    *(uint32_u *)&local_28[12] = a1->f0xc_32;
    *(uint16_u *)local_18 = a1->f0x10_16;
    *(uint16_u *)&local_18[2] = a1->f0x12_16;
    *(uint64_u *)local_28 = 0;
    v1 = sub_140fa1890(local_28);
    if ((uint32_t)v1 == 1) {
        sub_14107f640(a1, local_28);
        sub_140fa1a10(a1);
        v2 = *(uint64_u *)local_18;
        *(uint128_u *)a1 = *(uint128_u *)local_28;
        a1->f0x10_64 = v2;
        v1 = 1;
    }
    return v1;
}
