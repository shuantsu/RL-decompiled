/* class_141eeefa0::vf1 @ 0x140f59cc0
 * name: class_141eeefa0::vf1 (vtable); C name class_141eeefa0__vf1
 * 326 bytes, 19 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f59cd8 sub_140f0f1a0
 *   0x140f59cf9 (indirect)
 *   0x140f59d2a (indirect)
 *   0x140f59d58 sub_1402d7bd0
 *   0x140f59d75 sub_140324c10
 *   0x140f59d90 memcpy (import)
 *   0x140f59db4 (indirect)
 *   0x140f59dc8 sub_140f2f580
 *   0x140f59de2 sub_140396550
 *   0x140f59dff sub_140f2f2d0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141eeefc0 u"FStatsWebSocket handshake too large (%d bytes)"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141eeefa0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141eeefa0 vtable_141eeefa0 [code]
 * interface:
 *   signature: i32@rax class_141eeefa0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f2f2d0_1; /* likely: accessed elsewhere (types.h) */

struct class_141eeefa0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_32, f0x24_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140f59cc0 class_141eeefa0__vf1 (326 bytes)
// likely: the result (heuristic)
int32_t class_141eeefa0__vf1(struct class_141eeefa0 *this, struct s_140f2f2d0_1 *a2)
{
    void *v1, *v3, *v4, *v13;
    uint64_t v2, v11, v14;
    int32_t v5, v6, v7, v8, v9, v10, v12;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if ((uint32_t)sub_140f0f1a0(this) == 0) {
        return 0;
    }
    v1 = (void *)this->f0x8_64;
    shadow_3 = 0;
    v2 = VCALL(v1, 9)(v1, &shadow_3) /* likely */;
    while ((uint32_t)v2 != 0) {
        if (shadow_3 == 0) {
            return 0;
        }
        v3 = (void *)this->f0x8_64;
        shadow_2 = 0;
        v4 = (void *)this + 40;
        if ((uint32_t)VCALL(v3, 15)(v3, v4, 1024, &shadow_2) /* likely */ == 0) {
            return 0;
        }
        v5 = shadow_2;
        if (v5 < 1) {
            return 0;
        }
        v6 = this->f0x20_32;
        v7 = this->f0x24_32;
        v8 = v6 + v5;
        this->f0x20_32 = v8;
        if (v8 <= v7) {
            v9 = v5;
        } else {
            v10 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 1);
            this->f0x24_32 = v10;
            v11 = this->f0x18_64;
            if (v11 != 0 || v10 >= 1) {
                this->f0x18_64 = sub_140324c10(v11, (uint32_t)v10, 8) /* likely */;
            }
            v9 = shadow_2;
        }
        memcpy(v6 + this->f0x18_64, v4, (int64_t)v9) /* likely */;
        v12 = this->f0x20_32;
        if (v12 >= 4097 && this->f0x10_32 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"FStatsWebSocket handshake too large (%d bytes)", (uint32_t)v12) /* likely */;
            return 0;
        }
        v13 = (void *)this->f0x8_64;
        v2 = VCALL(v13, 9)(v13, &shadow_3, __noarg, (uint32_t)v12) /* likely */;
    }
    if (this->f0x10_32 != 0) {
        v14 = sub_140f2f2d0(this, a2);
        return v14;
    }
    v14 = sub_140f2f580(this);
    return v14;
}
