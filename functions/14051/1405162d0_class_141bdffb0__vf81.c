/* class_141bdffb0::vf81 @ 0x1405162d0
 * name: class_141bdffb0::vf81 (vtable); C name class_141bdffb0__vf81
 * 566 bytes, 21 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140516377 sub_140324c10
 *   0x1405163a4 memcpy (import)
 *   0x1405163c8 sub_140324c10
 *   0x1405163db lstrlenA (import)
 *   0x14051640f sub_14038f5c0
 *   0x14051642e MultiByteToWideChar (import)
 *   0x140516466 sub_14038f780
 *   0x140516476 sub_140324820
 *   0x1405164a2 sub_14054b290
 *   0x1405164b7 sub_140324820
 *   0x1405164d0 sub_140324820
 *   0x1405164e5 __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141bda710 "PCBuild"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141bdffb0 (slot 81, introduced)
 * vtable slots:
 *   slot 81 of 0x141bdffb0 vtable_141bdffb0 [code]
 * interface:
 *   signature: i32@rax class_141bdffb0__vf81(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bdffb0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

// 0x1405162d0 class_141bdffb0__vf81 (566 bytes)
// likely: the result (heuristic)
int32_t class_141bdffb0__vf81(struct class_141bdffb0 *this, int32_t a2)
{
    uint64_t v1, v4, v7, v9, v10, v13, v15, v16, v17;
    void *v2, *v14;
    int32_t v3, v6;
    bool v5;
    uint32_t v8, v11, v12;
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint64_t local_168;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[256];
    uint64_t local_48;

    *(uint128_u *)local_1a8 = 0;
    *(uint128_u *)local_198 = 0;
    *(uint128_u *)local_188 = 0;
    *(uint128_u *)local_178 = 0;
    local_168 = 0;
    *(uint32_u *)local_1a8 = 1;
    *(uint8_t *)local_198 = 5;
    v1 = (int64_t)a2 * 80 + this->f0x90_64;
    if ((uint64_t)local_188 != v1) {
        v2 = (void *)(v1 + 8);
        v3 = *(uint32_u *)v2;
        *(uint32_u *)&local_188[12] = v3;
        *(uint32_u *)&local_188[8] = v3;
        v4 = *(uint64_u *)local_188;
        if (v4 == 0) {
            if (v3 < 1) {
                v5 = v3 == 0;
                v6 = v3;
                v7 = 0;
                goto L_b4;
            }
        }
        v7 = sub_140324c10(v4, (uint32_t)(v3 << 1), 8) /* likely */;
        *(uint64_u *)local_188 = v7;
        v8 = *(uint32_u *)&local_188[8];
        v5 = v8 == 0;
        v6 = v8;
    L_b4:
        if (!v5) {
            if (*(uint32_u *)v2 == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = *(uint64_u *)v1;
            }
            memcpy(v7, v9, (int64_t)v6 << 1) /* likely */;
        }
    }
    local_158 = 0;
    local_150 = 8;
    local_14c = 8;
    v10 = sub_140324c10(0, 16, 8) /* likely */;
    local_158 = v10;
    v11 = (uint32_t)lstrlenA("PCBuild") /* likely */;
    v12 = v11 + 1;
    if (v12 < 129) {
        v13 = (uint64_t)local_148;
    } else {
        v13 = sub_14038f5c0(mulhi_u64((uint64_t)v12 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v12 << 2) /* likely */;
    }
    MultiByteToWideChar(0, 0, "PCBuild", v11, v13, v12) /* likely */;
    *(uint16_u *)(v13 + ((uint64_t)v11 << 1)) = 0;
    local_48 = v13;
    *(uint128_u *)v10 = *(uint128_u *)v13;
    v14 = (void *)local_48;
    if (v14 != NULL) {
        *(uint16_u *)v14 = 0;
        if (local_48 != (uint64_t)local_148) {
            sub_14038f780();
        }
    }
    v15 = *(uint64_u *)local_178;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    *(uint64_u *)local_178 = v10;
    *(uint32_u *)&local_178[8] = 8;
    *(uint32_u *)&local_178[12] = 8;
    *(uint32_u *)&local_198[4] = 0;
    sub_14054b290(this, 1, local_1a8) /* likely */;
    *(uint64_u *)&local_178[8] = 0;
    v16 = *(uint64_u *)local_178;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        *(uint64_u *)local_178 = 0;
    }
    *(uint64_u *)&local_188[8] = 0;
    v17 = *(uint64_u *)local_188;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return 1;
}
