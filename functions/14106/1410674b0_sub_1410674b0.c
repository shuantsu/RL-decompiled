/* sub_1410674b0 @ 0x1410674b0
 * 163 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410674fe sub_141022320
 *   0x141067512 (indirect)
 *   0x14106753b sub_141067630
 *   0x141067545 sub_140ff5ce0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20580 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410674b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r8, r9, r12, r14, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20580; /* likely: a class, its layout is in types.h; fields used here: f0x36_8 */

// 0x1410674b0 sub_1410674b0 (163 bytes)
// likely: that there is no result (heuristic)
void sub_1410674b0(struct class_141f20580 *this, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;
    uint128_t v2, v3;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint64_t local_18;

    v1 = this->f0x36_8;
    *(uint16_u *)&local_38[14] = 0;
    *(uint8_t *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    *(uint8_t *)&local_38[13] = a3 == 0;
    *(uint8_t *)&local_38[12] = 0;
    *(uint32_u *)&local_38[8] = v1 & 0x1f;
    *(uint32_u *)local_48 = a2;
    local_18 = (uint64_t)this + 56;
    *(uint64_u *)&local_48[8] = a3;
    *(uint32_u *)local_38 = a4;
    *(uint32_u *)&local_38[4] = (uint32_t)sub_141022320(this);
    this->vt->vf10_DumpTempAllocsToFile(this, local_48) /* likely */;
    v2 = *(uint128_u *)local_38;
    local_78 = *(uint128_u *)local_48;
    v3 = *(uint128_u *)local_28;
    local_68 = v2;
    local_58 = v3;
    sub_141067630(this, &local_78);
    sub_140ff5ce0(local_48);
    return;
}
