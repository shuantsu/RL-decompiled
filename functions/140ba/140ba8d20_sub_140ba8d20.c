/* sub_140ba8d20 @ 0x140ba8d20
 * 156 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba8d69 (indirect)
 *   0x140ba8dab (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ba8d20(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba8d20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint64_t f0x90_64; /* struct s_140ba8d20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba8d20_0) == 152, "");

struct s_140ba8d20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[160];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[32];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba8d20_32) == 209, "");

// 0x140ba8d20 sub_140ba8d20 (156 bytes)
// likely: that there is no result (heuristic)
void sub_140ba8d20(struct s_140ba8d20_0 *a1)
{
    struct s_140ba8d20_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_140ba8d20_32 *)a1->f0x90_64;
    if (v1 != NULL) {
        v2 = 0;
        do {
            v3 = v1->f0xd0_8;
            if ((v3 & 1) == 0) break;
            v2 = v2 | (((uint32_t)v3 >> 2) & 1);
            a1->f0x90_64 = v1->f0xa8_64;
            VCALL(v1, 0)(v1, 1) /* likely */;
            a1->f0x80_32 = a1->f0x80_32 - 1;
            v1 = (struct s_140ba8d20_32 *)a1->f0x90_64;
        } while (v1 != NULL);
        if (v2 != 0) goto L_b6;
    }
    if ((uint8_t)(a1->f0x68_32 & 5) != 5) {
        return;
    }
L_b6:
    v4 = a1->f0x10_64;
    if ((v4 & 0x2000000000000000) != 0) {
        return;
    }
    a1->f0x10_64 = v4 | 0x2000000000000000;
    VCALL(a1, 86)(a1) /* likely */;
    return;
}
