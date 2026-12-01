/* class_1420a5f80::vf2 @ 0x1419758e0
 * name: class_1420a5f80::vf2 (vtable); C name class_1420a5f80__vf2
 * 79 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141975905 (indirect)
 *   0x141975910 (indirect)
 *   0x14197591e (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a5f80 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x1420a5f80 vtable_1420a5f80 [code]
 * interface:
 *   signature: void class_1420a5f80__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5f80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1419758e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419758e0_32) == 16, "");

// 0x1419758e0 class_1420a5f80__vf2 (79 bytes)
// likely: that there is no result (heuristic)
void class_1420a5f80__vf2(struct class_1420a5f80 *this, void *a2, void *a3)
{
    void *v1, *v2, *v4;
    uint64_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(this->f0x8_64 + 8);
    VCALL(v1, 14)(v1, &shadow_0, &shadow_1) /* likely */;
    v2 = (void *)shadow_0;
    v3 = VCALL(v2, 3)(v2) /* likely */;
    v4 = (void *)shadow_1;
    *(uint64_u *)a2 = v3;
    *(uint64_u *)a3 = VCALL(v4, 3)(v4) /* likely */;
    return;
}
