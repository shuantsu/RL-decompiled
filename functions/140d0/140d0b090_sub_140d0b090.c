/* sub_140d0b090 @ 0x140d0b090
 * 93 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0b0be (indirect)
 *   0x140d0b0cf (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250dd30 g_14250dd30 read 8
 * interface:
 *   signature: i64@rax sub_140d0b090(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d0b090_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0b090_1) == 48, "");

// 0x140d0b090 sub_140d0b090 (93 bytes)
// likely: the result (heuristic)
uint64_t sub_140d0b090(uint64_t a1, struct s_140d0b090_1 *a2, void *a3)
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
        v2 = (void *)((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = *(ptr_u *)&g_14250dd30;
    if (v4 == NULL) {
        *(uint8_t *)a3 = 0;
        return (uint64_t)v2;
    }
    v5 = VCALL(v4, 18)(v4) /* likely */;
    v6 = ((uint8_t)v5 != 0) + 1;
    *(uint8_t *)a3 = v6;
    return (v5 & 0xffffffffffffff00) | v6;
}
