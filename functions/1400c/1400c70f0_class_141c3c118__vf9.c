/* class_141c3c118::vf9 @ 0x1400c70f0
 * name: class_141c3c118::vf9 (vtable); C name class_141c3c118__vf9
 * 147 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c7190
 * calls:
 *   0x1400c7118 sub_1400c71f0
 *   0x1400c7123 (indirect)
 *   0x1400c7160 sub_14008fb20
 *   0x1400c716c class_141ffeeb0::class_141ffeeb0 (8)
 *   0x1400c717c _CxxThrowException (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420005ab "FilterWithBufferedInput"
 * globals:
 *   0x1422060c8 g_1422060c8 arg
 * class: class_141c3c118 (slot 9, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 9 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 9 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: i32@rax class_141c3c118__vf9(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c3c118::vf12 at 0x1400c613a, through class_141c3c118::vf9
 */
struct class_141c3c118; /* likely: a class, its layout is in types.h */

// 0x1400c70f0 class_141c3c118__vf9 (147 bytes)
// likely: the result (heuristic)
int32_t class_141c3c118__vf9(struct class_141c3c118 *this, uint8_t a2, uint64_t a3)
{
    uint8_t local_78[64];
    uint8_t local_38;
    uint128_t local_28;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)a3 == 0) {
        local_28 = u128(0xf, 0x0);
        local_38 = 0;
        sub_14008fb20(&local_38, 23, a3, "FilterWithBufferedInput") /* likely */;
        class_141ffeeb0__ctor_8((struct class_141ffeeb0 *)local_78, &local_38);
        _CxxThrowException(local_78, &g_1422060c8) /* likely */;
        __trap("ud");
    }
    if (a2 != 0) {
        sub_1400c71f0(this);
    }
    this->vt->vf59_DumpTempAllocsToFile(this) /* likely */;
    return 0;
}
