/* class_141ede4a0::vf78 @ 0x140f2b560
 * name: class_141ede4a0::vf78 (vtable); C name class_141ede4a0__vf78
 * 390 bytes, 13 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2b58b sub_1403e2db0
 *   0x140f2b5b1 sub_140398300
 *   0x140f2b5ea sub_140324c10
 *   0x140f2b612 memcpy (import)
 *   0x140f2b625 sub_140324820
 *   0x140f2b675 sub_1403e5540
 *   0x140f2b6a9 sub_140398300
 *   0x140f2b6ba sub_1402d3fe0
 *   0x140f2b6cd sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b62648 u"%08X%08X%08X%08X"
 *   0x141e84310 u"%04d-%02d-%02d %02d-%02d-%02d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141ede4a0 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141ede4a0 vtable_141ede4a0 [code]
 * interface:
 *   signature: void class_141ede4a0__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ede4a0; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0xe8_64, f0xf0_32, f0xf4_32, f0x120_32 */

// 0x140f2b560 class_141ede4a0__vf78 (390 bytes)
// likely: that there is no result (heuristic)
void class_141ede4a0__vf78(struct class_141ede4a0 *this)
{
    uint32_t v1, v5, v8;
    int32_t v2, v6;
    uint64_t v3, v4, v7, v9;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t local_38[8];
    uint8_t local_30[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = this->f0xf0_32;
    if ((v1 == 0 ? 0 : v1 - 1) == 0) {
        sub_1403e2db0(local_38);
        sub_140398300(&local_48, u"%08X%08X%08X%08X", *(uint32_u *)local_38, *(uint32_u *)&local_38[4], *(uint32_u *)local_30, *(uint32_u *)&local_30[4]) /* likely */;
        if ((void *)&this->f0xe8_64 != &local_48) {
            v2 = *(uint32_u *)local_40;
            this->f0xf4_32 = v2;
            this->f0xf0_32 = v2;
            v3 = this->f0xe8_64;
            if (v3 != 0 || v2 >= 1) {
                v4 = sub_140324c10(v3, (uint32_t)(v2 << 1), 8) /* likely */;
                this->f0xe8_64 = v4;
                v5 = *(uint32_u *)local_40;
            } else {
                v5 = v2;
                v4 = 0;
            }
            v6 = this->f0xf0_32;
            if (v6 != 0) {
                memcpy(v4, v5 != 0 ? local_48 : (uint64_t)&g_141a682c0, (int64_t)v6 << 1) /* likely */;
            }
        }
        *(uint64_u *)local_40 = 0;
        v7 = local_48;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
    }
    v8 = this->f0x120_32;
    if ((v8 == 0 ? 0 : v8 - 1) == 0) {
        sub_1403e5540(&local_50, &local_54, shadow_0, &local_58, &shadow_3, &shadow_2, &shadow_1, shadow_0);
        sub_140398300(local_38, u"%04d-%02d-%02d %02d-%02d-%02d", local_50, local_54, local_58, shadow_3, shadow_2, shadow_1) /* likely */;
        sub_1402d3fe0((void *)this + 280, local_38);
        *(uint64_u *)local_30 = 0;
        v9 = *(uint64_u *)local_38;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
    }
    this->f0x80_32 = 8;
    return;
}
