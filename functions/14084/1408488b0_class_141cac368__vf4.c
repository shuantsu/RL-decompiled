/* class_141cac368::vf4 @ 0x1408488b0
 * name: class_141cac368::vf4 (vtable); C name class_141cac368__vf4
 * 830 bytes, 13 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408488ed (indirect)
 *   0x14084890e (indirect)
 *   0x14084892e (indirect)
 *   0x14084896c (indirect)
 *   0x140848990 (indirect)
 *   0x1408489c3 (indirect)
 *   0x1408489e7 (indirect)
 *   0x140848a1a (indirect)
 *   0x140848a3e (indirect)
 *   0x140848a71 (indirect)
 *   0x140848a95 (indirect)
 *   0x140848ac8 (indirect)
 *   0x140848aec (indirect)
 *   0x140848b1f (indirect)
 *   0x140848b43 (indirect)
 *   0x140848b6b (indirect)
 *   0x140848b89 (indirect)
 *   0x140848ba9 (indirect)
 *   0x140848bc2 (indirect)
 *   0x140848bdc (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141cac368 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141cac368 vtable_141cac368 [code]
 * interface:
 *   signature: void class_141cac368__vf4(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cac368; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

// 0x1408488b0 class_141cac368__vf4 (830 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_141cac368__vf4(struct class_141cac368 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v5, *v6, *v7, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v25,
        *v26, *v27, *v29;
    uint64_t v2, v3, v4, v8, v22, v23, v24, v28;
    uint32_t v9;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 57)(v1, &shadow_2, 1, 2, 1, 0, 0) /* likely */;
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
    *(uint16_u *)&shadow_1[1] = 0xffff;
    *(uint8_t *)shadow_1 = 255;
    *(uint8_t *)&shadow_1[3] = 255;
    v7 = *(ptr_u *)&g_1424f43b0;
    v8 = VCALL(v7, 58)(v7, v4, 0, 0, 1, &shadow_0, 0) /* likely */;
    v9 = *(uint32_u *)shadow_1;
    *(uint32_u *)v8 = v9;
    v10 = *(ptr_u *)&g_1424f43b0;
    VCALL(v10, 59)(v10, shadow_2, 0, 0, 0) /* likely */;
    v11 = *(ptr_u *)&g_1424f43b0;
    *(uint32_u *)VCALL(v11, 58)(v11, shadow_2, 1, 0, 1, &shadow_0, 0) /* likely */ = v9;
    v12 = *(ptr_u *)&g_1424f43b0;
    VCALL(v12, 59)(v12, shadow_2, 1, 0, 0) /* likely */;
    v13 = *(ptr_u *)&g_1424f43b0;
    *(uint32_u *)VCALL(v13, 58)(v13, shadow_2, 2, 0, 1, &shadow_0, 0) /* likely */ = v9;
    v14 = *(ptr_u *)&g_1424f43b0;
    VCALL(v14, 59)(v14, shadow_2, 2, 0, 0) /* likely */;
    v15 = *(ptr_u *)&g_1424f43b0;
    *(uint32_u *)VCALL(v15, 58)(v15, shadow_2, 3, 0, 1, &shadow_0, 0) /* likely */ = v9;
    v16 = *(ptr_u *)&g_1424f43b0;
    VCALL(v16, 59)(v16, shadow_2, 3, 0, 0) /* likely */;
    v17 = *(ptr_u *)&g_1424f43b0;
    *(uint32_u *)VCALL(v17, 58)(v17, shadow_2, 4, 0, 1, &shadow_0, 0) /* likely */ = v9;
    v18 = *(ptr_u *)&g_1424f43b0;
    VCALL(v18, 59)(v18, shadow_2, 4, 0, 0) /* likely */;
    v19 = *(ptr_u *)&g_1424f43b0;
    *(uint32_u *)VCALL(v19, 58)(v19, shadow_2, 5, 0, 1, &shadow_0, 0) /* likely */ = v9;
    v20 = *(ptr_u *)&g_1424f43b0;
    VCALL(v20, 59)(v20, shadow_2, 5, 0, 0) /* likely */;
    local_48 = 0;
    local_38 = 0;
    local_30 = 0;
    v21 = *(ptr_u *)&g_1424f43b0;
    VCALL(v21, 3)(v21, &shadow_0, &local_48) /* likely */;
    v22 = shadow_0;
    v23 = this->f0x30_64;
    if (v22 == 0) {
        v24 = v22;
    } else {
        v25 = *(ptr_u *)&g_1424f43b0;
        VCALL(v25, 216)(v25, v22) /* likely */;
        v24 = shadow_0;
    }
    this->f0x30_64 = v22;
    if (v23 != 0) {
        v26 = *(ptr_u *)&g_1424f43b0;
        VCALL(v26, 242)(v26, v23) /* likely */;
        v24 = shadow_0;
    }
    if (v24 != 0) {
        v27 = *(ptr_u *)&g_1424f43b0;
        VCALL(v27, 242)(v27, v24) /* likely */;
    }
    v28 = shadow_2;
    if (v28 != 0) {
        v29 = *(ptr_u *)&g_1424f43b0;
        VCALL(v29, 222)(v29, v28) /* likely */;
    }
    return;
}
