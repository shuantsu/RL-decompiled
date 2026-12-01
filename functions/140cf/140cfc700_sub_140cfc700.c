/* sub_140cfc700 @ 0x140cfc700
 * 292 bytes, 3 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfc76d (indirect)
 *   0x140cfc811 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140cfc700(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfc700_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfc700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfc700_0) == 136, "");

struct s_140cfc700_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfc700_1) == 64, "");

// 0x140cfc700 sub_140cfc700 (292 bytes)
// likely: the result (heuristic)
struct s_140cfc700_1 *sub_140cfc700(struct s_140cfc700_0 *a1, struct s_140cfc700_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v2;
    uint32_t local_48;
    uint8_t local_44[8];
    uint8_t local_3c[8];
    uint32_t local_34;
    uint8_t local_30[8];
    uint8_t local_28[8];
    uint8_t local_20[8];

    v1 = a1->f0x78_32;
    *(uint64_u *)local_44 = 0;
    *(uint64_u *)local_3c = 0;
    *(uint64_u *)local_30 = 0;
    *(uint64_u *)local_28 = 0;
    *(uint64_u *)local_20 = 0x3f800000;
    local_48 = 0x3f800000;
    local_34 = 0x3f800000;
    if ((uint8_t)(v1 & 0x8f) == 10) {
        v2 = (void *)a1->f0x70_64;
        VCALL(v2, 29)(v2, a1->f0x80_64, &local_48) /* likely */;
        v3 = *(uint32_u *)local_44;
        a2->f0x0_32 = local_48;
        v4 = *(uint32_u *)&local_44[4];
        a2->f0x10_32 = v3;
        v5 = *(uint32_u *)local_3c;
        a2->f0x20_32 = v4;
        v6 = *(uint32_u *)&local_3c[4];
        a2->f0x30_32 = v5;
        v7 = local_34;
        a2->f0x4_32 = v6;
        v8 = *(uint32_u *)local_30;
        a2->f0x14_32 = v7;
        v9 = *(uint32_u *)&local_30[4];
        a2->f0x24_32 = v8;
        v10 = *(uint32_u *)local_28;
        a2->f0x34_32 = v9;
        v11 = *(uint32_u *)&local_28[4];
        a2->f0x8_32 = v10;
        v12 = *(uint32_u *)local_20;
        a2->f0x18_32 = v11;
        v13 = *(uint32_u *)&local_20[4];
        a2->f0x28_32 = v12;
        a2->f0x38_32 = v13;
        a2->f0xc_32 = 0;
        a2->f0x1c_32 = 0;
        a2->f0x2c_32 = 0;
        a2->f0x3c_32 = 0x3f800000;
    }
    return a2;
}
