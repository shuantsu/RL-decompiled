/* sub_1410a0ae0 @ 0x1410a0ae0
 * 115 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a0b06 sub_1410a1b90
 *   0x1410a0b12 sub_1410a0b60
 *   0x1410a0b2e sub_1410a1c50
 *   0x1410a0b40 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410a0ae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a0ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[98];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[101];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0ae0_0) == 201, "");

// 0x1410a0ae0 sub_1410a0ae0 (115 bytes)
// likely: that there is no result (heuristic)
void sub_1410a0ae0(struct s_1410a0ae0_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2, v3;
    void *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x62_8;
    a1->f0xc8_8 = a1->f0xc8_8 & 0xfe;
    if ((v1 & 0xf) > 1) {
        return;
    }
    v2 = (uint32_t)sub_1410a1b90(a1);
    v3 = sub_1410a0b60(a1, v2);
    shadow_0 = v3;
    if (v3 != 0) {
        sub_1410a1c50(a1, v2, a2, &shadow_0);
        v4 = (void *)shadow_0;
        if (v4 != NULL) {
            VCALL(v4, 13)(v4) /* likely */;
        }
    }
    return;
}
