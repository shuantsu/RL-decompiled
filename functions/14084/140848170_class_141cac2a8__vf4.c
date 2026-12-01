/* class_141cac2a8::vf4 @ 0x140848170
 * name: class_141cac2a8::vf4 (vtable); C name class_141cac2a8__vf4
 * 498 bytes, 15 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408481d5 (indirect)
 *   0x1408481fa (indirect)
 *   0x14084821e (indirect)
 *   0x140848255 (indirect)
 *   0x14084829a (indirect)
 *   0x1408482ca (indirect)
 *   0x1408482ec (indirect)
 *   0x140848310 (indirect)
 *   0x14084832d (indirect)
 *   0x14084834b (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141cac2a8 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141cac2a8 vtable_141cac2a8 [code]
 * interface:
 *   signature: void class_141cac2a8__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cac2a8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

// 0x140848170 class_141cac2a8__vf4 (498 bytes)
// likely: that there is no result (heuristic)
void class_141cac2a8__vf4(struct class_141cac2a8 *this)
{
    uint32_t v1;
    void *v2, *v6, *v7, *v8, *v10, *v11, *v15, *v16, *v17, *v19;
    uint64_t v3, v4, v5, v9, v12, v13, v14, v18;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(uint32_u *)&g_1422c2a40;
    if (v1 != 4) {
        if (v1 - 8 > 4) {
            return;
        }
    }
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 35)(v2, &shadow_3, 1, 1, 1, 2, 1, 128, 0) /* likely */;
    v3 = shadow_3;
    v4 = this->f0x28_64;
    if (v3 == 0) {
        v5 = v3;
    } else {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 200)(v6, v3) /* likely */;
        v5 = shadow_3;
    }
    this->f0x28_64 = v3;
    if (v4 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 226)(v7, v4) /* likely */;
        v5 = shadow_3;
    }
    v8 = *(ptr_u *)&g_1424f43b0;
    v9 = VCALL(v8, 45)(v8, v5, 0, 0, 1, shadow_2, 0) /* likely */;
    *(uint16_u *)&shadow_1[1] = 0;
    *(uint8_t *)shadow_1 = 0;
    *(uint8_t *)&shadow_1[3] = 0;
    *(uint32_u *)v9 = *(uint32_u *)shadow_1;
    v10 = *(ptr_u *)&g_1424f43b0;
    VCALL(v10, 46)(v10, shadow_3, 0, 0, 0) /* likely */;
    local_38 = 0;
    local_28 = 0;
    local_20 = 0;
    v11 = *(ptr_u *)&g_1424f43b0;
    VCALL(v11, 3)(v11, shadow_1, &local_38) /* likely */;
    v12 = *(uint64_u *)shadow_1;
    v13 = this->f0x30_64;
    if (v12 == 0) {
        v14 = v12;
    } else {
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 216)(v15, v12) /* likely */;
        v14 = *(uint64_u *)shadow_1;
    }
    this->f0x30_64 = v12;
    if (v13 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 242)(v16, v13) /* likely */;
        v14 = *(uint64_u *)shadow_1;
    }
    if (v14 != 0) {
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 242)(v17, v14) /* likely */;
    }
    v18 = shadow_3;
    if (v18 == 0) {
        return;
    }
    v19 = *(ptr_u *)&g_1424f43b0;
    VCALL(v19, 224)(v19, v18) /* likely */;
    return;
}
