/* sub_141691810 @ 0x141691810
 * 160 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141691846 sub_141691a10
 *   0x141691876 sub_141690cb0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141691810(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141690cb0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141691810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[348];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[104];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[52];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[68];
    uint64_t f0x248_64; /* struct s_141691810_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141691810_0) == 592, "");

struct s_141691810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141691810_32) == 64, "");

// 0x141691810 sub_141691810 (160 bytes)
// likely: the result (heuristic)
int8_t sub_141691810(struct s_141691810_0 *a1, void *a2)
{
    struct s_141691810_32 *v1;
    uint16_t v2;
    int32_t v3, v5;
    void *v4;

    v1 = (struct s_141691810_32 *)a1->f0x248_64;
    if (a1->f0x15c_32 != 0) {
        if (v1->f0x3c_32 == 0) {
            sub_141691a10(a1);
        }
        v1->f0x3c_32 = v1->f0x3c_32 - 1;
    }
    v2 = (uint32_t)1 << ((uint8_t)a1->f0x200_32 & 0x1f);
    if ((int32_t)a1->f0x1c8_32 < 1) {
        return 1;
    }
    v3 = 0;
    do {
        if ((uint32_t)sub_141690cb0(a1, (void *)v1 + 320) != 0) {
            v4 = *(ptr_u *)a2;
            *(uint16_u *)v4 = *(uint16_u *)v4 | v2;
        }
        v5 = v3 + 1;
        a2 = a2 + 8;
        v3 = v5;
    } while (v3 < (int32_t)a1->f0x1c8_32);
    return 1;
}
