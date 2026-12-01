/* sub_140f33dd0 @ 0x140f33dd0
 * 687 bytes, 23 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f33e0f sub_140324c10
 *   0x140f33e45 sub_140324c10
 *   0x140f33e78 sub_140324c10
 *   0x140f33eb2 sub_1402d7bd0
 *   0x140f33ed8 sub_140324c10
 *   0x140f33f1a sub_1403a6150
 *   0x140f33f71 sub_1402d7bd0
 *   0x140f33f95 sub_140324c10
 *   0x140f33fda sub_1403a6150
 *   0x140f34029 sub_140ebe740
 *   0x140f34064 sub_140ebe740
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e81878 u"DetailNormal"
 *   0x141e81898 u"Type"
 *   0x141e818a8 u"ControlA"
 *   0x141e818c0 u"ControlB"
 * interface:
 *   signature: void sub_140f33dd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ecf740; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_64, f0x110_32, f0x114_32, f0x118_32, f0x11c_32, f0x120_32, f0x124_32, f0x128_32, f0x12c_32, f0x130_64, f0x138_32, f0x13c_32, f0x140_64, f0x148_32, f0x14c_32, … (19 in all) */

struct s_140f33dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f33dd0_32) == 100, "");

// 0x140f33dd0 sub_140f33dd0 (687 bytes)
// likely: that there is no result (heuristic)
void sub_140f33dd0(struct class_141ecf740 *a1)
{
    int32_t v1, v3, v5, v7, v8, v9, v10, v17, v18, v20, v21;
    uint64_t v2, v4, v6, v11, v12, v13, v22, v23, v24, v26, v27;
    void *v14, *v15, *v25;
    struct s_140f33dd0_32 *v16;
    uint128_t v19;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x13c_32;
    a1->f0x138_32 = 0;
    if (v1 <= -1) {
        a1->f0x13c_32 = 0;
        v2 = a1->f0x130_64;
        if (v2 != 0) {
            a1->f0x130_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = a1->f0x14c_32;
    a1->f0x148_32 = 0;
    if (v3 <= -1) {
        a1->f0x14c_32 = 0;
        v4 = a1->f0x140_64;
        if (v4 != 0) {
            a1->f0x140_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    v5 = a1->f0x15c_32;
    a1->f0x158_32 = 0;
    if (v5 <= -1) {
        a1->f0x15c_32 = 0;
        v6 = a1->f0x150_64;
        if (v6 != 0) {
            a1->f0x150_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    if (a1->f0x108_64 != 0) {
        v7 = a1->f0x138_32;
        v8 = a1->f0x13c_32;
        v9 = v7 + 1;
        a1->f0x138_32 = v9;
        if (v9 > v8) {
            v10 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 32);
            a1->f0x13c_32 = v10;
            v11 = a1->f0x130_64;
            if (v11 != 0 || v10 >= 1) {
                a1->f0x130_64 = sub_140324c10(v11, (uint32_t)(v10 << 5), 8) /* likely */;
            }
        }
        v12 = (int64_t)v7 << 5;
        v13 = v12 + a1->f0x130_64;
        *(uint128_u *)v13 = 0;
        *(uint128_u *)(v13 + 16) = 0;
        v14 = (void *)a1->f0x130_64;
        sub_1403a6150(&shadow_0, u"DetailNormal", 1);
        v15 = v14 + v12;
        *(uint64_u *)v15 = shadow_0;
        *(uint64_u *)(v15 + 8) = a1->f0x108_64;
    }
    v16 = (struct s_140f33dd0_32 *)a1->f0x100_64;
    if (v16 != NULL) {
        v17 = a1->f0x148_32;
        v18 = a1->f0x14c_32;
        v19 = v16->f0x60_32;
        v20 = v17 + 1;
        a1->f0x148_32 = v20;
        if (v20 > v18) {
            v21 = (uint32_t)sub_1402d7bd0((uint32_t)v20, (uint32_t)v18, 28);
            a1->f0x14c_32 = v21;
            v22 = a1->f0x140_64;
            if (v22 != 0 || v21 >= 1) {
                a1->f0x140_64 = sub_140324c10(v22, (uint32_t)(v21 * 28), 8) /* likely */;
            }
        }
        v23 = (int64_t)v17 * 28;
        v24 = v23 + a1->f0x140_64;
        *(uint128_u *)v24 = 0;
        *(uint64_u *)(v24 + 16) = 0;
        *(uint32_u *)(v24 + 24) = 0;
        v25 = (void *)a1->f0x140_64;
        sub_1403a6150(&shadow_0, u"Type", 1);
        v26 = shadow_0;
        v27 = v23 + (uint64_t)v25;
        *(uint32_u *)(v27 + 8) = v_sitof32x4(v19);
        *(uint64_u *)v27 = v26;
    }
    sub_140ebe740((void *)a1 + 336, u"ControlA", a1->f0x110_32, a1->f0x114_32, a1->f0x118_32, a1->f0x11c_32);
    sub_140ebe740((void *)a1 + 336, u"ControlB", a1->f0x120_32, a1->f0x124_32, a1->f0x128_32, a1->f0x12c_32);
    return;
}
