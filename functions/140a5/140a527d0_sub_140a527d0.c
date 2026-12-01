/* sub_140a527d0 @ 0x140a527d0
 * 235 bytes, 8 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a527f4 (indirect)
 *   0x140a52803 (indirect)
 *   0x140a52807 sub_140506bf0
 *   0x140a52823 (indirect)
 *   0x140a52832 (indirect)
 *   0x140a52842 (indirect)
 *   0x140a52854 (indirect)
 *   0x140a52868 (indirect)
 *   0x140a52881 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a527d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a70850_1 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140a527d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[52];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a527d0_1) == 296, "");

// 0x140a527d0 sub_140a527d0 (235 bytes)
// likely: that there is no result (heuristic)
void sub_140a527d0(uint64_t a1, struct s_140a527d0_1 *a2, void *a3)
{
    void *v1, *v2, *v4, *v5, *v6, *v7, *v8;
    uint64_t v3;

    v1 = (void *)a2->f0x120_64;
    if (v1 != NULL) {
        v2 = (void *)VCALL(v1, 0)(v1) /* likely */;
        v3 = VCALL(v2, 60)(v2) /* likely */;
        if ((uint32_t)sub_140506bf0((uint32_t)v3) != 0) {
            return;
        }
    }
    v4 = (void *)a2->f0x120_64;
    if (v4 != NULL) {
        v5 = (void *)VCALL(v4, 0)(v4) /* likely */;
        if ((uint32_t)VCALL(v5, 18)(v5) /* likely */ != 0) {
            return;
        }
    }
    v6 = (void *)a2->f0x120_64;
    v7 = (void *)VCALL(v6, 0)(v6) /* likely */;
    if ((uint32_t)VCALL(v7, 61)(v7) /* likely */ == 2) {
        return;
    }
    if ((uint32_t)VCALL(v7, 60)(v7) /* likely */ == 6) {
        return;
    }
    v8 = (void *)VCALL(a3, 21)(a3, (a2->f0xe8_32 >> 14) & 7) /* likely */;
    VCALL(v8, 1)(v8, a3, a2) /* likely */; return;
}
