/* sub_1416df970 @ 0x1416df970
 * 214 bytes, 5 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416df98f (indirect)
 *   0x1416df9cb sub_1416d77b0
 *   0x1416df9dd sub_1416d77b0
 *   0x1416df9e6 (indirect)
 *   0x1416df9f4 (indirect)
 *   0x1416dfa02 (indirect)
 *   0x1416dfa1a memset (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416df970(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416df970_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1416df970_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct s_1416df970_0 * */
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* struct s_1416d77b0_0 * */
    uint64_t f0x58_64; /* struct s_1416d77b0_0 * */
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t f0x80_8;
    uint8_t _pad_0x81[7];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416df970_0) == 192, "");

struct s_1416d77b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416df970 sub_1416df970 (214 bytes)
// likely: that there is no result (heuristic)
void sub_1416df970(struct s_1416df970_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_1416d77b0_0 *v2;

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
    v2 = (struct s_1416d77b0_0 *)a1->f0x50_64;
    a1->f0x18_32 = 0;
    sub_1416d77b0(v2);
    if ((a1->f0x80_8 & 1) != 0) {
        sub_1416d77b0(a1->f0x58_64);
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x60_64) /* likely */;
    v3 = a1->f0x70_64;
    a1->f0x60_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
    v4 = a1->f0x68_64;
    a1->f0x70_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v4) /* likely */;
    v5 = a1->f0x0_64;
    a1->f0x68_64 = 0;
    memset(a1, 0, 448) /* likely */;
    a1->f0x0_64 = v5;
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    return;
}
