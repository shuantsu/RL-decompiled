/* sub_14152c520 @ 0x14152c520
 * 153 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152c53d (indirect)
 *   0x14152c56e (indirect)
 *   0x14152c583 sub_141533150
 *   0x14152c595 (indirect)
 *   0x14152c5a4 sub_1414e77a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14152c520(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14152c520_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c520_0) == 16, "");

struct s_14152c520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14152c520_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c520_32) == 240, "");

struct s_14152c520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14152c520_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c520_33) == 48, "");

struct s_14152c520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c520_34) == 32, "");

// 0x14152c520 sub_14152c520 (153 bytes)
// likely: that there is no result (heuristic)
void sub_14152c520(struct s_14152c520_0 *a1, void *a2)
{
    void *v1, *v2, *v3;
    uint64_t v4;
    uint8_t local_28;

    v1 = (void *)a1->f0x0_64;
    local_28 = 0;
    v2 = (void *)(VTCALL(v1, 30)(a1) /* likely */ + 232);
    if ((uint8_t)VCALL(a2, 11)(a2, v2, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v2 + 40) + 24) + 928, &local_28) /* likely */ != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = sub_141533150(&local_28, 0);
        VTCALL(v3, 13)((void *)a1 + 8, v2, v4) /* likely */;
    }
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return;
}
