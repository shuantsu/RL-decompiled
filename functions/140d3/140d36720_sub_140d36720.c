/* sub_140d36720 @ 0x140d36720
 * 490 bytes, 16 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d36742 SteamInternal_ContextInit (import)
 *   0x140d3676c (indirect)
 *   0x140d367de (indirect)
 *   0x140d3684e (indirect)
 *   0x140d368d5 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142382370 g_142382370 arg
 *   0x14250bbc0 g_14250bbc0 read|addr|indexed 8
 *   0x14250bfd0 g_14250bfd0 read|write|addr|indexed 4
 *   0x14250bfd8 g_14250bfd8 read|write|addr|indexed 8
 *   0x14250e440 g_14250e440 read 8
 * interface:
 *   signature: i64@rax sub_140d36720(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d36720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36720_32) == 104, "");

// 0x140d36720 sub_140d36720 (490 bytes)
// likely: the result (heuristic)
uint64_t sub_140d36720(uint64_t a1, int32_t a2, uint64_t a3, int32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t v1, v3, v4, v7, v8, v12;
    void *v2, *v13, *v14, *v17;
    uint32_t v5, v9, v16;
    uint8_t v6;
    bool v10;
    double v11;
    uint128_t v15;
    uint8_t shadow_3; // in the caller's frame: entry sp + 32
    uint8_t shadow_3_1; // in the caller's frame: entry sp + 33

    v1 = a4;
    v2 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
    v3 = VCALL(v2, 13)(v2, &shadow_3, a3, *(uint64_u *)(g_14250bbc0 + (v1 << 3))) /* likely */;
    if (shadow_3_1 == 0) {
        return v3;
    }
    v4 = *(uint64_u *)&g_14250e440 + v1 * 12;
    v5 = *(uint32_u *)(v4 + 8);
    if (v5 == 0) {
        v6 = shadow_3;
        v7 = ((int64_t)a2 * 116 + v1) << 4;
        v8 = v7 + (uint64_t)g_14250bfd0;
        v9 = *(uint32_u *)v8;
        v10 = v6 == 0;
        if (v10) {
            v3 = 0;
        } else if (v9 != 0) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        if (v6 == v9) {
            if ((uint32_t)v3 != 0) {
                v11 = as_f64(a6);
                v12 = v7 + (uint64_t)g_14250bfd8;
                if (v11 >= *(double_u *)v12) {
                    v13 = (void *)a10;
                    v3 = VCALL(v13, 5)(v13, a9, (uint32_t)a2, *(uint64_u *)v4, 2, 0x3f800000, 1) /* likely */;
                    *(double_u *)v12 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a8)) + v11;
                }
            }
        } else {
            v14 = (void *)a10;
            v3 = VCALL(v14, 5)(v14, a9, (uint32_t)a2, *(uint64_u *)v4, v10, 0x3f800000, 1) /* likely */;
            v15 = v_fconvert32to64x2((uint64_t)a7);
            *(uint32_u *)v8 = v6;
            *(double_u *)(g_14250bfd8 + v7) = as_f64((uint64_t)v15) + as_f64(a6);
        }
    } else {
        if (shadow_3 == 0) {
            v16 = 0;
        } else {
            v16 = v_sitof32x4((uint128_t)v5);
        }
        v17 = (void *)a10;
        v3 = VCALL(v17, 7)(v17, a9, (uint32_t)a2, *(uint64_u *)v4, v16, a5, 1) /* likely */;
    }
    return v3;
}
