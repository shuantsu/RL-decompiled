/* sub_140ebc480 @ 0x140ebc480
 * 212 bytes, 5 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebc4ac sub_1402d7bd0
 *   0x140ebc4c9 sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ebc480(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ebc480_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ebc480_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[32];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint8_t _pad_0x48[16];
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebc480_1) == 104, "");

struct s_140ebc480_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebc480_0) == 16, "");

// 0x140ebc480 sub_140ebc480 (212 bytes)
// likely: that there is no result (heuristic)
void sub_140ebc480(struct s_140ebc480_0 *a1, struct s_140ebc480_1 *a2)
{
    int32_t v1, v2, v3, v4;
    uint64_t v5, v6;
    void *v7;

    v1 = a1->f0x8_32;
    v2 = v1 + 1;
    a1->f0x8_32 = v2;
    v3 = a1->f0xc_32;
    if (v2 > v3) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 104);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 * 104), 8) /* likely */;
        }
    }
    v6 = (int64_t)v1 * 104 + a1->f0x0_64;
    *(uint16_u *)v6 = a2->f0x0_16;
    v7 = (void *)(v6 + 8);
    *(uint64_u *)v7 = 0;
    *(uint64_u *)v7 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    *(uint32_u *)(v6 + 16) = a2->f0x10_32;
    *(uint32_u *)(v6 + 20) = a2->f0x14_32;
    a2->f0x10_64 = 0;
    *(uint128_u *)(v6 + 24) = *(uint128_u *)((void *)a2 + 24);
    *(uint128_u *)(v6 + 40) = *(uint128_u *)((void *)a2 + 40);
    *(uint64_u *)(v6 + 56) = a2->f0x38_64;
    *(uint64_u *)(v6 + 64) = a2->f0x40_64;
    *(uint128_u *)(v6 + 72) = *(uint128_u *)((void *)a2 + 72);
    *(uint64_u *)(v6 + 88) = a2->f0x58_64;
    *(uint32_u *)(v6 + 96) = a2->f0x60_32;
    *(uint32_u *)(v6 + 100) = a2->f0x64_32;
    return;
}
