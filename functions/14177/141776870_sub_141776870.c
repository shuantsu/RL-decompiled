/* sub_141776870 @ 0x141776870
 * 217 bytes, 1 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141776898 (indirect)
 *   0x1417768b3 (indirect)
 *   0x1417768ce (indirect)
 *   0x1417768e9 (indirect)
 *   0x141776904 (indirect)
 *   0x14177690e sub_141776ec0
 *   0x14177691a sub_141776ec0
 *   0x14177693b (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141776870(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141776870_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[28];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776870_0) == 60, "");

// 0x141776870 sub_141776870 (217 bytes)
// likely: that there is no result (heuristic)
void sub_141776870(struct s_141776870_0 *a1, void *a2)
{
    void *v1;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    *(uint8_t *)shadow_0 = a1->f0x0_8;
    VCALL(a2, 3)(a2, shadow_0, 1) /* likely */;
    *(uint32_u *)shadow_0 = a1->f0x4_32;
    VCALL(a2, 3)(a2, shadow_0, 4) /* likely */;
    *(uint32_u *)shadow_0 = a1->f0x8_32;
    VCALL(a2, 3)(a2, shadow_0, 4) /* likely */;
    *(uint32_u *)shadow_0 = a1->f0x10_32;
    VCALL(a2, 3)(a2, shadow_0, 4) /* likely */;
    *(uint32_u *)shadow_0 = a1->f0x18_32;
    VCALL(a2, 3)(a2, shadow_0, 4) /* likely */;
    sub_141776ec0(a2, (void *)a1 + 32);
    sub_141776ec0(a2, (void *)a1 + 44);
    v1 = *(ptr_u *)a2;
    *(uint32_u *)shadow_0 = a1->f0x38_32;
    VTCALL(v1, 3)(a2, shadow_0, 4) /* likely */;
    return;
}
