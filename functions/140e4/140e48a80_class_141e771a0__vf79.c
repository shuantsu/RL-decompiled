/* class_141e771a0::vf79 @ 0x140e48a80
 * name: class_141e771a0::vf79 (vtable); C name class_141e771a0__vf79
 * 149 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e48ad7 sub_1403a9c70
 *   0x140e48aea (indirect)
 *   0x140e48afa (indirect)
 * tail calls:
 *   sub_140e6ea80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142512d80 g_142512d80 read 8
 * class: class_141e771a0 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141e771a0 vtable_141e771a0 [code]
 * interface:
 *   signature: void class_141e771a0__vf79(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e771a0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_140e48a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e48a80_32) == 92, "");

// 0x140e48a80 class_141e771a0__vf79 (149 bytes)
// likely: that there is no result (heuristic)
void class_141e771a0__vf79(struct class_141e771a0 *this, uint128_t a2)
{
    struct s_140e48a80_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    shadow_0_4 = 0;
    v1 = (struct s_140e48a80_32 *)this->f0x20_64;
    if (v1 == NULL || (v1->f0x58_32 >> 17) & 1) {
        v2 = (void *)(uint64_t)this->vt;
        v3 = *(uint64_u *)&g_142512d80;
        shadow_0 = a2;
        v4 = *(uint64_u *)(v2 + 536);
        ((fn_t)v4)(this, sub_1403a9c70(this, v3, 0), &shadow_0, 0) /* likely */;
    }
    this->vt->vf70_DumpTempAllocsToFile(this, a2) /* likely */;
    sub_140e6ea80(this, a2); return;
}
