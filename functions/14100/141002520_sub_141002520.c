/* sub_141002520 @ 0x141002520
 * 258 bytes, 17 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141002545 sub_141034890
 *   0x141002559 (indirect)
 *   0x141002566 (indirect)
 *   0x141002579 sub_141034d50
 *   0x141002587 (indirect)
 *   0x141002594 (indirect)
 *   0x1410025fc (indirect)
 *   0x141002610 (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141002520(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141034890_1; /* likely: accessed elsewhere (types.h) */

struct s_141002520_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* struct s_141002520_0 * */
    uint8_t _pad_0x78[24];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002520_0) == 152, "");

struct s_141002520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002520_32) == 49, "");

// 0x141002520 sub_141002520 (258 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_141002520(struct s_141002520_0 *a1, uint8_t a2, struct s_141034890_1 *a3, uint64_t a4)
{
    void *v1, *v4, *v6;
    struct s_141002520_32 *v2;
    struct s_141002520_0 *v3;
    uint32_t v5;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = (void *)a1 + 176;
    v2 = (struct s_141002520_32 *)sub_141034890(v1, a3, a1, (a4 & 0xffffffffffffff00) | 1) /* likely */;
    if (v2 != NULL) {
        v2->f0x30_8 = a2;
    }
    if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ != 0) {
        VCALL(a1, 15)(a1) /* likely */;
    }
    if (a3 == NULL) {
        sub_141034d50(v1, a2);
    }
    if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ == 0) {
        v3 = a1;
    } else if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ == 10) {
        v3 = a1;
    } else if (a1->f0x70_64 == 0) {
        v3 = a1;
    } else {
        v3 = a1;
        while ((v3->f0x90_64 & 0x3000000000000) == 0) {
            v3 = (struct s_141002520_0 *)v3->f0x70_64;
            if (v3->f0x70_64 == 0) break;
        }
    }
    v4 = (void *)v3->f0x50_64;
    *(uint32_u *)shadow_0 = 0;
    *(uint8_t *)shadow_0 = 49;
    v5 = *(uint32_u *)shadow_0;
    if (v4 != NULL) {
        if ((*(uint64_u *)v4 >> 49) & 1) {
            return;
        }
    }
    v6 = (void *)v3->f0x28_64;
    *(uint32_u *)shadow_0 = v5;
    if ((uint8_t)VTCALL(v6, 3)((void *)v3 + 40, shadow_0) /* likely */ != 0) {
        return;
    }
    VCALL(a1, 28)(a1, a2, a3) /* likely */;
    return;
}
