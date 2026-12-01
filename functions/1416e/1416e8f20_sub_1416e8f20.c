/* sub_1416e8f20 @ 0x1416e8f20
 * 183 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e8f4c sub_1416da070
 *   0x1416e8f68 (indirect)
 *   0x1416e8f75 sub_1416da070
 *   0x1416e8fa1 fwrite (import)
 *   0x1416e8fba fwrite (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142060fa0 g_142060fa0 addr|indexed
 * interface:
 *   signature: i32@rax sub_1416e8f20(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e8f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
    uint64_t f0x670_64;
    uint8_t _pad_0x678[160];
    uint64_t f0x718_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e8f20_0) == 1824, "");

// 0x1416e8f20 sub_1416e8f20 (183 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int32_t sub_1416e8f20(struct s_1416e8f20_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x718_64 == 0) {
        if (a2 <= 2) {
            fwrite(g_142060fa0 + (int64_t)(int32_t)a2 * 3, 2, 1, a1->f0x668_64) /* likely */;
            fwrite(a3, a4, 1, a1->f0x668_64) /* likely */;
        }
        v1 = 0;
    } else {
        sub_1416da070(a1, 1);
        v2 = ((fn_t)a1->f0x718_64)(a1, a2, a3, a4, a1->f0x670_64) /* likely */;
        sub_1416da070(a1, 0);
        v1 = v2;
    }
    return v1;
}
