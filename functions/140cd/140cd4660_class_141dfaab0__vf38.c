/* class_141dfaab0::vf38 @ 0x140cd4660
 * name: class_141dfaab0::vf38 (vtable); C name class_141dfaab0__vf38
 * 314 bytes, 10 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd46b2 sub_1404503d0
 *   0x140cd46cf (indirect)
 *   0x140cd46ef (indirect)
 *   0x140cd4747 (indirect)
 *   0x140cd4753 sub_14043a6e0
 *   0x140cd476d (indirect)
 *   0x140cd4781 (indirect)
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dfaab0 (slot 38, overrides _purecall) [likely]
 * vtable slots:
 *   slot 38 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: ? class_141dfaab0__vf38(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x258_32, f0x45e8_64 */

// 0x140cd4660 class_141dfaab0__vf38 (314 bytes)
__regs_t class_141dfaab0__vf38(struct class_141dfaab0 *this)
{
    uint32_t v1, v2;
    void *v3, *v5, *v8, *v9, *v10;
    uint64_t v4, v6, v7, v12;
    uint128_t v11;
    uint32_t local_48;
    uint128_t local_44;
    uint32_t local_34;
    uint128_t local_30;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x10_8 & 8) == 0) {
        return __tailcall(AK__TempAlloc__DumpTempAllocsToFile());
    }
    v1 = this->f0x258_32;
    v2 = v1 - 1;
    this->f0x258_32 = v2;
    if (v1 != 1) {
        local_48 = 1;
        local_44 = 1;
        local_34 = 0;
        local_30 = 7;
        local_20 = 255;
        local_1c = 255;
        local_18 = v2;
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 6)(v3, &shadow_0, &local_48) /* likely */;
        sub_14043a6e0((void *)this + 0x45e8, &shadow_0);
        v4 = shadow_0;
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_1424f43b0;
            VCALL(v5, 239)(v5, v4) /* likely */;
        }
    } else {
        v6 = sub_1404503d0();
        v7 = this->f0x45e8_64;
        if (v6 != 0) {
            v8 = *(ptr_u *)&g_1424f43b0;
            VCALL(v8, 213)(v8, v6) /* likely */;
        }
        this->f0x45e8_64 = v6;
        if (v7 != 0) {
            v9 = *(ptr_u *)&g_1424f43b0;
            VCALL(v9, 239)(v9, v7) /* likely */;
        }
    }
    v10 = *(ptr_u *)&g_1424f43b0;
    VCALL(v10, 150)(v10, this->f0x45e8_64, /*out xmm0*/ &v11, /*out rax*/ &v12) /* likely */;
    return __regs(/*rax*/ v12, /*xmm0*/ v11);
}
