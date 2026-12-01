/* sub_1411c2570 @ 0x1411c2570
 * 104 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c2577 __chkstk
 *   0x1411c25b7 sub_1412058f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411c2570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412058f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411c2570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c2570_0) == 28, "");

// 0x1411c2570 sub_1411c2570 (104 bytes)
// likely: the result (heuristic)
int32_t sub_1411c2570(struct s_1411c2570_0 *a1, struct s_1412058f0_0 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    __chkstk();
    v1 = a1->f0x18_32;
    if ((v1 & 0xff000000) != 0x3000000) {
        *(uint64_u *)a3 = 0;
        return 1;
    }
    v2 = sub_1412058f0(a2, (uint16_t)v1, 2);
    if ((uint32_t)v2 != 0) {
        *(uint64_u *)a3 = 2;
        return 1;
    }
    return v2;
}
