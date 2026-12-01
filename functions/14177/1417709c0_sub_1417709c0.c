/* sub_1417709c0 @ 0x1417709c0
 * 106 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417709e3 sub_141793820
 *   0x1417709e9 sub_141747170
 *   0x1417709f7 (indirect)
 *   0x141770a15 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417709c0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417709c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141793820_0 * */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417709c0_0) == 40, "");

struct s_141793820_0; /* likely: accessed elsewhere (types.h) */

// 0x1417709c0 sub_1417709c0 (106 bytes)
// likely: that there is no result (heuristic)
void sub_1417709c0(struct s_1417709c0_0 *a1)
{
    struct s_141793820_0 *v1;
    void *v2, *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (struct s_141793820_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_141793820(v1);
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, v1) /* likely */;
        a1->f0x18_64 = 0;
    }
    v3 = (void *)a1->f0x20_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1) /* likely */;
        a1->f0x20_64 = 0;
    }
    return;
}
