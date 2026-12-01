/* sub_1407e34c0 @ 0x1407e34c0
 * 65 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e34e7 (indirect)
 *   0x1407e34f1 sub_1407f38e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca09a0 u"Splitting mesh around path objects"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fe0f4 g_1424fe0f4 read 4
 *   0x1424fe0f8 g_1424fe0f8 read 4
 * interface:
 *   signature: i32@rax sub_1407e34c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, xmm7, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407e34c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407a6370_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e34c0_0) == 928, "");

struct s_1407a6370_0; /* likely: accessed elsewhere (types.h) */

// 0x1407e34c0 sub_1407e34c0 (65 bytes)
// likely: the result (heuristic)
int32_t sub_1407e34c0(struct s_1407e34c0_0 *a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_1423b8e70;
    VCALL(v1, 8)(v1, *(uint32_u *)&g_1424fe0f8, *(uint32_u *)&g_1424fe0f4, u"Splitting mesh around path objects") /* likely */;
    sub_1407f38e0(a1->f0x398_64);
    return 1;
}
