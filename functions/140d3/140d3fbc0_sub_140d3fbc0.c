/* sub_140d3fbc0 @ 0x140d3fbc0
 * 173 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3fbed class_141d66400::class_141d66400
 *   0x140d3fc13 (indirect)
 *   0x140d3fc1e sub_14038f7b0
 *   0x140d3fc38 (indirect)
 *   0x140d3fc56 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d3fbc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d3fbc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14038f7b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140d3fbc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64; /* struct s_140d3fbc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3fbc0_0) == 4304, "");

struct s_140d3fbc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3fbc0_32) == 105, "");

// 0x140d3fbc0 sub_140d3fbc0 (173 bytes)
// likely: that there is no result (heuristic)
void sub_140d3fbc0(struct s_140d3fbc0_0 *a1, struct s_14038f7b0_1 *a2)
{
    struct s_140d3fbc0_32 *v1, *v2;
    uint64_t v3;
    uint64_t local_e8;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140d3fbc0_32 *)a1->f0x10c8_64;
    if (v1 != NULL && (v1->f0x68_8 & 2) == 0) {
        class_141d66400__ctor((struct class_141d66400 *)&local_e8, v1, 0);
        shadow_0 = 30;
        VCALL(&local_e8, 1)(&local_e8, &shadow_0, 1) /* likely */;
        sub_14038f7b0(&local_e8, a2);
        v2 = (struct s_140d3fbc0_32 *)a1->f0x10c8_64;
        VCALL(v2, 85)(v2, &local_e8, 1) /* likely */;
        local_50 = 0;
        v3 = local_58;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
    }
    return;
}
