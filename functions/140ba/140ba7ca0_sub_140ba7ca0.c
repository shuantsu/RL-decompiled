/* sub_140ba7ca0 @ 0x140ba7ca0
 * 177 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba7ccc sub_1402d7bd0
 *   0x140ba7ce9 sub_140324c10
 *   0x140ba7cfd memmove (import)
 *   0x140ba7d2c sub_140ba7ca0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ba7ca0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba7ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba7ca0_0) == 40, "");

// 0x140ba7ca0 sub_140ba7ca0 (177 bytes)
// likely: that there is no result (heuristic)
void sub_140ba7ca0(struct s_140ba7ca0_0 *a1, uint8_t a2)
{
    int32_t v1, v2, v3, v4, v8, v9;
    uint64_t v5, v6, v7;

    v1 = a1->f0x20_32;
    v2 = a1->f0x24_32;
    v3 = v1 + 1;
    a1->f0x20_32 = v3;
    if (v3 > v2) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 1);
        a1->f0x24_32 = v4;
        v5 = a1->f0x18_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x18_64 = sub_140324c10(v5, (uint32_t)v4, 8) /* likely */;
        }
    }
    v6 = a1->f0x18_64;
    memmove(v6 + 1, v6, (int64_t)v1) /* likely */;
    *(uint8_t *)a1->f0x18_64 = a2;
    if ((int32_t)a1->f0x10_32 >= 1) {
        v7 = 0;
        v8 = 0;
        do {
            sub_140ba7ca0(*(uint64_u *)(v7 + a1->f0x8_64), a2) /* likely */;
            v9 = v8 + 1;
            v7 = v7 + 8;
            v8 = v9;
        } while (v8 < (int32_t)a1->f0x10_32);
    }
    return;
}
