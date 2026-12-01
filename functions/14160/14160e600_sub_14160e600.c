/* sub_14160e600 @ 0x14160e600
 * 291 bytes, 21 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160e632 (indirect)
 *   0x14160e667 (indirect)
 *   0x14160e68a sub_14160eba0
 *   0x14160e695 sub_14160eb10
 *   0x14160e6c0 (indirect)
 *   0x14160e700 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14160e600(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14160e180_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14160e600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[48];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160e600_0) == 160, "");

// 0x14160e600 sub_14160e600 (291 bytes)
// likely: that there is no result (heuristic)
void sub_14160e600(struct s_14160e600_0 *a1)
{
    uint64_t v1, v3, v5, v7;
    void *v2, *v4, *v6, *v8;

    if (a1->f0x18_64 != 0) {
        if ((a1->f0x20_64 & 0xfffffffffffffffe) != 0) {
            v1 = a1->f0x10_64;
            if (v1 != 0) {
                v2 = *(ptr_u *)&g_14251f348;
                VCALL(v2, 12)(v2, v1) /* likely */;
                a1->f0x10_64 = 0;
            }
            a1->f0x20_64 = 0;
        }
    }
    a1->f0x18_64 = 0;
    if (a1->f0x30_64 != 0) {
        if ((a1->f0x38_64 & 0xfffffffffffffffe) != 0) {
            v3 = a1->f0x28_64;
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_14251f348;
                VCALL(v4, 12)(v4, v3) /* likely */;
                a1->f0x28_64 = 0;
            }
            a1->f0x38_64 = 0;
        }
    }
    a1->f0x30_64 = 0;
    sub_14160eba0((void *)a1 + 64, 0);
    sub_14160eb10((void *)a1 + 88, 0);
    if (a1->f0x78_64 != 0) {
        if ((a1->f0x80_64 & 0xfffffffffffffffe) != 0) {
            v5 = a1->f0x70_64;
            if (v5 != 0) {
                v6 = *(ptr_u *)&g_14251f348;
                VCALL(v6, 12)(v6, v5) /* likely */;
                a1->f0x70_64 = 0;
            }
            a1->f0x80_64 = 0;
        }
    }
    a1->f0x78_64 = 0;
    if (a1->f0x90_64 == 0) {
        a1->f0x90_64 = 0;
        return;
    }
    if ((a1->f0x98_64 & 0xfffffffffffffffe) != 0) {
        v7 = a1->f0x88_64;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v7) /* likely */;
            a1->f0x88_64 = 0;
        }
        a1->f0x98_64 = 0;
    }
    a1->f0x90_64 = 0;
    return;
}
