/* sub_140f813f0 @ 0x140f813f0
 * 167 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f81444 sub_14038f5c0
 *   0x140f81466 memcpy (import)
 *   0x140f8146e sub_14038f780
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f813f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f813f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f813f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f813f0_0) == 16, "");

// 0x140f813f0 sub_140f813f0 (167 bytes)
// likely: that there is no result (heuristic)
void sub_140f813f0(struct s_140f813f0_0 *a1, int32_t a2)
{
    int32_t v1, v2, v3, v4, v7;
    uint64_t v5, v6;

    v1 = a1->f0xc_32;
    if (a2 <= v1) {
        a1->f0x8_32 = a2;
        return;
    }
    if (v1 == 0) {
        a1->f0xc_32 = 8;
    }
    v2 = a1->f0xc_32;
    if (v2 < a2) {
        v3 = v2;
        do {
            v4 = v3 << 1;
            v3 = v4;
        } while (v3 < a2);
        a1->f0xc_32 = v4;
    }
    v5 = (int32_t)a1->f0xc_32;
    v6 = sub_14038f5c0(mulhi_u64(v5, 4) != 0 ? 0xffffffffffffffff : v5 << 2) /* likely */;
    v7 = a1->f0x8_32;
    if (v7 != 0 && v6 != 0) {
        memcpy(v6, a1->f0x0_64, (int64_t)v7 << 2) /* likely */;
    }
    sub_14038f780();
    a1->f0x0_64 = v6;
    a1->f0x8_32 = a2;
    return;
}
