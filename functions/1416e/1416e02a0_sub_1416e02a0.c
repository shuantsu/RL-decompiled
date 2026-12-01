/* sub_1416e02a0 @ 0x1416e02a0
 * 272 bytes, 14 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e02dd (indirect)
 *   0x1416e0333 (indirect)
 *   0x1416e0369 memcpy (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 * interface:
 *   signature: i32@rax sub_1416e02a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416df970_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1416e02a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* struct s_1416e02a0_0 * */
    uint64_t f0x48_64;
    uint8_t _pad_0x50[40];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[40];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e02a0_0) == 192, "");

// 0x1416e02a0 sub_1416e02a0 (272 bytes)
// likely: the result (heuristic)
int32_t sub_1416e02a0(struct s_1416e02a0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return (uint64_t)a1 + 43;
    }
    v1 = a1->f0x38_64;
    if (v1 != 0) {
        ((fn_t)v1)(a1->f0x40_64) /* likely */;
    }
    a1->f0x40_64 = (uint64_t)a1;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0x18_32 = 0;
    if (a2 == 0) {
        return 0;
    }
    if (a3 == -1) {
        do {
            a3 = a3 + 1;
        } while (*(uint8_t *)(a2 + a3) != 0);
    }
    v2 = ((fn_t)*(uint64_u *)&g_1423a8750)(a3 + 1) /* likely */;
    a1->f0x20_64 = v2;
    if (v2 == 0) {
        return 27;
    }
    a1->f0x78_64 = a3;
    if (a3 != 0) {
        memcpy(v2, a2, a3) /* likely */;
    }
    *(uint8_t *)(a3 + a1->f0x20_64) = 0;
    a1->f0x28_64 = (uint64_t)sub_1416e0b30;
    a1->f0x30_64 = (uint64_t)sub_1416e0b90;
    a1->f0x38_64 = (uint64_t)sub_1416e0b00;
    a1->f0x18_32 = 1;
    return 0;
}
