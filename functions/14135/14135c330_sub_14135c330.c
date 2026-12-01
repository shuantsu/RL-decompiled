/* sub_14135c330 @ 0x14135c330
 * 215 bytes, 5 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135c373 sub_141395e60
 *   0x14135c3a0 sub_141395d20
 *   0x14135c3b2 EnterCriticalSection (import)
 *   0x14135c3d7 sub_141395d20
 *   0x14135c3e3 LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * interface:
 *   signature: i64@rax sub_14135c330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135c330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141395a70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135c330_0) == 208, "");

struct s_141406f10_2; /* likely: accessed elsewhere (types.h) */

struct s_1413964b0_1; /* likely: accessed elsewhere (types.h) */

struct s_141395a70_0; /* likely: accessed elsewhere (types.h) */

// 0x14135c330 sub_14135c330 (215 bytes)
// likely: the result (heuristic)
uint64_t sub_14135c330(struct s_14135c330_0 *a1, struct s_1413964b0_1 *a2, struct s_141406f10_2 *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint8_t local_28[32];

    v1 = a5;
    v2 = sub_141395e60(a1->f0xc8_64, a2, a3, a4, local_28, v1) /* likely */;
    if (v2 == 0) {
        if (v1 == 0) {
            v3 = *(uint64_u *)&g_14251fcb0 + 8;
            EnterCriticalSection(v3) /* likely */;
            v2 = sub_141395d20(a1->f0xc8_64, a2, a3, a4, local_28, 1);
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v2 = sub_141395d20(a1->f0xc8_64, a2, a3, a4, local_28, 1);
        }
    }
    return v2;
}
