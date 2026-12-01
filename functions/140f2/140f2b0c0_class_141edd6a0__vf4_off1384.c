/* class_141edd6a0::vf4_off1384 @ 0x140f2b0c0
 * name: class_141edd6a0::vf4_off1384 (vtable); C name class_141edd6a0__vf4_off1384
 * 155 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2b0e8 sub_140f22550
 *   0x140f2b114 sub_140f587c0
 *   0x140f2b136 sub_1403a9c70
 *   0x140f2b149 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425168a8 g_1425168a8 read 8
 * class: class_141edd6a0 (slot 4 of its table at +0x568, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 4 of 0x141eddf00 vtable_141eddf00 [code]
 * interface:
 *   signature: void class_141edd6a0__vf4_off1384(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f2b0c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[308];
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2b0c0_0) == 560, "");

// 0x140f2b0c0 class_141edd6a0__vf4_off1384 (155 bytes)
// likely: that there is no result (heuristic)
void class_141edd6a0__vf4_off1384(struct s_140f2b0c0_0 *a1, float a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a1 - 1384;
    if (*(uint8_t *)((void *)a1 - 1181) == 1) {
        sub_140f22550(v1);
    }
    v2 = a1->f0xf0_32;
    if (((uint8_t)v2 & 2) != 0 && a1->f0x228_64 != 0) {
        a1->f0xf0_32 = v2 & 0xfffffffd;
        sub_140f587c0(v1, (void *)a1 + 184);
    }
    v3 = *(ptr_u *)v1;
    v4 = *(uint64_u *)&g_1425168a8;
    shadow_1 = as_u32(a2);
    v5 = *(uint64_u *)(v3 + 536);
    ((fn_t)v5)(v1, sub_1403a9c70(v1, v4, 0), &shadow_1, 0) /* likely */;
    return;
}
