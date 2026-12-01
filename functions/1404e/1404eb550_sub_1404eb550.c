/* sub_1404eb550 @ 0x1404eb550
 * 191 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404eb57c sub_140324c10
 *   0x1404eb5a2 sub_140324c10
 *   0x1404eb5c6 sub_140324c10
 *   0x1404eb5ea sub_140324c10
 * tail calls:
 *   sub_1404eacc0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1404eb550(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404e7e30_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1404eb550_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404eb550_0) == 32, "");

// 0x1404eb550 sub_1404eb550 (191 bytes)
// likely: that there is no result (heuristic)
void sub_1404eb550(struct s_1404eb550_0 *a1)
{
    int32_t v1, v3;
    uint64_t v2, v4, v5, v6;

    v1 = a1->f0xc_32;
    a1->f0x8_32 = 0;
    if (v1 <= -1) {
        a1->f0xc_32 = 0;
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            a1->f0x0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = a1->f0x1c_32;
    a1->f0x18_32 = 0;
    if (v3 <= -1) {
        a1->f0x1c_32 = 0;
        v4 = a1->f0x10_64;
        if (v4 != 0) {
            a1->f0x10_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != 0) {
        a1->f0xc_32 = 0;
        v5 = a1->f0x0_64;
        if (v5 != 0) {
            a1->f0x0_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    a1->f0x18_32 = 0;
    if (a1->f0x1c_32 != 0) {
        a1->f0x1c_32 = 0;
        v6 = a1->f0x10_64;
        if (v6 != 0) {
            a1->f0x10_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    sub_1404eacc0(a1, 0, 1.0f); return;
}
