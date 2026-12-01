/* sub_14094a4d0 @ 0x14094a4d0
 * 371 bytes, 23 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094a56d sub_1402d7bd0
 *   0x14094a58e sub_140324c10
 *   0x14094a5e9 sub_140324c10
 *   0x14094a612 memcpy (import)
 *   0x14094a620 sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_14094a4d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094a4d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094a4d0_0) == 16, "");

// 0x14094a4d0 sub_14094a4d0 (371 bytes)
// likely: that there is no result (heuristic)
void sub_14094a4d0(struct s_14094a4d0_0 *a1)
{
    int32_t v1, v8, v9, v14;
    uint64_t v2, v10, v12, v13;
    int64_t v3;
    uint32_t v4, v6;
    void *v5, *v11;
    uint16_t v7;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    local_38 = 0;
    local_30 = 0;
    local_2c = 0;
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = NULL;
    for (;;) {
        shadow_0 = v1;
        v6 = a1->f0x8_32;
        if (v1 >= (int32_t)(v6 == 0 ? 0 : v6 - 1)) break;
        v7 = *(uint16_u *)(a1->f0x0_64 + v2);
        if (v7 == 58 || (v7 <= 63 && ((uint64_t)0xa000800800000001 >> ((uint64_t)v7 & 0x3f)) & 1)) goto continue_b13;
        if ((int32_t)v3 > 0) {
            v8 = v3 - 1;
        } else {
            v8 = 0;
        }
        v9 = (uint32_t)v3 + ((uint32_t)((int32_t)v3 < 1) + 1);
        local_30 = v9;
        if (v9 > (int32_t)v4) {
            v10 = sub_1402d7bd0((uint32_t)v9, v4, 2);
            local_2c = v10;
            if (v5 != NULL || (int32_t)v10 >= 1) {
                v5 = (void *)sub_140324c10(v5, (uint32_t)(v10 << 1), 8) /* likely */;
                local_38 = (uint64_t)v5;
            }
            v1 = shadow_0;
            v4 = v10;
        }
        v11 = v5 + ((int64_t)v8 << 1);
        *(uint16_u *)v11 = v7;
        *(uint16_u *)(v11 + 2) = 0;
        v3 = (uint32_t)v9;
    continue_b13:
        v1 = v1 + 1;
        v2 = v2 + 2;
    }
    if ((void *)a1 != &local_38) {
        a1->f0xc_32 = v3;
        a1->f0x8_32 = v3;
        v12 = a1->f0x0_64;
        if (v12 != 0 || (int32_t)v3 >= 1) {
            v13 = sub_140324c10(v12, (uint32_t)(v3 << 1), 8) /* likely */;
            a1->f0x0_64 = v13;
        } else {
            v13 = 0;
        }
        v14 = a1->f0x8_32;
        if (v14 != 0) {
            memcpy(v13, (uint32_t)v3 != 0 ? (uint64_t)v5 : (uint64_t)&g_141a682c0, (int64_t)v14 << 1) /* likely */;
        }
    }
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
