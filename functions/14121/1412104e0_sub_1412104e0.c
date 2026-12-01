/* sub_1412104e0 @ 0x1412104e0
 * 60 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412104e7 __chkstk
 *   0x1412104f5 sub_141202f20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412104e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412104e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412104e0_0) == 180, "");

struct class_14200cf98; /* likely: a class, its layout is in types.h */

struct s_141202f20_1; /* likely: accessed elsewhere (types.h) */

// 0x1412104e0 sub_1412104e0 (60 bytes)
// likely: the result (heuristic)
int32_t sub_1412104e0(struct s_1412104e0_0 *a1, struct s_141202f20_1 *a2, struct class_14200cf98 *a3)
{
    uint32_t v1;

    __chkstk();
    v1 = (uint32_t)sub_141202f20(a3, a2);
    if (v1 == 0) {
        return 1;
    }
    if (v1 != 29) {
        a1->f0xb0_32 = v1;
    }
    return 0;
}
