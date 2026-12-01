/* sub_1418579c0 @ 0x1418579c0
 * 109 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418579ec (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418579c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141857890_0 (likely: the first parameter of 11 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1418579c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[40];
    uint16_t f0x3c_16;
    uint8_t _pad_0x3e[1];
    uint8_t f0x3f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418579c0_1) == 64, "");

// 0x1418579c0 sub_1418579c0 (109 bytes)
// likely: the result (heuristic)
uint64_t sub_1418579c0(void *a1, struct s_1418579c0_1 *a2)
{
    uint64_t rax; // = rax at entry
    void *v1, *v3;
    uint64_t v2;

    if (a2->f0x3c_16 == 0xffff) {
        v1 = *(ptr_u *)(a1 + ((uint64_t)a2->f0x3f_8 << 3) + 8);
        rax = VCALL(v1, 2)(v1) /* likely */;
        if (a2->f0x3c_16 != 0xffff) {
            v2 = a2->f0x3f_8;
            a2->f0x10_32 = a2->f0x10_32 & 0xfffffffd;
            v3 = *(ptr_u *)(a1 + (v2 << 3) + 8);
            return VCALL(v3, 4)(v3, a2) /* likely */;
        }
    }
    return (rax & 0xffffffffffffff00) | 0;
}
