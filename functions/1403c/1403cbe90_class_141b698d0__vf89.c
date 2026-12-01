/* class_141b698d0::vf89 @ 0x1403cbe90
 * name: class_141b698d0::vf89 (vtable); C name class_141b698d0__vf89
 * 457 bytes, 15 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cbf44 sub_140398300
 *   0x1403cbf7d sub_140398300
 *   0x1403cbfc7 sub_1402d7bd0
 *   0x1403cbfe4 sub_140324c10
 *   0x1403cbfff memcpy (import)
 *   0x1403cc01b sub_140398300
 *   0x1403cc029 sub_1402d5010
 *   0x1403cc03e sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141b76810 u"%.2f%c %s %d"
 *   0x141b76830 u"%.2f%c"
 *   0x141b76840 u"%i"
 * globals:
 *   0x141b76808 g_141b76808 addr
 *   0x141b7680c g_141b7680c addr
 * class: class_141b698d0 (slot 89, overrides class_141a8bc00::vf89) [likely]
 * vtable slots:
 *   slot 89 of 0x141b698d0 vtable_141b698d0 [code]
 * interface:
 *   signature: void class_141b698d0__vf89(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cbe90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cbe90_1) == 16, "");

// 0x1403cbe90 class_141b698d0__vf89 (457 bytes)
// likely: that there is no result (heuristic)
void class_141b698d0__vf89(uint64_t a1, struct s_1403cbe90_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v7;
    uint64_t v2, v6, v14, v15;
    uint128_t v3, v5;
    float v4;
    int32_t v8, v9, v10, v12, v13;
    bool v11;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = *(uint32_u *)a3;
    if ((a6 & 0x200000) == 0) {
        sub_140398300(&local_28, u"%i", v1) /* likely */;
        sub_1402d5010(a2, &local_28);
        *(uint64_u *)local_20 = 0;
        v2 = local_28;
        if (v2 == 0) {
            return;
        }
    } else {
        v3 = v_sitof32x4((uint128_t)v1);
        v4 = as_f32((uint32_t)v3) * 0.005493164f;
        v5 = insert128(v3, as_u32(v4), 0, 32);
        local_28 = 0;
        if (!(as_f32((uint32_t)(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 359.0f)) {
            sub_140398300(&local_18, u"%.2f%c", (uint64_t)v_fconvert32to64x2((uint64_t)v5), 176) /* likely */;
            v2 = local_18;
            local_28 = v2;
            v6 = *(uint64_u *)local_10;
            *(uint32_u *)local_20 = v6;
            *(uint32_u *)&local_20[4] = *(uint32_u *)&local_10[4];
            v7 = v6;
        } else {
            v8 = f32_to_i32_trunc(v4 / 360.0f);
            v9 = -v8;
            sub_140398300(&local_18, u"%.2f%c %s %d", (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v3, as_u32(v4 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v8 * 360)))), 0, 32)), 176, v8 < 0 ? (uint64_t)&g_141b76808 : (uint64_t)&g_141b7680c, v9 < 0 ? v8 : v9, 0, 0) /* likely */;
            v2 = local_18;
            local_28 = v2;
            v7 = *(uint64_u *)local_10;
            *(uint32_u *)local_20 = v7;
            *(uint32_u *)&local_20[4] = *(uint32_u *)&local_10[4];
            v6 = v7;
        }
        if ((uint32_t)v6 != 0) {
            v10 = a2->f0x8_32;
            v11 = v10 == 0;
            v12 = v10 + (v11 ? (uint32_t)v6 : (uint32_t)(v6 - 1));
            a2->f0x8_32 = v12;
            v13 = a2->f0xc_32;
            if (v12 > v13) {
                v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 2);
                a2->f0xc_32 = v14;
                v15 = a2->f0x0_64;
                if (v15 != 0 || (int32_t)v14 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 << 1), 8) /* likely */;
                }
            }
            memcpy(a2->f0x0_64 + ((int64_t)(v11 ? v10 : v10 - 1) << 1), v2, (int64_t)(int32_t)v7 << 1) /* likely */;
        }
        if (v2 == 0) {
            return;
        }
    }
    sub_140324820(v2) /* likely */;
    return;
}
