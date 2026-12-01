/* class_1420127d0::vf4 @ 0x1413f8670
 * name: class_1420127d0::vf4 (vtable); C name class_1420127d0__vf4
 * 100 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f8693 __intrinsic_setjmp (import)
 *   0x1413f86a5 sub_141688930
 *   0x1413f86c0 sub_141688940
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420127d0 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x1420127d0 vtable_1420127d0 [code]
 * interface:
 *   signature: i8@rax class_1420127d0__vf4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420127d0; /* likely: a class, its layout is in types.h; fields used here: f0x3e8_64, f0x3f0_8 */

struct s_1413f8670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1008];
    uint8_t f0x3f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f8670_32) == 1009, "");

// 0x1413f8670 class_1420127d0__vf4 (100 bytes)
// likely: the result (heuristic)
int8_t class_1420127d0__vf4(struct class_1420127d0 *this)
{
    uint8_t v1;
    uint64_t v2;
    struct s_1413f8670_32 *v3;
    void *v4;
    uint8_t local_28[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    v1 = this->f0x3f0_8;
    if ((v1 & 2) != 0) {
        return 0;
    }
    if ((v1 & 1) != 0) {
        v2 = __intrinsic_setjmp(this->f0x3e8_64, local_28) /* likely */;
        v3 = (struct s_1413f8670_32 *)shadow_0;
        v4 = (void *)v3 + 8;
        if ((uint32_t)v2 != 0) {
            sub_14168b0f0(v4);
            v3->f0x3f0_8 = v3->f0x3f0_8 & 0xfe;
            v3->f0x3f0_8 = v3->f0x3f0_8 | 2;
            return 0;
        }
        sub_141688940(v4);
        v3->f0x3f0_8 = v3->f0x3f0_8 & 0xfe;
    }
    return 1;
}
