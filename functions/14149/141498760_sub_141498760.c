/* sub_141498760 @ 0x141498760
 * 120 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149877b (indirect)
 *   0x1414987b4 (indirect)
 * tail calls:
 *   sub_1414983d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141498760(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_141498760_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141498760_32 * */
    uint8_t _pad_0x20[80];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141498760_0) == 120, "");

struct s_141498760_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[104];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[40];
            uint16_t f0xa0_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[161];
            uint8_t f0xa1_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141498760_32) == 162, "");

// 0x141498760 sub_141498760 (120 bytes)
// likely: that there is no result (heuristic)
void sub_141498760(struct s_141498760_0 *a1, uint64_t a2)
{
    struct s_141498760_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_141498760_32 *)a1->f0x18_64;
    a1->f0x70_64 = a2;
    if ((uint8_t)VCALL(v1, 2)(v1) /* likely */ != 0) {
        v1->f0xa0_16 = v1->f0xa0_16 & 0xfff7;
    } else {
        v1->f0xa0_16 = v1->f0xa0_16 | 8;
    }
    v1->f0x70_64 = 0;
    v2 = *(uint8_t *)(a1->f0x18_64 + 161) & 1;
    v3 = VCALL(a1, 1)(a1) /* likely */;
    sub_1414983d0(a1->f0x18_64, v3 + a1->f0x70_64, 0, v2); return;
}
