/* class_141b9b1f8::vf85 @ 0x14047ed60
 * name: class_141b9b1f8::vf85 (vtable); C name class_141b9b1f8__vf85
 * 325 bytes, 13 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047edbb sub_140324c10
 *   0x14047edd9 memcpy (import)
 *   0x14047ede6 sub_14094ca00
 *   0x14047ee25 sub_140469720
 *   0x14047ee33 sub_14038f7b0
 *   0x14047ee74 sub_140396550
 *   0x14047ee89 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b97180 u"[%.3f]: GameString[%d]: Value: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141ba00e0 g_141ba00e0 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b9b1f8 (slot 85, introduced)
 * vtable slots:
 *   slot 85 of 0x141b9b1f8 vtable_141b9b1f8 [code]
 * interface:
 *   signature: void class_141b9b1f8__vf85(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14047ed60_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047ed60_2) == 12, "");

struct class_141b9b1f8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_14094ca00_0; /* likely: accessed elsewhere (types.h) */

struct s_14038f7b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14047ed60 class_141b9b1f8__vf85 (325 bytes)
// likely: that there is no result (heuristic)
void class_141b9b1f8__vf85(struct class_141b9b1f8 *this, uint32_t a2, struct s_14047ed60_2 *a3)
{
    int32_t v1, v2, v6;
    uint64_t v3, v8, v9;
    uint128_t v4;
    uint32_t v5, v7;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x60_64 == 0) {
        return;
    }
    local_28 = (uint64_t)&g_141ba00e0;
    shadow_0 = (uint64_t)&local_20;
    v1 = a3->f0x8_32;
    local_20 = 0;
    *(uint32_u *)local_18 = v1;
    *(uint32_u *)&local_18[4] = v1;
    if (v1 < 1) {
        v2 = v1;
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_20 = v3;
        v2 = *(uint32_u *)local_18;
    }
    if (v2 != 0) {
        memcpy(v3, a3->f0x0_64, (int64_t)v2 << 1) /* likely */;
    }
    v4 = sub_14094ca00(*(uint64_u *)&g_1424ffc98);
    local_38 = 0;
    local_34 = (uint16_t)a2;
    local_30 = v4;
    v5 = *(uint32_u *)local_18;
    v6 = v5 == 0 ? 0 : v5 - 1;
    if (v6 > 0) {
        v7 = ((uint64_t)(uint32_t)v6 << 1) + 6;
    } else {
        v7 = 4;
    }
    local_2c = v7;
    sub_140469720(this->f0x60_64, &local_38);
    sub_14038f7b0(this->f0x60_64, &local_20);
    if (a3->f0x8_32 == 0) {
        v8 = (uint64_t)&g_141a682c0;
    } else {
        v8 = a3->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 200, u"[%.3f]: GameString[%d]: Value: %s", (uint64_t)v_fconvert32to64x2((uint64_t)local_30), a2, v8) /* likely */;
    *(uint64_u *)local_18 = 0;
    v9 = local_20;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
