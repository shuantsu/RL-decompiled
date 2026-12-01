/* sub_140f92c10 @ 0x140f92c10
 * 136 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f92c2d void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f92c4a memcpy (import)
 *   0x140f92c4f sub_14028af20
 *   0x140f92c64 sub_140fb7250
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax sub_140f92c10(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f92c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f92c10_32) == 16, "");

struct s_140f92c10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f92c10_33) == 184, "");

// 0x140f92c10 sub_140f92c10 (136 bytes)
// likely: the result (heuristic)
int32_t sub_140f92c10(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v5;
    uint16_t v3;
    struct s_140f92c10_32 *v4;
    uint32_t v6;

    v1 = a2;
    v2 = AK__MemoryMgr__Malloc(0, v1) /* likely */;
    if (v2 != 0) {
        memcpy(v2, a1, v1) /* likely */;
        v3 = (uint16_t)sub_14028af20();
        v4 = (struct s_140f92c10_32 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 43, v3);
        v4->f0x4_64 = v2;
        v4->f0xc_32 = a2;
        v5 = *(uint64_u *)&g_142517c30 + 180;
        *(uint32_u *)v5 = *(uint32_u *)v5 - 1;
        v6 = 1;
    } else {
        v6 = 52;
    }
    return v6;
}
