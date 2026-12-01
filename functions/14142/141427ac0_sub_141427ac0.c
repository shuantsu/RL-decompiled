/* sub_141427ac0 @ 0x141427ac0
 * 123 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141427b02 sub_141421fc0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141427ac0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_141427ac0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[800];
            uint32_t f0x320_32;
            uint8_t _pad_0x324[4];
            uint64_t f0x328_64;
            uint8_t _pad_0x330[8];
            uint64_t f0x338_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[800];
            uint64_t f0x320_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427ac0_0) == 832, "");

// 0x141427ac0 sub_141427ac0 (123 bytes)
// likely: that there is no result (heuristic)
void sub_141427ac0(struct s_141427ac0_0 *a1, float a2, float a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t local_28[20];

    *(float_u *)local_28 = a2;
    v1 = a1->f0x320_64 >> 4;
    *(float_u *)&local_28[4] = a3;
    *(uint32_u *)&local_28[8] = 0xffffffff;
    *(uint64_u *)&local_28[12] = 0x10001;
    if (v1 >= a1->f0x328_64) {
        sub_141421fc0((void *)a1 + 792, v1);
    }
    v2 = *(uint32_u *)&local_28[16];
    v3 = *(uint64_u *)(a1->f0x338_64 + (v1 << 3)) + (uint64_t)(a1->f0x320_32 & 0xf) * 20;
    *(uint128_u *)v3 = *(uint128_u *)local_28;
    *(uint32_u *)(v3 + 16) = v2;
    a1->f0x320_64 = a1->f0x320_64 + 1;
    return;
}
