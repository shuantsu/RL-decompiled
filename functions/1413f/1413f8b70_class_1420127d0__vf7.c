/* class_1420127d0::vf7 @ 0x1413f8b70
 * name: class_1420127d0::vf7 (vtable); C name class_1420127d0__vf7
 * 112 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f8b92 __intrinsic_setjmp (import)
 *   0x1413f8ba4 sub_141688930
 *   0x1413f8bd3 sub_141688aa0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420127d0 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x1420127d0 vtable_1420127d0 [code]
 * interface:
 *   signature: i8@rax class_1420127d0__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420127d0; /* likely: a class, its layout is in types.h; fields used here: f0x3e8_64, f0x3f0_8 */

struct s_1413f8b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1008];
    uint8_t f0x3f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f8b70_32) == 1009, "");

// 0x1413f8b70 class_1420127d0__vf7 (112 bytes)
// likely: the result (heuristic)
int8_t class_1420127d0__vf7(struct class_1420127d0 *this, uint64_t a2)
{
    struct s_1413f8b70_32 *v1;
    uint8_t local_28[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    shadow_0 = (uint64_t)this;
    if ((this->f0x3f0_8 & 2) == 0) {
        if ((uint32_t)__intrinsic_setjmp(this->f0x3e8_64, local_28) /* likely */ == 0) {
            sub_141688aa0(shadow_0 + 8, &shadow_1, 1) /* likely */;
            return 1;
        }
        v1 = (struct s_1413f8b70_32 *)shadow_0;
        sub_14168b0f0((void *)v1 + 8);
        v1->f0x3f0_8 = v1->f0x3f0_8 & 0xfe;
        v1->f0x3f0_8 = v1->f0x3f0_8 | 2;
    }
    return 0;
}
