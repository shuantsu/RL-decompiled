/* sub_1416f8f50 @ 0x1416f8f50
 * 233 bytes, 13 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f8f85 (indirect)
 *   0x1416f8f9a (indirect)
 *   0x1416f8faf (indirect)
 *   0x1416f8fd8 (indirect)
 *   0x1416f8fe1 (indirect)
 *   0x1416f9016 memcpy (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8770 g_1423a8770 read 8
 * interface:
 *   signature: i64@rax sub_1416f8f50(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f8f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f8f50_32) == 40, "");

// 0x1416f8f50 sub_1416f8f50 (233 bytes)
// likely: the result (heuristic)
uint64_t sub_1416f8f50(void *a1, void *a2, uint8_t a3)
{
    struct s_1416f8f50_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_1416f8f50_32 *)((fn_t)*(uint64_u *)&g_1423a8770)(1, 48) /* likely */;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((fn_t)*(uint64_u *)&g_1423a8770)(1, 110) /* likely */;
    v1->f0x20_64 = v2;
    if (v2 != 0) {
        *(uint16_u *)v2 = 1;
        v3 = 0xffffffffffffffff;
        for (;;) {
            v4 = v3 + 1;
            if (*(uint8_t *)(a1 + v4) != 0) {
                v3 = v4;
            } else {
                break;
            }
        }
        v5 = v3 + 2;
        if (v5 >= 109) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x20_64, __noarg, v5) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
            *(uint8_t *)a2 = 1;
            return 0;
        }
        v1->f0x4_32 = 1;
        v1->f0x8_32 = 1;
        v1->f0x10_32 = (uint32_t)(v3 + 4) & 0x7fffffff;
        if (a3 == 0) {
            v6 = (void *)(v2 + 2);
            v4 = v5;
        } else {
            v6 = (void *)(v2 + 3);
        }
        memcpy(v6, a1, v4) /* likely */;
        return (uint64_t)v1;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
    return 0;
}
