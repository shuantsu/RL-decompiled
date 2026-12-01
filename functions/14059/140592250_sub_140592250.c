/* sub_140592250 @ 0x140592250
 * 141 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059226e sub_14054d3e0
 *   0x14059227c sub_14058ce50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140592250(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140592250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[56];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[148];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
    uint8_t f0x200_8;
    uint8_t _pad_0x201[71];
    uint64_t f0x248_64; /* struct s_140592250_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140592250_0) == 592, "");

struct s_140592250_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[56];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140592250_1) == 352, "");

// 0x140592250 sub_140592250 (141 bytes)
// likely: that there is no result (heuristic)
void sub_140592250(struct s_140592250_0 *a1, struct s_140592250_1 *a2)
{
    if (a1->f0x158_32 != 0) {
        sub_14054d3e0();
        sub_14058ce50((void *)a1 + 336, 0);
    }
    a1->f0x1f0_32 = a2->f0x158_32;
    a1->f0x1f4_32 = a2->f0x15c_32;
    a1->f0x1f8_32 = a2->f0x158_32;
    a1->f0x1fc_32 = a2->f0x15c_32;
    a1->f0x200_8 = 2;
    a1->f0x118_64 = a2->f0x118_64;
    a1->f0x248_64 = (uint64_t)a2;
    return;
}
