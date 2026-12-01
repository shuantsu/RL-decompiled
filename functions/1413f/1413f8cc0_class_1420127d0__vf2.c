/* class_1420127d0::vf2 @ 0x1413f8cc0
 * name: class_1420127d0::vf2 (vtable); C name class_1420127d0__vf2
 * 118 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f8cdd __intrinsic_setjmp (import)
 *   0x1413f8cef sub_141688930
 *   0x1413f8d19 sub_141688a10
 *   0x1413f8d22 sub_141688b70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420127d0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x1420127d0 vtable_1420127d0 [code]
 * interface:
 *   signature: i8@rax class_1420127d0__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420127d0; /* likely: a class, its layout is in types.h; fields used here: f0x3e8_64, f0x3f0_8 */

struct s_1413f8cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[960];
    uint8_t f0x3f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f8cc0_32) == 1009, "");

// 0x1413f8cc0 class_1420127d0__vf2 (118 bytes)
// likely: the result (heuristic)
int8_t class_1420127d0__vf2(struct class_1420127d0 *this)
{
    uint64_t v1;
    struct s_1413f8cc0_32 *v2;
    uint8_t local_28[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    if ((this->f0x3f0_8 & 2) != 0) {
        return 0;
    }
    v1 = __intrinsic_setjmp(this->f0x3e8_64, local_28) /* likely */;
    v2 = (struct s_1413f8cc0_32 *)shadow_0;
    if ((uint32_t)v1 == 0) {
        if (v2->f0x2c_32 != 202) {
            sub_141688a10((void *)v2 + 8, 1);
        }
        sub_141688b70((void *)v2 + 8);
        v2->f0x3f0_8 = v2->f0x3f0_8 | 1;
        return 1;
    }
    sub_14168b0f0((void *)v2 + 8);
    v2->f0x3f0_8 = v2->f0x3f0_8 & 0xfe;
    v2->f0x3f0_8 = v2->f0x3f0_8 | 2;
    return 0;
}
