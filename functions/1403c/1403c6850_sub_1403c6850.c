/* sub_1403c6850 @ 0x1403c6850
 * 106 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c6888 (indirect)
 *   0x1403c68a7 sub_1403c7e00
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403c6850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403c6850_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403c6850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[40];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c6850_0) == 152, "");

struct s_1403c6850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c6850_32) == 24, "");

// 0x1403c6850 sub_1403c6850 (106 bytes)
// likely: the result (heuristic)
struct s_1403c6850_0 *sub_1403c6850(struct s_1403c6850_0 *a1, void *a2)
{
    struct s_1403c6850_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return a1;
    }
    v2 = v1->f0x10_64;
    if ((v2 >> 61) & 1 && (int32_t)a1->f0x64_32 >= 1) {
        v3 = (void *)a1->f0x90_64;
        VCALL(v3, 6)(v3, 1) /* likely */;
        *(uint64_u *)a2 = 0;
        return a1;
    }
    if ((v2 >> 33) & 1) {
        sub_1403c7e00(a1, v1);
    }
    return a1;
}
