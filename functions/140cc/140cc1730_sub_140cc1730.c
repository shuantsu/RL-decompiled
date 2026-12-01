/* sub_140cc1730 @ 0x140cc1730
 * 306 bytes, 11 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cc177b (indirect)
 *   0x140cc17ca (indirect)
 *   0x140cc17ec (indirect)
 *   0x140cc180b (indirect)
 *   0x140cc1828 (indirect)
 *   0x140cc1842 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140cc1730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140cc1730 sub_140cc1730 (306 bytes)
// likely: the result (heuristic)
void *sub_140cc1730(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint8_t v1;
    bool v2;
    uint64_t v3, v4, v5, v8, v9, v12;
    void *v6, *v10, *v11, *v13, *v14;
    uint32_t v7;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint64_t local_1c;
    uint32_t local_14;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint8_t *)a3;
    v2 = a4 != 0;
    v3 = ((uint32_t)-(int32_t)v2 & 4) | (uint64_t)v1;
    v4 = (uint64_t)a1 + (v3 << 3) + 4488;
    v5 = *(uint64_u *)v4;
    v6 = *(ptr_u *)&g_1424f43b0;
    if (v5 == 0) {
        local_30 = (uint32_t)v1 & 2;
        local_1c = 0;
        local_14 = 0;
        v7 = (uint32_t)v1 & 1;
        local_2c = v7;
        local_28 = v7;
        local_24 = v7;
        local_20 = v2 ? (uint32_t)0 : 0xfffffff3;
        VCALL(v6, 3)(v6, &shadow_0, &local_30) /* likely */;
        v8 = shadow_0;
        v9 = *(uint64_u *)v4;
        if (v8 != 0) {
            v10 = *(ptr_u *)&g_1424f43b0;
            VCALL(v10, 216)(v10, v8) /* likely */;
        }
        *(uint64_u *)v4 = v8;
        if (v9 != 0) {
            v11 = *(ptr_u *)&g_1424f43b0;
            VCALL(v11, 242)(v11, v9) /* likely */;
        }
        v12 = shadow_0;
        *(uint64_u *)a2 = v12;
        if (v12 != 0) {
            v13 = *(ptr_u *)&g_1424f43b0;
            VCALL(v13, 216)(v13, v12) /* likely */;
            v12 = shadow_0;
        }
        if (v12 != 0) {
            v14 = *(ptr_u *)&g_1424f43b0;
            VCALL(v14, 242)(v14, v12) /* likely */;
        }
    } else {
        *(uint64_u *)a2 = v5;
        VCALL(v6, 216)(v6, v5, v3) /* likely */;
    }
    return a2;
}
