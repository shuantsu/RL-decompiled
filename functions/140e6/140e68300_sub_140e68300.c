/* sub_140e68300 @ 0x140e68300
 * 104 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e68340 (indirect)
 *   0x140e68353 sub_140e6ef00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e68300(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e68300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e68300_0) == 9, "");

// 0x140e68300 sub_140e68300 (104 bytes)
// likely: that there is no result (heuristic)
void sub_140e68300(struct s_140e68300_0 *a1, uint128_t a2)
{
    void *v1, *v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((a1->f0x8_8 & 2) != 0) {
        v1 = (void *)a1 - 128;
        v2 = *(ptr_u *)v1;
        shadow_0 = a2;
        shadow_2 = 0;
        VTCALL(v2, 69)(v1, 0, (void *)a1 + 16, &shadow_0, 0) /* likely */;
    }
    if (*(int32_u *)((void *)a1 - 8) >= 1) {
        sub_140e6ef00((void *)a1 - 128, a2);
    }
    return;
}
