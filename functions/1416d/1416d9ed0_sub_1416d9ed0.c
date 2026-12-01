/* sub_1416d9ed0 @ 0x1416d9ed0
 * 282 bytes, 8 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d9eed (indirect)
 *   0x1416d9f1d sub_1416f03c0
 *   0x1416d9f49 sub_1416ef870
 *   0x1416d9f5b sub_1416e1ef0
 *   0x1416d9f6a sub_1416ef400
 *   0x1416d9f75 sub_1416ef400
 *   0x1416d9f97 sub_1416ef800
 *   0x1416d9fa3 sub_1416ef800
 *   0x1416d9faf sub_1416e1a40
 *   0x1416d9fba sub_1416ef340
 *   0x1416d9fc5 sub_1416ef340
 *   0x1416d9fcd (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8770 g_1423a8770 read 8
 * interface:
 *   signature: i64@rax sub_1416d9ed0(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416d9ed0_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[228];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[95];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d9ed0_16) == 332, "");

// 0x1416d9ed0 sub_1416d9ed0 (282 bytes)
// likely: the result (heuristic)
uint64_t sub_1416d9ed0(uint32_t a1, uint32_t a2)
{
    struct s_1416d9ed0_16 *v1;
    void *v2;

    v1 = (struct s_1416d9ed0_16 *)((fn_t)*(uint64_u *)&g_1423a8770)(1, 384) /* likely */;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)v1 + 128;
    v1->f0x0_32 = 0xbab1e;
    if ((uint32_t)sub_1416f03c0(v2) == 0) {
        if ((uint32_t)sub_1416ef870((void *)v1 + 184, a1, sub_1416da950, sub_1416da940, sub_1416dc150) == 0) {
            if ((uint32_t)sub_1416e1ef0((void *)v1 + 240, a2) == 0) {
                sub_1416ef400((void *)v1 + 32, 0);
                sub_1416ef400((void *)v1 + 64, 0);
                v1->f0xe8_8 = 1;
                v1->f0x148_32 = 0xffffffff;
                return (uint64_t)v1;
            }
        }
    }
    sub_1416ef800((void *)v1 + 184);
    sub_1416ef800(v2);
    sub_1416e1a40((void *)v1 + 240);
    sub_1416ef340((void *)v1 + 32, 0) /* likely */;
    sub_1416ef340((void *)v1 + 64, 0) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
    return 0;
}
