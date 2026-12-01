/* sub_1410af700 @ 0x1410af700
 * 170 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410af71a sub_1410af7b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1410af700(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ae2b0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1410af700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410af700_0) == 188, "");

// 0x1410af700 sub_1410af700 (170 bytes)
// likely: the result (heuristic)
int8_t sub_1410af700(struct s_1410af700_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6;

    v1 = 0;
    if (a2 != 0) {
        if (a3 != NULL && a4 != NULL) {
            v1 = (uint8_t)sub_1410af7b0(a1, a2, a3, a4);
        }
    }
    v2 = a1->f0x9c_32;
    a1->f0x84_32 = a1->f0x80_32;
    a1->f0x38_32 = a1->f0x34_32;
    a1->f0x78_32 = a1->f0x74_32;
    a1->f0x50_32 = a1->f0x4c_32;
    v3 = a1->f0x8c_32;
    a1->f0xa0_32 = v2;
    v4 = a1->f0xa8_32;
    a1->f0x90_32 = v3;
    v5 = a1->f0xb4_32;
    a1->f0xac_32 = v4;
    v6 = a1->f0x40_32;
    a1->f0xb8_32 = v5;
    a1->f0x98_32 = 0;
    a1->f0xa4_32 = 0;
    a1->f0x44_32 = v6;
    a1->f0x3c_32 = 0;
    a1->f0x7c_32 = 0;
    a1->f0x30_32 = 0;
    a1->f0x70_32 = 0;
    a1->f0x48_32 = 0;
    a1->f0x88_32 = 0;
    a1->f0xb0_32 = 0;
    return v1;
}
