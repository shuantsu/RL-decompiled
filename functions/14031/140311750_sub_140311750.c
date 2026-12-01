/* sub_140311750 @ 0x140311750
 * 117 bytes, 10 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140311763 wcschr (import)
 *   0x140311789 wcschr (import)
 *   0x1403117a0 wcschr (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b544e4 g_141b544e4 addr
 * interface:
 *   signature: i64@rax sub_140311750(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140311750_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140311750_32) == 4, "");

// 0x140311750 sub_140311750 (117 bytes)
// likely: the result (heuristic)
uint64_t sub_140311750(uint64_t a1)
{
    struct s_140311750_32 *v1;
    void *v2;

    if (a1 == 0) {
        return (uint64_t)&g_141b544e4;
    }
    v1 = (struct s_140311750_32 *)wcschr(a1, 96) /* likely */;
    if (v1 == NULL) {
        return a1;
    }
    if ((uint64_t)v1 > a1 && *(uint16_u *)((void *)v1 - 2) == 92) {
        if (v1->f0x2_16 != 0) {
            v1 = (struct s_140311750_32 *)wcschr((void *)v1 + 2, 96) /* likely */;
            if (v1 == NULL) {
                return a1;
            }
        }
    }
    v1->f0x0_16 = 37;
    v2 = (void *)wcschr(v1, 126) /* likely */;
    if (v2 != NULL) {
        *(uint16_u *)v2 = 115;
    }
    return a1;
}
