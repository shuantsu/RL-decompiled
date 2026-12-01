/* sub_141442390 @ 0x141442390
 * 622 bytes, 19 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414423ca (indirect)
 *   0x14144242a (indirect)
 *   0x141442478 (indirect)
 *   0x1414424d0 sub_14148a140
 *   0x1414424e4 (indirect)
 *   0x141442518 sub_14148a0d0
 *   0x141442568 sub_141462000
 *   0x14144257c (indirect)
 *   0x141442595 (indirect)
 *   0x1414425a5 (indirect)
 *   0x1414425bb (indirect)
 *   0x1414425dd __security_check_cookie
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * interface:
 *   signature: void sub_141442390(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414406e0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141442390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5336];
    uint64_t f0x14d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141442390_0) == 5344, "");

// 0x141442390 sub_141442390 (622 bytes)
// likely: that there is no result (heuristic)
void sub_141442390(struct s_141442390_0 *a1, void *a2, float a3, float a4)
{
    void *v1;
    uint64_t v2, v6;
    uint8_t v3;
    float v4, v5, v7, v8, v9, v10, v11, v12;
    uint32_t local_f8;
    uint64_t local_f4;
    uint64_t local_ec;
    uint64_t local_e4;
    uint64_t local_dc;
    uint64_t local_d4;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_c4;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_50;
    uint32_t local_4c;

    if ((uint8_t)VCALL(a2, 1)(a2) /* likely */ != 0) {
        return;
    }
    v1 = *(ptr_u *)a2;
    local_b8 = u128(0x3a83126f3f800000, 0x3f8000003727c5ac);
    local_a8 = u128(0x400000003f000000, 0x3fb504813f350481);
    local_98 = u128(0x3f8020c53f7fbe77, 0x3f8147ae3f7d70a4);
    local_88 = u128(0x38d1b7173f733333, 0x3f80a3d73f7eb852);
    local_78 = 0x3a83126f;
    local_74 = 0x3d4ccccd;
    local_f8 = (uint32_t)VTCALL(v1, 6)(a2, 0.05f) /* likely */;
    local_c8 = 0x3f800000;
    local_f4 = 0;
    local_ec = 0;
    local_e4 = 0;
    local_dc = 0;
    local_d4 = 0;
    local_cc = 0;
    local_c4 = 0;
    v2 = VCALL(a2, 8)(a2, &local_f8, &local_68, &local_50) /* likely */;
    if ((uint32_t)v2 == 0) {
        return;
    }
    v3 = 1;
    while (v3 != 0 || (uint32_t)v2 != 2) {
        if (local_50 == local_4c) {
            VCALL(a2, 10)(a2, &local_f8) /* likely */;
        } else {
            v4 = as_f32(local_68) * a3;
            v5 = as_f32(local_64) * a4;
            local_68 = as_u32(v4);
            local_64 = as_u32(v5);
            sub_14148a140((void *)a1 + 5336, v4, v5);
            v6 = VCALL(a2, 9)(a2, &local_f8, &local_68) /* likely */;
            while ((uint32_t)v6 != 0) {
                if ((uint32_t)v6 != 1) {
                    v7 = as_f32(local_5c) * a4;
                    v8 = as_f32(local_60) * a3;
                    v9 = as_f32(local_68) * a3;
                    v10 = as_f32(local_64) * a4;
                    local_68 = as_u32(v9);
                    local_64 = as_u32(v10);
                    local_60 = as_u32(v8);
                    local_5c = as_u32(v7);
                    sub_141462000((void *)a1 + 5336, &local_b8, v9, v10, v8, v7);
                } else {
                    v11 = as_f32(local_68) * a3;
                    v12 = as_f32(local_64) * a4;
                    local_68 = as_u32(v11);
                    local_64 = as_u32(v12);
                    sub_14148a0d0((void *)a1 + 5336, v11, v12);
                }
                v6 = VCALL(a2, 9)(a2, &local_f8, &local_68) /* likely */;
            }
            VCALL(&a1->f0x14d8_64, 5)((void *)a1 + 5336) /* likely */;
        }
        v2 = VCALL(a2, 8)(a2, &local_f8, &local_68, &local_50) /* likely */;
        if ((uint32_t)v2 == 0) break;
        v3 = 0;
    }
    return;
}
