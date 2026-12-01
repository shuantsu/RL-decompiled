/* sub_1415c0e30 @ 0x1415c0e30
 * 34 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c0e3c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415c0e30(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c0e30_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[52];
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[55];
            uint8_t f0x37_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0e30_32) == 56, "");

// 0x1415c0e30 sub_1415c0e30 (34 bytes)
// likely: that there is no result (heuristic)
void sub_1415c0e30(void *a1, uint64_t a2, uint32_t a3)
{
    struct s_1415c0e30_32 *v1;
    uint8_t v2;

    v1 = (struct s_1415c0e30_32 *)VCALL(a1, 20)(a1) /* likely */;
    v2 = v1->f0x37_8;
    v1->f0x34_32 = a3;
    v1->f0x37_8 = v2;
    return;
}
