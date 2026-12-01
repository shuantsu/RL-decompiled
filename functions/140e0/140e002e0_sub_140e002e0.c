/* sub_140e002e0 @ 0x140e002e0
 * 99 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e0030e (indirect)
 *   0x140e0031c sub_14094c290
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140e002e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e002e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e002e0_1) == 48, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

// 0x140e002e0 sub_140e002e0 (99 bytes)
// likely: the result (heuristic)
uint64_t sub_140e002e0(uint64_t a1, struct s_140e002e0_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_14094c290_0 *v4;
    uint32_t v5;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        v2 = (void *)((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = *(ptr_u *)&g_1424ffc98;
    if (v4 != NULL) {
        v5 = (uint32_t)sub_14094c290(v4);
        v2 = (void *)(uint64_t)(v5 - 1);
        if (v5 == 1 || v5 == 2) {
            *(uint32_u *)a3 = 1;
            return (uint64_t)v2;
        }
    }
    *(uint32_u *)a3 = 0;
    return (uint64_t)v2;
}
