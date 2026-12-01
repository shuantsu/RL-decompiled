/* sub_140e57e30 @ 0x140e57e30
 * 523 bytes, 21 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e57e85 sub_14039d920
 *   0x140e57ed5 sub_140324c10
 *   0x140e57ef4 memcpy (import)
 *   0x140e57f03 sub_140e555a0
 *   0x140e57f29 sub_140324c10
 *   0x140e57f51 memcpy (import)
 *   0x140e57f6d sub_1403a9c70
 *   0x140e57f80 (indirect)
 *   0x140e57f96 sub_140324820
 *   0x140e57fa4 sub_140324820
 *   0x140e57faf sub_140e57070
 *   0x140e57fc7 sub_140e555a0
 *   0x140e57fea sub_1403a9c70
 *   0x140e58000 (indirect)
 *   0x140e58004 sub_14039d920
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142512b60 g_142512b60 read 8
 *   0x142512e78 g_142512e78 read 8
 * interface:
 *   signature: void sub_140e57e30(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e40b20_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e57e30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[40];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e57e30_0) == 204, "");

// 0x140e57e30 sub_140e57e30 (523 bytes)
// likely: that there is no result (heuristic)
void sub_140e57e30(struct s_140e57e30_0 *a1)
{
    float v1, v2;
    uint64_t v3, v7, v8, v10, v11, v12, v14;
    int32_t v4, v9;
    uint32_t v5, v13;
    bool v6;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x98_32 == 0) {
        return;
    }
    v1 = a1->f0xc4_f32;
    if (v1 > 0.0f) {
        v2 = a1->f0xc8_f32;
        if (v2 > 0.0f) {
            if (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v1))) > as_f64((uint64_t)sub_14039d920()) - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v2)))) {
                v3 = (int64_t)(int32_t)a1->f0x98_32 * 112 + a1->f0x90_64;
                v4 = *(uint32_u *)(v3 - 24);
                local_58 = 0;
                local_50 = v4;
                local_4c = v4;
                v5 = v4 << 1;
                v6 = v4 < 1;
                if (v6) {
                    v7 = 0;
                    v8 = 0;
                } else {
                    v7 = sub_140324c10(0, v5, 8) /* likely */;
                    local_58 = v7;
                    v8 = v7;
                }
                if (v4 != 0) {
                    memcpy(v7, *(uint64_u *)(v3 - 32), (int64_t)v4 << 1) /* likely */;
                }
                sub_140e555a0((void *)a1 + 144, 0);
                local_68 = 0;
                *(uint32_u *)&local_60[4] = v4;
                *(uint32_u *)local_60 = v4;
                if (v6) {
                    v9 = v4;
                    v10 = 0;
                } else {
                    v10 = sub_140324c10(0, v5, 8) /* likely */;
                    local_68 = v10;
                    v9 = *(uint32_u *)local_60;
                }
                if (v9 != 0) {
                    memcpy(v10, v4 != 0 ? v8 : (uint64_t)&g_141a682c0, (int64_t)v9 << 1) /* likely */;
                }
                v11 = *(uint64_u *)(a1->f0x0_64 + 536);
                ((fn_t)v11)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142512b60, 0), &local_68, 0) /* likely */;
                *(uint64_u *)local_60 = 0;
                v12 = local_68;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                }
                if (v8 != 0) {
                    sub_140324820(v8) /* likely */;
                }
                return;
            }
        }
    }
    if ((uint32_t)sub_140e57070(a1) != 0) {
        a1->f0xc8_f32 = (float)as_f64((uint64_t)sub_14039d920());
    } else {
        v13 = a1->f0x98_32;
        sub_140e555a0((void *)a1 + 144, 0);
        shadow_0 = v13;
        v14 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v14)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142512e78, 0), &shadow_0, 0) /* likely */;
    }
    return;
}
