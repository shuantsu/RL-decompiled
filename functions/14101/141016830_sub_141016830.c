/* sub_141016830 @ 0x141016830
 * 184 bytes, 8 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101687d (indirect)
 *   0x1410168d3 sub_141016830
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141016830(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141014810_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141016830_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141016830_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016830_0) == 18, "");

struct s_141016830_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016830_1) == 24, "");

struct s_141016830_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016830_32) == 9, "");

// 0x141016830 sub_141016830 (184 bytes)
// likely: that there is no result (heuristic)
void sub_141016830(struct s_141016830_0 *a1, struct s_141016830_1 *a2)
{
    struct s_141016830_32 *v1, *v3;
    uint64_t v2;
    uint8_t v4, v6;
    void *v5;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_141016830_32 *)a1->f0x0_64;
    v2 = (uint64_t)a1->f0x8_32 << 4;
    for (v3 = (uint64_t)v1; (uint64_t)v3 != v2 + (uint64_t)v1; v2 = (uint64_t)a1->f0x8_32 << 4, v1 = a1->f0x0_64, v3 = (uint64_t)v3 + 16) {
        v4 = a1->f0x11_8;
        if (v3->f0x8_8 != v4) {
            v5 = (void *)v3->f0x0_64;
            v3->f0x8_8 = v4;
            VCALL(v5, 1)(v5, a2->f0x0_64, a2->f0x8_64, (void *)a2 + 16, (void *)a2 + 20) /* likely */;
        }
        if ((a1->f0x10_8 & 3) != 0) break;
    }
    v6 = a1->f0x10_8;
    if ((v6 & 3) == 1) {
        a1->f0x10_8 = v6 & 0xfe;
        local_28 = a2->f0x0_64;
        local_20 = a2->f0x8_64;
        local_18 = a2->f0x10_32;
        local_14 = a2->f0x14_32;
        sub_141016830(a1, &local_28) /* likely */;
    }
    return;
}
