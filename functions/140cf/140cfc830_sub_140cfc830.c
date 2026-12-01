/* sub_140cfc830 @ 0x140cfc830
 * 203 bytes, 3 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfc884 (indirect)
 *   0x140cfc8f0 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140cfc830(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfc830_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfc830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfc830_0) == 136, "");

struct s_140cfc830_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfc830_1) == 64, "");

// 0x140cfc830 sub_140cfc830 (203 bytes)
// likely: the result (heuristic)
struct s_140cfc830_1 *sub_140cfc830(struct s_140cfc830_0 *a1, struct s_140cfc830_1 *a2)
{
    uint8_t v1;
    void *v2;
    uint32_t v3, v4, v5, v6;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = a1->f0x78_32 & 0x8f;
    *(uint64_u *)local_38 = 0x3f800000;
    *(uint64_u *)&local_38[8] = 0;
    *(uint64_u *)local_28 = 0x3f80000000000000;
    *(uint64_u *)&local_28[8] = 0;
    if (v1 == 10) {
        v2 = (void *)a1->f0x70_64;
        VCALL(v2, 27)(v2, a1->f0x80_64, local_38) /* likely */;
        v3 = *(uint32_u *)&local_38[4];
        v4 = *(uint32_u *)&local_28[12];
        a2->f0x0_32 = *(uint32_u *)local_38;
        v5 = *(uint32_u *)local_28;
        a2->f0x10_32 = v3;
        v6 = *(uint32_u *)&local_28[4];
        a2->f0x4_32 = v5;
        a2->f0x14_32 = v6;
        a2->f0x30_32 = v4;
        a2->f0x34_32 = v4;
        a2->f0x20_64 = 0;
        a2->f0x8_64 = 0;
        a2->f0x18_64 = 0;
        a2->f0x28_64 = 0x3f800000;
        a2->f0x38_32 = 0;
        a2->f0x3c_32 = 0x3f800000;
    }
    return a2;
}
