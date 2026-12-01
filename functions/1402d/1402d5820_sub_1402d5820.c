/* sub_1402d5820 @ 0x1402d5820
 * 141 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d584c sub_1402d7bd0
 *   0x1402d586b sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1402d5820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402d5820_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5820_1) == 16, "");

struct s_1402d5820_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5820_0) == 16, "");

// 0x1402d5820 sub_1402d5820 (141 bytes)
// likely: that there is no result (heuristic)
void sub_1402d5820(struct s_1402d5820_0 *a1, struct s_1402d5820_1 *a2)
{
    int32_t v1, v2, v3, v4;
    uint64_t v5, v6;

    v1 = a1->f0x8_32;
    v2 = v1 + 1;
    a1->f0x8_32 = v2;
    v3 = a1->f0xc_32;
    if (v2 > v3) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 16);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 4), 8) /* likely */;
        }
    }
    v6 = ((int64_t)v1 << 4) + a1->f0x0_64;
    *(uint64_u *)v6 = 0;
    *(uint64_u *)v6 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    *(uint32_u *)(v6 + 8) = a2->f0x8_32;
    *(uint32_u *)(v6 + 12) = a2->f0xc_32;
    a2->f0x8_64 = 0;
    return;
}
