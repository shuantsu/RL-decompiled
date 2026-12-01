/* sub_1416e03b0 @ 0x1416e03b0
 * 176 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e03e7 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416e03b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416df970_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1416e03b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct s_1416e03b0_0 * */
    uint64_t f0x48_64;
    uint8_t _pad_0x50[40];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[40];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e03b0_0) == 192, "");

// 0x1416e03b0 sub_1416e03b0 (176 bytes)
// likely: the result (heuristic)
int32_t sub_1416e03b0(struct s_1416e03b0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = a6;
    v2 = a5;
    if (a1 != NULL) {
        v3 = a1->f0x38_64;
        if (v3 != 0) {
            ((fn_t)v3)(a1->f0x40_64) /* likely */;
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
        if (a3 != 0) {
            a1->f0x38_64 = v2;
            a1->f0x40_64 = v1;
            a1->f0x28_64 = a3;
            a1->f0x30_64 = a4;
            a1->f0x78_64 = a2;
            a1->f0x18_32 = 3;
        }
        v4 = 0;
    } else {
        v4 = (uint64_t)a1 + 43;
    }
    return v4;
}
