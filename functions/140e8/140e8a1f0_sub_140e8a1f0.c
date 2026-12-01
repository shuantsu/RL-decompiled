/* sub_140e8a1f0 @ 0x140e8a1f0
 * 130 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8a225 (indirect)
 *   0x140e8a231 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e8a1f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e8a1f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8a1f0_1) == 48, "");

struct s_140e8a1f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* pointer */
    uint8_t _pad_0x290[240];
    uint8_t f0x380_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8a1f0_0) == 897, "");

// 0x140e8a1f0 sub_140e8a1f0 (130 bytes)
// likely: that there is no result (heuristic)
void sub_140e8a1f0(struct s_140e8a1f0_0 *a1, struct s_140e8a1f0_1 *a2, void *a3)
{
    void *v1, *v2, *v4;
    uint64_t v3, v5;
    uint8_t v6;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (void *)a1->f0x288_64;
    v5 = VCALL(v4, 263)(v4) /* likely */;
    v6 = a1->f0x380_8;
    if (v6 != 1) {
        if (v6 != 2 || (uint32_t)v5 == 0) {
            *(uint32_u *)a3 = 0;
            return;
        }
    } else if ((uint32_t)v5 != 0) {
        *(uint32_u *)a3 = 0;
        return;
    }
    *(uint32_u *)a3 = 1;
    return;
}
