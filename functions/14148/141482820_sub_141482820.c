/* sub_141482820 @ 0x141482820
 * 222 bytes, 5 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414828a3 sub_141483680
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141482820(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141482820_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint64_t f0x48_64; /* pointer */
            uint8_t _pad_0x50[8];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[8];
            uint64_t f0x70_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141482820_1) == 120, "");

// 0x141482820 sub_141482820 (222 bytes)
// likely: that there is no result (heuristic)
void sub_141482820(uint64_t a1, struct s_141482820_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4;
    void *v3, *v6;
    uint64_t v5, v7, v8;
    uint8_t local_38[16];

    v1 = a5;
    v2 = a4;
    for (;;) {
        v3 = (void *)a2->f0x48_64;
        v4 = v1 < 0x3ffe ? v1 : 0x3ffe;
        v5 = a2->f0x58_64 >> 4;
        *(uint32_u *)local_38 = a3;
        *(uint32_u *)&local_38[4] = v2;
        v6 = *(ptr_u *)(v3 + ((uint64_t)v2 >> 6 << 3));
        *(uint32_u *)&local_38[8] = v4;
        v7 = *(uint64_u *)(v6 + (uint64_t)(v2 & 0x3f) * 48 + 16);
        if (v5 >= a2->f0x60_64) {
            sub_141483680((void *)a2 + 80, v5);
        }
        v8 = *(uint64_u *)(a2->f0x70_64 + (v5 << 3)) + (uint64_t)(a2->f0x58_32 & 0xf) * 24;
        *(uint128_u *)v8 = *(uint128_u *)local_38;
        *(uint64_u *)(v8 + 16) = v7;
        a2->f0x58_64 = a2->f0x58_64 + 1;
        if (v1 != v4) {
            v1 = v1 - v4;
            v2 = v2 + v4;
        } else {
            break;
        }
    }
    return;
}
