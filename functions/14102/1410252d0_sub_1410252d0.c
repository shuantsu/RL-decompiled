/* sub_1410252d0 @ 0x1410252d0
 * 170 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410252fd sub_141034890
 *   0x141025314 sub_1410258e0
 *   0x141025337 sub_141034c40
 *   0x14102534e (indirect)
 *   0x141025364 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410252d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410252d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410252d0_0) == 176, "");

struct s_1410252d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1];
    uint8_t f0x5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410252d0_32) == 6, "");

// 0x1410252d0 sub_1410252d0 (170 bytes)
// likely: that there is no result (heuristic)
void sub_1410252d0(struct s_1410252d0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    void *v1;
    uint64_t v2;
    struct s_1410252d0_32 *v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a1 + 192;
    v2 = sub_141034890(v1, 0, 0, (a4 & 0xffffffffffffff00) | 1) /* likely */;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1410252d0_32 *)sub_1410258e0(v2 + 32, (uint8_t)a2, shadow_0);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 != a3 || v3->f0x5_8 != (uint8_t)a4) {
        if ((uint8_t)sub_141034c40(v1, (uint8_t)a2, a3, (uint8_t)a4) != 0) {
            VCALL(&a1->f0xa8_64, 2)((void *)a1 + 168) /* likely */;
            VCALL(&a1->f0xa8_64, 1)((void *)a1 + 168, a2, 0) /* likely */;
        }
    }
    return;
}
