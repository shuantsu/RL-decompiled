/* sub_1404863a0 @ 0x1404863a0
 * 216 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404863ef (indirect)
 *   0x14048640d (indirect)
 *   0x14048642f (indirect)
 *   0x140486448 (indirect)
 *   0x140486452 sub_14038f7b0
 * tail calls:
 *   sub_140412b90
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404863a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404863a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404863a0_1) == 84, "");

struct s_14038f7b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404863a0 sub_1404863a0 (216 bytes)
// likely: that there is no result (heuristic)
void sub_1404863a0(void *a1, struct s_1404863a0_1 *a2)
{
    void *v1, *v4;
    int32_t v2, v3, v5, v6;

    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, a1 + 8, 4) /* likely */;
    } else {
        v1 = a1 + 11;
        v2 = 3;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, a1 + 12, 4) /* likely */;
    } else {
        v4 = a1 + 15;
        v5 = 3;
        do {
            VCALL(a2, 1)(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    sub_140412b90(sub_14038f7b0(a2, a1 + 16), a1 + 32) /* likely */; return;
}
