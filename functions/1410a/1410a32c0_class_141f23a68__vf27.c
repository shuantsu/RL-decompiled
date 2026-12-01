/* class_141f23a68::vf27 @ 0x1410a32c0
 * name: class_141f23a68::vf27 (vtable); C name class_141f23a68__vf27
 * 199 bytes, 7 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a3338 sub_1410a1b90
 *   0x1410a3344 sub_1410a0b60
 *   0x1410a3362 sub_1410a1c50
 *   0x1410a3374 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * class: class_141f23a68 (slot 27, overrides sub_14028ee00) [likely]
 * vtable slots:
 *   slot 27 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: i32@rax class_141f23a68__vf27(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23a68; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x62_8, f0xc8_8 */

// 0x1410a32c0 class_141f23a68__vf27 (199 bytes)
// likely: the result (heuristic)
int32_t class_141f23a68__vf27(struct class_141f23a68 *this, void *a2)
{
    int64_t v1;
    int32_t v2;
    uint64_t v3, v4;
    void *v5;
    uint64_t local_18;
    uint8_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(int32_u *)a2 * (uint64_t)*(uint32_u *)&g_14238fe74;
    shadow_0_4 = 0;
    v2 = v1 / 1000;
    shadow_0 = v2 > -1 ? v2 : 0;
    if ((this->f0x62_8 & 0xf) >= 2) {
        return 2;
    }
    if (this->f0x10_64 != 0) {
        return 2;
    }
    this->f0xc8_8 = this->f0xc8_8 & 0xfe;
    local_18 = (uint64_t)&shadow_0;
    local_10 = 0;
    v3 = (uint32_t)sub_1410a1b90(this);
    v4 = sub_1410a0b60(this, v3);
    shadow_1 = v4;
    if (v4 != 0) {
        sub_1410a1c50(this, v3, &local_18, &shadow_1);
        v5 = (void *)shadow_1;
        if (v5 != NULL) {
            VCALL(v5, 13)(v5) /* likely */;
        }
    }
    return 1;
}
