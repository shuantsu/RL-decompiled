/* class_141f23a68::vf28 @ 0x1410a3220
 * name: class_141f23a68::vf28 (vtable); C name class_141f23a68__vf28
 * 158 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a326f sub_1410a1b90
 *   0x1410a327b sub_1410a0b60
 *   0x1410a3299 sub_1410a1c50
 *   0x1410a32ab (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23a68 (slot 28, overrides sub_14028ee00) [likely]
 * vtable slots:
 *   slot 28 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: i32@rax class_141f23a68__vf28(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23a68; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x62_8, f0xc8_8 */

// 0x1410a3220 class_141f23a68__vf28 (158 bytes)
// likely: the result (heuristic)
int32_t class_141f23a68__vf28(struct class_141f23a68 *this, void *a2)
{
    uint8_t v1;
    uint64_t v2, v3;
    void *v4;
    uint64_t local_18;
    uint8_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = this->f0x62_8 & 0xf;
    shadow_0 = *(uint32_u *)a2;
    shadow_0_4 = 1;
    if (v1 >= 2) {
        return 2;
    }
    if (this->f0x10_64 != 0) {
        return 2;
    }
    this->f0xc8_8 = this->f0xc8_8 & 0xfe;
    local_18 = (uint64_t)&shadow_0;
    local_10 = 0;
    v2 = (uint32_t)sub_1410a1b90(this);
    v3 = sub_1410a0b60(this, v2);
    shadow_1 = v3;
    if (v3 != 0) {
        sub_1410a1c50(this, v2, &local_18, &shadow_1);
        v4 = (void *)shadow_1;
        if (v4 != NULL) {
            VCALL(v4, 13)(v4) /* likely */;
        }
    }
    return 1;
}
