/* sub_140b66770 @ 0x140b66770
 * 339 bytes, 34 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b66848 sub_14038f780
 *   0x140b66892 sub_14038f780
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b66770(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b66770_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b66770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b66770_0) == 156, "");

// 0x140b66770 sub_140b66770 (339 bytes)
// likely: the result (heuristic)
int32_t sub_140b66770(struct s_140b66770_0 *a1, uint32_t a2, float a3)
{
    int32_t v1, v4;
    uint64_t v2, v6, v9, v11;
    int64_t v3, v7, v10;
    bool v5;
    float v8;
    uint8_t v12;

    v1 = a1->f0x98_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = a1->f0x90_64;
        v3 = 0;
        while (*(uint32_u *)v2 != a2) {
            v3 = v3 + 1;
            if (v3 >= v1) {
                v2 = 0;
                break;
            }
            v2 = v2 + 88;
        }
    }
    v4 = a1->f0x78_32;
    v5 = v4 < 1;
    if (v5) {
        v6 = 0;
    } else {
        v6 = a1->f0x70_64;
        v7 = 0;
        while (*(uint32_u *)v6 != a2) {
            v7 = v7 + 1;
            if (v7 >= v4) {
                v6 = 0;
                break;
            }
            v6 = v6 + 32;
        }
    }
    if (v2 == 0) {
        return 0;
    }
    if (*(uint8_t *)(v2 + 32) != 2 || v6 == 0) {
        return 0;
    }
    v8 = *(float_u *)(v2 + 72);
    if (!(v8 > a3)) {
        v8 = f32_min_x86(a3, *(float_u *)(v2 + 76));
    }
    if (*(uint8_t *)(v6 + 8) == 1) {
        v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v8)));
    }
    if (v5) {
        v9 = 0;
    } else {
        v9 = a1->f0x70_64;
        v10 = 0;
        while (*(uint32_u *)v9 != a2) {
            v10 = v10 + 1;
            if (v10 >= v4) {
                v9 = 0;
                break;
            }
            v9 = v9 + 32;
        }
    }
    v11 = v9 + 8;
    v12 = *(uint8_t *)v11;
    if (v12 == 1) {
        if (v12 == 4 || v12 == 6) {
            sub_14038f780();
        }
        *(uint32_u *)(v9 + 12) = f32_to_i32_trunc(v8);
        *(uint64_u *)(v9 + 16) = 0;
        *(uint8_t *)v11 = 1;
        return 1;
    }
    if (v12 != 5) {
        return 0;
    }
    if (v12 == (uint8_t)((uint32_t)v12 - 1) || v12 == 6) {
        sub_14038f780();
    }
    *(float_u *)(v9 + 12) = v8;
    *(uint64_u *)(v9 + 16) = 0;
    *(uint8_t *)v11 = 5;
    return 1;
}
