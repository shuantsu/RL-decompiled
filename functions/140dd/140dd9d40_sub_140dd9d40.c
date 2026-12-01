/* sub_140dd9d40 @ 0x140dd9d40
 * 374 bytes, 10 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd9dab sub_1403a9c70
 *   0x140dd9dbe (indirect)
 *   0x140dd9dda sub_140324c10
 *   0x140dd9df6 memcpy (import)
 *   0x140dd9e16 sub_140324820
 *   0x140dd9e4c memcpy (import)
 *   0x140dd9e6f memset (import)
 *   0x140dd9e90 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbca0 g_1424fbca0 read 8
 * class: class_141e48388 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_140dd9d40(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e48388; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x80_64 */

struct s_140dd9d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd9d40_32) == 116, "");

struct s_140dd9d40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd9d40_33) == 8, "");

// 0x140dd9d40 sub_140dd9d40 (374 bytes)
// likely: the result (heuristic)
int8_t sub_140dd9d40(struct class_141e48388 *this, uint32_t a2)
{
    uint64_t v1, v3, v6, v7, v11;
    struct s_140dd9d40_33 *v2;
    int32_t v4, v5, v8, v9, v10;
    void *v12;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t local_38;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v1 = (int64_t)*(int32_u *)(this->f0x80_64 + 112) << 14;
    v2 = *(ptr_u *)this->f0x10_64;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    local_38 = (uint32_t)(v1 >> 1);
    v3 = *(uint64_u *)(v2->f0x0_64 + 536);
    ((fn_t)v3)(v2, sub_1403a9c70(v2, *(uint64_u *)&g_1424fbca0, 0), &local_48, 0) /* likely */;
    v4 = *(uint32_u *)local_40;
    if (v4 < 1) {
        v5 = 0;
        v6 = 0;
    } else {
        *(uint32_u *)local_50 = 0;
        *(uint32_u *)&local_50[4] = v4;
        v6 = sub_140324c10(0, (uint32_t)v4, 8) /* likely */;
        local_58 = v6;
        memcpy(v6, local_48, (int64_t)*(int32_u *)local_40) /* likely */;
        v5 = *(uint32_u *)local_40;
    }
    *(uint32_u *)local_50 = v5;
    *(uint64_u *)local_40 = 0;
    v7 = local_48;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    v8 = (uint32_t)((uint64_t)v5 >> 1);
    v9 = v8 <= (int32_t)(uint32_t)(v1 >> 1) ? (uint32_t)v8 : (uint32_t)(v1 >> 1);
    v10 = v9 << 1;
    v11 = (int64_t)(int32_t)shadow_1 * 44 + (uint64_t)this;
    v12 = (void *)(v11 + 148);
    memcpy(*(uint64_u *)v12, v6, (int64_t)v10) /* likely */;
    if (v8 < (int32_t)(uint32_t)(v1 >> 1)) {
        memset(*(uint64_u *)v12 + ((int64_t)v8 << 1), 0, (int64_t)(int32_t)((uint32_t)(v1 >> 1) - v8) << 1) /* likely */;
        *(uint32_u *)(v11 + 144) = v10;
        *(uint32_u *)(v11 + 160) = v9;
    }
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return v8 == 0;
}
