/* class_1420127d0::vf8 @ 0x1413f8b00
 * name: class_1420127d0::vf8 (vtable); C name class_1420127d0__vf8
 * 109 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f8b22 __intrinsic_setjmp (import)
 *   0x1413f8b34 sub_141688930
 *   0x1413f8b58 sub_141688d80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420127d0 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x1420127d0 vtable_1420127d0 [code]
 * interface:
 *   signature: i8@rax class_1420127d0__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420127d0; /* likely: a class, its layout is in types.h; fields used here: f0x3e8_64, f0x3f0_8 */

struct s_1413f8b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1008];
    uint8_t f0x3f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f8b00_32) == 1009, "");

// 0x1413f8b00 class_1420127d0__vf8 (109 bytes)
// likely: the result (heuristic)
int8_t class_1420127d0__vf8(struct class_1420127d0 *this, uint64_t a2)
{
    uint64_t v1;
    struct s_1413f8b00_32 *v2;
    uint8_t local_28[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    shadow_0 = (uint64_t)this;
    if ((this->f0x3f0_8 & 2) == 0) {
        if ((uint32_t)__intrinsic_setjmp(this->f0x3e8_64, local_28) /* likely */ == 0) {
            v1 = sub_141688d80(shadow_0 + 8);
            *(uint64_u *)shadow_1 = v1;
            return 1;
        }
        v2 = (struct s_1413f8b00_32 *)shadow_0;
        sub_14168b0f0((void *)v2 + 8);
        v2->f0x3f0_8 = v2->f0x3f0_8 & 0xfe;
        v2->f0x3f0_8 = v2->f0x3f0_8 | 2;
    }
    return 0;
}
