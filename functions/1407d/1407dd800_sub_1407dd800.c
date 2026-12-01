/* sub_1407dd800 @ 0x1407dd800
 * 92 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407dd81b sub_14094d1d0
 *   0x1407dd83e (indirect)
 *   0x1407dd84b (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca09e8 u"Fixing up mesh"
 * globals:
 *   0x1422dbfe4 g_1422dbfe4 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fe0f4 g_1424fe0f4 read 4
 *   0x1424fe0f8 g_1424fe0f8 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1407dd800(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407dd800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd800_0) == 928, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407dd800 sub_1407dd800 (92 bytes)
// likely: the result (heuristic)
int32_t sub_1407dd800(struct s_1407dd800_0 *a1)
{
    void *v1, *v2;

    if (*(uint32_u *)&g_1422dbfe4 != 0) {
        sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
        v1 = *(ptr_u *)&g_1423b8e70;
        VCALL(v1, 8)(v1, *(uint32_u *)&g_1424fe0f8, *(uint32_u *)&g_1424fe0f4, u"Fixing up mesh") /* likely */;
        v2 = (void *)a1->f0x398_64;
        VCALL(v2, 78)(v2) /* likely */;
    }
    return 1;
}
