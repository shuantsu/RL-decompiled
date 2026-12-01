/* class_141ed58c8::vf78 @ 0x140f23270
 * name: class_141ed58c8::vf78 (vtable); C name class_141ed58c8__vf78
 * 192 bytes, 5 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f232b0 (indirect)
 *   0x140f232f7 (indirect)
 * tail calls:
 *   sub_14046ae00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ed58c8 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141ed58c8 vtable_141ed58c8 [code]
 * interface:
 *   signature: void class_141ed58c8__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f23270_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23270_1) == 16, "");

struct class_141ed58c8; /* likely: a class, its layout is in types.h; fields used here: f0x80_8, f0x80_32, f0x81_8, f0x82_8, f0x83_8 */

// 0x140f23270 class_141ed58c8__vf78 (192 bytes)
// likely: that there is no result (heuristic)
void class_141ed58c8__vf78(struct class_141ed58c8 *this, struct s_140f23270_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    if ((a2->f0xc_32 & 0x7fffffff) >= 8) {
        sub_14046ae00(a2, (void *)this + 128) /* likely */; return;
    }
    if ((uint32_t)VCALL(a2, 2)(a2, 1) /* likely */ != 0) {
        v1 = (void *)a2->f0x0_64;
        *(uint32_u *)shadow_1 = ((((((uint32_t)this->f0x83_8 << 8) | this->f0x82_8) << 8) | this->f0x81_8) << 8) | this->f0x80_8;
        VTCALL(v1, 4)(a2, shadow_1, 0x7fffffff) /* likely */;
        v2 = *(uint32_u *)shadow_1;
        *(uint8_t *)&shadow_1[2] = (uint8_t)(v2 >> 16);
        *(uint8_t *)shadow_1 = v2;
        *(uint8_t *)&shadow_1[3] = (uint8_t)(v2 >> 24);
        *(uint8_t *)&shadow_1[1] = (uint8_t)(v2 >> 8);
        this->f0x80_32 = *(uint32_u *)shadow_1;
    }
    return;
}
