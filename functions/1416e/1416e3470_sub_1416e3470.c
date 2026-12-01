/* sub_1416e3470 @ 0x1416e3470
 * 98 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e3492 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8770 g_1423a8770 read 8
 * interface:
 *   signature: i32@rax sub_1416e3470(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e3470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2904];
    uint64_t f0xb58_64;
    uint8_t _pad_0xb60[1392];
    uint64_t f0x10d0_64;
    uint32_t f0x10d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e3470_0) == 4316, "");

// 0x1416e3470 sub_1416e3470 (98 bytes)
// likely: the result (heuristic)
int32_t sub_1416e3470(struct s_1416e3470_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (a1->f0x10d0_64 == 0) {
        v1 = ((fn_t)*(uint64_u *)&g_1423a8770)(a2, 136) /* likely */;
        if (v1 == 0) {
            return 27;
        }
        a1->f0xb58_64 = a2;
        a1->f0x10d0_64 = v1;
        a1->f0x10d8_32 = 1;
    }
    return 0;
}
