/* sub_140577820 @ 0x140577820
 * 118 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140577837 sub_140575d80
 *   0x14057784c sub_1405782f0
 *   0x140577854 sub_140566450
 *   0x14057788b sub_1402edc70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bfc570 u"MinTextureResidentMipCount"
 *   0x141bfc5a8 u"TextureStreaming"
 * globals:
 *   0x1422c207c g_1422c207c arg
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x1423baf00 g_1423baf00 arg
 * interface:
 *   signature: void sub_140577820(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140577820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1220];
    uint32_t f0x4c4_32;
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140577820_0) == 1228, "");

struct s_140575d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x140577820 sub_140577820 (118 bytes)
// likely: that there is no result (heuristic)
void sub_140577820(struct s_140577820_0 *a1, uint32_t a2)
{
    uint8_t local_18[16];

    a1->f0x4c8_32 = a2;
    sub_1405782f0(a1, sub_140575d80(local_18, __noarg, 0), &g_1423baf00, 0);
    sub_140566450(a1);
    a1->f0x4c4_32 = 1;
    sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"TextureStreaming", u"MinTextureResidentMipCount", &g_1422c207c, &g_1423b9700);
    return;
}
