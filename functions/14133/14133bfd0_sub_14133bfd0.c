/* sub_14133bfd0 @ 0x14133bfd0
 * 206 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133bfd9 __chkstk
 *   0x14133c029 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14133bfd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133bfd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133bfd0_0) == 40, "");

// 0x14133bfd0 sub_14133bfd0 (206 bytes)
// likely: that there is no result (heuristic)
void sub_14133bfd0(struct s_14133bfd0_0 *a1, void *a2)
{
    struct s_14133bfd0_0 *v1;
    int32_t v2, v5;
    void *v3, *v7;
    uint64_t v4, v6, v8;

    __chkstk();
    if (*(uint64_u *)a2 != 0) {
        return;
    }
    v1 = a1;
    v2 = 0;
    v3 = a2;
    v4 = 0;
    v5 = 0;
    while (v1->f0x0_64 != 0) {
        v6 = v1->f0x20_64;
        if (v6 != 0) {
            if ((uint32_t)((fn_t)v6)() /* likely */ == 0) goto continue_b6;
        }
        *(uint128_u *)v3 = *(uint128_u *)v1;
        *(uint128_u *)(v3 + 16) = *(uint128_u *)((void *)v1 + 16);
        v2 = v2 + 1;
        v3 = v3 + 32;
    continue_b6:
        v4 = v4 + 1;
        v5 = v5 + 1;
        v1 = (void *)a1 + v4 * 40;
    }
    v7 = (void *)a1 + (int64_t)v5 * 40;
    v8 = ((int64_t)v2 << 5) + (uint64_t)a2;
    *(uint128_u *)v8 = *(uint128_u *)v7;
    *(uint128_u *)(v8 + 16) = *(uint128_u *)(v7 + 16);
    return;
}
