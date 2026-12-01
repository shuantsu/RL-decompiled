/* sub_140dba4f0 @ 0x140dba4f0
 * 98 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dba51f (indirect)
 *   0x140dba541 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140dba4f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dba4f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140dba4f0_32 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dba4f0_0) == 56, "");

struct s_140dba4f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dba4f0_32) == 176, "");

// 0x140dba4f0 sub_140dba4f0 (98 bytes)
// likely: that there is no result (heuristic)
void sub_140dba4f0(struct s_140dba4f0_0 *a1)
{
    struct s_140dba4f0_32 *v1;
    void *v2, *v3, *v5;
    uint64_t v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140dba4f0_32 *)a1->f0x28_64;
    shadow_0 = 0;
    v2 = (void *)v1->f0xa0_64;
    v3 = *(ptr_u *)v2;
    a1->f0x30_64 = 0;
    VTCALL(v3, 24)(v2, &shadow_0, (void *)a1 + 48) /* likely */;
    v4 = a1->f0x30_64;
    if (v4 != 0) {
        v5 = *(ptr_u *)(a1->f0x28_64 + 168);
        if (v5 != NULL) {
            VCALL(v5, 28)(v5, v4) /* likely */;
        }
    }
    return;
}
