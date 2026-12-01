/* class_142006fb0::vf4 @ 0x14015a350
 * name: class_142006fb0::vf4 (vtable); C name class_142006fb0__vf4
 * 574 bytes, 21 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14015a590
 * calls:
 *   0x14015a380 sub_1406fbd90
 *   0x14015a3a0 sub_1400d3170
 *   0x14015a3af sub_1400d3170
 *   0x14015a3c3 (indirect)
 *   0x14015a3d4 (indirect)
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c80838 g_141c80838 stored
 * class: class_142006fb0 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142006fb0 vtable_142006fb0 [code]
 * interface:
 *   signature: void class_142006fb0__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142006fb0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa8_8 */

// 0x14015a350 class_142006fb0__vf4 (574 bytes)
// likely: that there is no result (heuristic)
void class_142006fb0__vf4(struct class_142006fb0 *this, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint64_t local_118;
    uint8_t local_108[65];
    uint8_t local_c7;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[65];
    uint8_t local_67;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    sub_1406fbd90(&local_118);
    local_118 = (uint64_t)&g_141c80838;
    sub_1400d3170(&local_118, this->f0x90_64, 32);
    sub_1400d3170(&local_118, a2, a3);
    v1 = this->f0x90_64;
    v2 = VCALL(&local_118, 8)(&local_118) /* likely */;
    VCALL(&local_118, 15)(&local_118, v1, (uint32_t)v2) /* likely */;
    this->f0xa8_8 = 0;
    v3 = local_58;
    v4 = local_50;
    v5 = v3 < v4 ? v3 : v4;
    if (local_48 == (uint64_t)local_a8) {
        local_67 = 0;
        if (v5 != 0) {
            v6 = (v5 << 2) + 16 + (uint64_t)&local_b8;
            v7 = v5 & 7;
            if (v7 == 0) {
                v8 = v5;
            } else {
                v9 = 0;
                do {
                    v6 = v6 - 4;
                    *(uint32_u *)v6 = 0;
                    v9 = v9 + 1;
                } while (v7 != v9);
                v8 = v5 - v9;
            }
            if (v5 - 1 >= 7) {
                v10 = 0;
                do {
                    v11 = v6 + (v10 << 2);
                    *(uint32_u *)(v11 - 4) = 0;
                    *(uint32_u *)(v11 - 8) = 0;
                    *(uint32_u *)(v11 - 12) = 0;
                    *(uint32_u *)(v11 - 16) = 0;
                    *(uint32_u *)(v11 - 20) = 0;
                    *(uint32_u *)(v11 - 24) = 0;
                    *(uint32_u *)(v11 - 28) = 0;
                    *(uint32_u *)(v11 - 32) = 0;
                    v10 = v10 - 8;
                } while (-v8 != v10);
            }
        }
    }
    v12 = local_c0;
    v13 = local_b8;
    v14 = v12 < v13 ? v12 : v13;
    if (local_b0 != (uint64_t)local_108) {
        return;
    }
    local_c7 = 0;
    if (v14 == 0) {
        return;
    }
    v15 = (v14 << 2) - 80 + (uint64_t)&local_b8;
    v16 = v14 & 7;
    if (v16 == 0) {
        v17 = v14;
    } else {
        v18 = 0;
        do {
            v15 = v15 - 4;
            *(uint32_u *)v15 = 0;
            v18 = v18 + 1;
        } while (v16 != v18);
        v17 = v14 - v18;
    }
    if (v14 - 1 >= 7) {
        v19 = 0;
        do {
            v20 = v15 + (v19 << 2);
            *(uint32_u *)(v20 - 4) = 0;
            *(uint32_u *)(v20 - 8) = 0;
            *(uint32_u *)(v20 - 12) = 0;
            *(uint32_u *)(v20 - 16) = 0;
            *(uint32_u *)(v20 - 20) = 0;
            *(uint32_u *)(v20 - 24) = 0;
            *(uint32_u *)(v20 - 28) = 0;
            *(uint32_u *)(v20 - 32) = 0;
            v19 = v19 - 8;
        } while (-v17 != v19);
    }
    return;
}
