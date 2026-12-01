/* class_141d61c48::vf13 @ 0x140b9b810
 * name: class_141d61c48::vf13 (vtable); C name class_141d61c48__vf13
 * 185 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9b82b sub_1403b6a50
 *   0x140b9b85f (indirect)
 *   0x140b9b87d (indirect)
 *   0x140b9b891 (indirect)
 *   0x140b9b89b (indirect)
 *   0x140b9b8bc (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d61c48 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141d61c48 vtable_141d61c48 [code]
 * interface:
 *   signature: i64@rax class_141d61c48__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d61c48; /* likely: a class, its layout is in types.h */

struct s_140b9b810_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b810_1) == 84, "");

// 0x140b9b810 class_141d61c48__vf13 (185 bytes)
// likely: the result (heuristic)
uint64_t class_141d61c48__vf13(struct class_141d61c48 *this, struct s_140b9b810_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v7, v8;
    int32_t v4, v5;
    void *v6;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    sub_1403b6a50(this, a2);
    v1 = a2->f0x50_32;
    *(uint32_u *)shadow_1 = 0;
    if (v1 == 0) {
        v2 = VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
    } else {
        v3 = (uint64_t)&shadow_1[3];
        v4 = 3;
        do {
            v2 = VCALL(a2, 1)(a2, v3, 1) /* likely */;
            v5 = v4 - 1;
            v3 = v3 - 1;
            v4 = v5;
        } while (v4 > -1);
    }
    if (a2->f0x18_32 != 0) {
        v6 = (void *)a2->f0x0_64;
        v7 = *(int32_u *)shadow_1;
        v8 = VTCALL(v6, 11)(a2) /* likely */;
        v2 = VTCALL(v6, 14)(a2, v7 + v8) /* likely */;
    }
    if ((int32_t)a2->f0x8_32 <= 599) {
        v2 = this->vt->vf79(this) /* likely */;
    }
    return v2;
}
