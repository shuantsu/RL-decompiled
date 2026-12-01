/* class_141f1fe20::vf7 @ 0x1410633d0
 * name: class_141f1fe20::vf7 (vtable); C name class_141f1fe20__vf7
 * 138 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141063446 sub_140fb0190
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * class: class_141f1fe20 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f1fe20 vtable_141f1fe20 [code]
 * interface:
 *   signature: i32@rax class_141f1fe20__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410633d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410633d0_1) == 72, "");

struct class_141f1fe20; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x3c_32 */

// 0x1410633d0 class_141f1fe20__vf7 (138 bytes)
// likely: the result (heuristic)
int32_t class_141f1fe20__vf7(struct class_141f1fe20 *this, struct s_1410633d0_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;
    void *v5;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint8_t local_20;
    uint8_t local_18;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a2->f0x40_64;
    v2 = this->f0x3c_32;
    local_30 = 0;
    local_28 = 0;
    local_20 = 255;
    local_18 = 255;
    local_38 = v1;
    v3 = this->f0x38_32;
    local_10 = 0;
    *(uint32_u *)shadow_1 = v3;
    *(uint8_t *)&shadow_1[4] = 2;
    if (v3 == 0) {
        return 57;
    }
    v4 = *(uint64_u *)shadow_1;
    v5 = *(ptr_u *)&g_pGameSyncMgr;
    shadow_0 = v2;
    return sub_140fb0190(v5, v4, &local_38, shadow_0, 0, 1, 0);
}
