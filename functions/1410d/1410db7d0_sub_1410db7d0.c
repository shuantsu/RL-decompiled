/* sub_1410db7d0 @ 0x1410db7d0
 * 205 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410db818 sub_1410dfdc0
 *   0x1410db84e sub_1410da800
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410db7d0(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410da670_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1410db7d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410db7d0_0) == 76, "");

// 0x1410db7d0 sub_1410db7d0 (205 bytes)
void sub_1410db7d0(struct s_1410db7d0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v5;
    uint64_t v2, v3;
    void *v4;

    if (a1->f0x40_64 == 0) {
        a1->f0x48_32 = 0;
        return;
    }
    if (a2 == 0) {
        v1 = a1->f0x28_32;
        if (a3 != 0) {
            v2 = v1;
        } else {
            v2 = v1 >> 2;
        }
    } else {
        v2 = *(uint32_u *)a1->f0x38_64;
    }
    sub_1410dfdc0(a1, v2);
    if (a1->f0x20_32 == 0) {
        a1->f0x48_32 = 0;
    } else {
        v3 = 0;
        do {
            v4 = (void *)(v3 * 96 + a1->f0x40_64);
            sub_1410da800(v4, a1->f0x28_32, a3);
            v5 = (uint32_t)v3 + 1;
            *(uint8_t *)(v4 + 60) = 0;
            *(uint8_t *)(v4 + 76) = 0;
            *(uint8_t *)(v4 + 92) = 0;
            v3 = v5;
        } while (v5 < a1->f0x20_32);
        a1->f0x48_32 = 0;
    }
    return;
}
