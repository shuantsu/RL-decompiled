/* sub_140fd27f0 @ 0x140fd27f0
 * 119 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd2818 sub_140fceed0
 *   0x140fd2832 sub_140fd9050
 *   0x140fd284f SetEvent (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fcd0 g_14238fcd0 write 1
 *   0x1425184c4 g_1425184c4 write 1
 *   0x1425184d8 g_1425184d8 read 8
 *   0x142518500 g_142518500 read 8
 * interface:
 *   signature: i32@rax sub_140fd27f0(i8 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd27f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd27f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd27f0_32) == 32, "");

// 0x140fd27f0 sub_140fd27f0 (119 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_140fd27f0(uint8_t a1, uint64_t a2)
{
    struct s_140fd27f0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_142518500;
    v2 = 1;
    for (; v1 != NULL; v1 = v1->f0x18_64) {
        v3 = sub_140fceed0(v1, 0);
        if (v2 == 1) {
            v2 = (uint32_t)v3 != v2 ? (uint32_t)v3 : v2;
        }
    }
    sub_140fd9050(0);
    v4 = *(uint64_u *)&g_1425184d8;
    *(uint8_t *)&g_14238fcd0 = a1;
    *(uint8_t *)&g_1425184c4 = v2 == 1;
    SetEvent(v4) /* likely */;
    return v2;
}
