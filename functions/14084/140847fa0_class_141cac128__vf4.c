/* class_141cac128::vf4 @ 0x140847fa0
 * name: class_141cac128::vf4 (vtable); C name class_141cac128__vf4
 * 458 bytes, 13 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140847fe6 (indirect)
 *   0x14084800b (indirect)
 *   0x14084802f (indirect)
 *   0x140848061 (indirect)
 *   0x1408480a2 (indirect)
 *   0x1408480d2 (indirect)
 *   0x1408480f4 (indirect)
 *   0x140848118 (indirect)
 *   0x140848135 (indirect)
 *   0x140848153 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141cac128 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141cac128 vtable_141cac128 [code]
 * interface:
 *   signature: void class_141cac128__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cac128; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

// 0x140847fa0 class_141cac128__vf4 (458 bytes)
// likely: that there is no result (heuristic)
void class_141cac128__vf4(struct class_141cac128 *this)
{
    void *v1, *v5, *v6, *v7, *v9, *v10, *v14, *v15, *v16, *v18;
    uint64_t v2, v3, v4, v8, v11, v12, v13, v17;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 34)(v1, &shadow_2, 1, 1, 2, 1, 128, 0) /* likely */;
    v2 = shadow_2;
    v3 = this->f0x28_64;
    if (v2 == 0) {
        v4 = v2;
    } else {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 200)(v5, v2) /* likely */;
        v4 = shadow_2;
    }
    this->f0x28_64 = v2;
    if (v3 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 226)(v6, v3) /* likely */;
        v4 = shadow_2;
    }
    v7 = *(ptr_u *)&g_1424f43b0;
    v8 = VCALL(v7, 43)(v7, v4, 0, 1, shadow_1, 0) /* likely */;
    *(uint16_u *)&shadow_0[1] = 0xffff;
    *(uint8_t *)shadow_0 = 255;
    *(uint8_t *)&shadow_0[3] = 255;
    *(uint32_u *)v8 = *(uint32_u *)shadow_0;
    v9 = *(ptr_u *)&g_1424f43b0;
    VCALL(v9, 44)(v9, shadow_2, 0, 0) /* likely */;
    local_38 = 0;
    local_28 = 0;
    local_20 = 0;
    v10 = *(ptr_u *)&g_1424f43b0;
    VCALL(v10, 3)(v10, shadow_0, &local_38) /* likely */;
    v11 = *(uint64_u *)shadow_0;
    v12 = this->f0x30_64;
    if (v11 == 0) {
        v13 = v11;
    } else {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 216)(v14, v11) /* likely */;
        v13 = *(uint64_u *)shadow_0;
    }
    this->f0x30_64 = v11;
    if (v12 != 0) {
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 242)(v15, v12) /* likely */;
        v13 = *(uint64_u *)shadow_0;
    }
    if (v13 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 242)(v16, v13) /* likely */;
    }
    v17 = shadow_2;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 225)(v18, v17) /* likely */;
    }
    return;
}
