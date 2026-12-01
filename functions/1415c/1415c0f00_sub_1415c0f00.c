/* sub_1415c0f00 @ 0x1415c0f00
 * 51 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c0f0c (indirect)
 * tail calls:
 *   sub_1413c4780
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021bb8 "inner"
 *   0x142021bcc "outer"
 * interface:
 *   signature: void sub_1415c0f00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c0f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0f00_32) == 25, "");

// 0x1415c0f00 sub_1415c0f00 (51 bytes)
// likely: that there is no result (heuristic)
void sub_1415c0f00(void *a1, void *a2)
{
    void *v1;

    if ((*(uint8_t *)(VCALL(a1, 20)(a1) /* likely */ + 24) & 0x20) != 0) {
        v1 = (void *)"inner";
    } else {
        v1 = (void *)"outer";
    }
    sub_1413c4780(a2, v1); return;
}
