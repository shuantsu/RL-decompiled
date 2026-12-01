/* sub_140b082f0 @ 0x140b082f0
 * 111 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0834b (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b082f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b082f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[56];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b082f0_0) == 132, "");

// 0x140b082f0 sub_140b082f0 (111 bytes)
// likely: that there is no result (heuristic)
void sub_140b082f0(struct s_140b082f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = a1->f0x68_32;
    if (v1 != 0) {
        v2 = a1->f0x28_64;
        a1->f0x80_32 = v1;
        local_34 = v1;
        v3 = (void *)a1->f0x0_64;
        local_20 = v2;
        local_28 = v2 + 4;
        local_10 = 8;
        local_14 = 8;
        local_38 = 0;
        local_30 = 0;
        local_18 = 0;
        VCALL(v3, 17)(v3, &local_38) /* likely */;
        a1->f0x68_32 = 0;
    }
    return;
}
