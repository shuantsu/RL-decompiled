/* sub_141815a40 @ 0x141815a40
 * 177 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141815a5e (indirect)
 *   0x141815aa8 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141815a40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141815a40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141815a40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141815a40_0) == 172, "");

struct s_141815a40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141815a40_2) == 16, "");

// 0x141815a40 sub_141815a40 (177 bytes)
// likely: that there is no result (heuristic)
void sub_141815a40(struct s_141815a40_0 *a1, void *a2, struct s_141815a40_2 *a3)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v4, v5, v6;

    if ((uint32_t)VCALL(a2, 4)(a2) /* likely */ != 0) {
        v1 = ((uint64_t)(uint32_t)VCALL(a2, 7)(a2) /* likely */ << 5) + (uint64_t)a1;
        v2 = (void *)(v1 + 256);
        v3 = *(uint32_u *)v2;
        if (v3 == 0 || a3->f0xc_32 > *(uint32_u *)(v1 + 260)) {
            v4 = a3->f0xc_32;
            *(uint32_u *)(v1 + 264) = v4;
            *(uint32_u *)(v1 + 260) = v4;
        }
        *(uint32_u *)v2 = v3 + 1;
        return;
    }
    v5 = a1->f0xa0_32;
    if (v5 == 0 || a3->f0xc_32 > a1->f0xa4_32) {
        v6 = a3->f0xc_32;
        a1->f0xa8_32 = v6;
        a1->f0xa4_32 = v6;
    }
    a1->f0xa0_32 = v5 + 1;
    return;
}
