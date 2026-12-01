/* sub_1416c85f0 @ 0x1416c85f0
 * 223 bytes, 7 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c8672 (indirect)
 *   0x1416c868e (indirect)
 *   0x1416c86c1 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416c85f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c85f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[12];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c85f0_1) == 141, "");

struct s_1416c85f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[72];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[56];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[120];
            uint64_t f0x120_64; /* pointer */
            uint8_t _pad_0x128[280];
            uint64_t f0x240_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c85f0_0) == 584, "");

// 0x1416c85f0 sub_1416c85f0 (223 bytes)
// likely: that there is no result (heuristic)
void sub_1416c85f0(struct s_1416c85f0_0 *a1, struct s_1416c85f0_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2;
    uint32_t v3;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    if (a2->f0x8c_8 != 0) {
        ((fn_t)a1->f0xa0_64)(a1->f0x8_64, a3, (uint32_t)a4 - (uint32_t)a3) /* likely */;
        return;
    }
    if ((uint64_t)a2 != a1->f0x120_64) {
        v1 = (void *)a1->f0x240_64;
        v2 = v1 + 8;
    } else {
        v2 = (void *)a1 + 560;
        v1 = (void *)a1 + 552;
    }
    do {
        *(uint64_u *)shadow_1 = a1->f0x58_64;
        ((fn_t)a2->f0x78_64)(a2, &shadow_2, a4, shadow_1, a1->f0x60_64) /* likely */;
        v3 = *(uint32_u *)shadow_1;
        *(uint64_u *)v2 = shadow_2;
        ((fn_t)a1->f0xa0_64)(a1->f0x8_64, a1->f0x58_64, v3 - a1->f0x58_32) /* likely */;
        *(uint64_u *)v1 = shadow_2;
    } while (shadow_2 != a4);
    return;
}
