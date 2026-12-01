/* sub_14060f460 @ 0x14060f460
 * 127 bytes, 1 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060f48e (indirect)
 *   0x14060f4bd (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14060f460(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140609c60_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14060f460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060f460_0) == 76, "");

// 0x14060f460 sub_14060f460 (127 bytes)
// likely: that there is no result (heuristic)
void sub_14060f460(struct s_14060f460_0 *a1, void *a2)
{
    uint64_t v1;

    VCALL(a2, 6)(a2, (int64_t)(int32_t)a1->f0x8_32 * 48, (int64_t)(int32_t)a1->f0xc_32 * 48) /* likely */;
    VCALL(a2, 6)(a2, (int64_t)((int32_t)a1->f0x28_32 / 32) << 2, (int64_t)((int32_t)a1->f0x2c_32 / 32) << 2) /* likely */;
    v1 = (int64_t)(int32_t)a1->f0x48_32 << 2;
    VCALL(a2, 6)(a2, v1) /* likely */; return;
}
