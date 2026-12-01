/* sub_14159dbe0 @ 0x14159dbe0
 * 98 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159dc0c (indirect)
 *   0x14159dc1f __security_check_cookie
 *   0x14159dc37 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14159dbe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159dbe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159dbe0_0) == 96, "");

struct s_14159dbe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159dbe0_32) == 16, "");

// 0x14159dbe0 sub_14159dbe0 (98 bytes)
// likely: that there is no result (heuristic)
void sub_14159dbe0(struct s_14159dbe0_0 *a1, void *a2)
{
    void *v1;
    struct s_14159dbe0_32 *v2;
    uint8_t local_28[16];

    v1 = (void *)a1->f0x48_64;
    if (v1 == NULL) {
        *(uint32_u *)a2 = a1->f0x5c_32;
        return;
    }
    v2 = (struct s_14159dbe0_32 *)VCALL(v1, 6)(v1, local_28) /* likely */;
    *(uint32_u *)a2 = v2->f0xc_32 - v2->f0x4_32;
    return;
}
