/* sub_1406fa370 @ 0x1406fa370
 * 660 bytes, 34 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406fa3cb sub_140324c10
 *   0x1406fa428 sub_1402d7bd0
 *   0x1406fa446 sub_140324c10
 *   0x1406fa4c2 sub_1402e5da0
 *   0x1406fa4f6 sub_14064b610
 *   0x1406fa569 sub_14064b610
 *   0x1406fa5bc sub_14064b610
 *   0x1406fa5f1 sub_1402e5da0
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1406fa370(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14064b610_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1406fa370_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fa370_1) == 12, "");

struct s_1406fa370_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[44];
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fa370_0) == 92, "");

// 0x1406fa370 sub_1406fa370 (660 bytes)
// likely: that there is no result (heuristic)
void sub_1406fa370(struct s_1406fa370_0 *a1, struct s_1406fa370_1 *a2)
{
    int32_t v1, v9, v10, v11, v12;
    bool v2;
    uint32_t v3, v4, v6, v21;
    uint64_t v5, v7, v13, v14;
    float v8, v17, v18, v19, v20;
    uint8_t v15;
    void *v16;
    uint128_t local_68;
    uint64_t local_58;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20
    uint32_t shadow_3; // in the caller's frame: entry sp + 32
    uint32_t shadow_3_4; // in the caller's frame: entry sp + 36

    v1 = a2->f0x8_32;
    v2 = v1 < 1;
    if (v2) {
        return;
    }
    if (a1->f0x20_32 != 0) {
        return;
    }
    shadow_1 = 0;
    if (v1 > (int32_t)a1->f0x24_32) {
        a1->f0x24_32 = v1;
        a1->f0x18_64 = sub_140324c10(a1->f0x18_64, (uint32_t)(v1 * 56), 8) /* likely */;
    }
    if (v2) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = 0;
        v3 = 0;
        v6 = 0;
        v7 = v1;
        v4 = 0;
        do {
            v8 = *(float_u *)(v5 + a2->f0x0_64);
            if (a1->f0x54_f32 > v8 || v8 > a1->f0x58_f32) goto continue_b19;
            v9 = a1->f0x20_32;
            v10 = a1->f0x24_32;
            v11 = v9 + 1;
            a1->f0x20_32 = v11;
            if (v11 > v10) {
                v12 = (uint32_t)sub_1402d7bd0((uint32_t)v11, (uint32_t)v10, 56);
                a1->f0x24_32 = v12;
                v13 = a1->f0x18_64;
                if (v13 != 0 || v12 >= 1) {
                    a1->f0x18_64 = sub_140324c10(v13, (uint32_t)(v12 * 56), 8) /* likely */;
                }
            }
            v14 = (int64_t)v9 * 56;
            *(uint32_u *)(v14 + a1->f0x18_64) = *(uint32_u *)(v5 + a2->f0x0_64);
            v15 = *(uint8_t *)(a2->f0x0_64 + v5 + 64);
            if (v15 > 5 || !(((uint32_t)43 >> ((uint32_t)v15 & 0x1f)) & 1)) {
                *(uint8_t *)(a1->f0x18_64 + v14 + 28) = v15;
                if (v3 != 0) {
                    shadow_3 = shadow_1;
                    shadow_3_4 = v9;
                    sub_1402e5da0((void *)a1 + 40, &shadow_3);
                }
                v16 = (void *)a1->f0x18_64;
                local_68 = 0;
                shadow_1 = v6;
                local_58 = 0;
                sub_14064b610(a1, *(uint32_u *)(v16 + v14), &local_68);
                v3 = 0;
                v4 = v6;
            } else {
                v4 = shadow_1;
                *(uint8_t *)(a1->f0x18_64 + v14 + 28) = 3;
                v3 = 1;
            }
        continue_b19:
            v5 = v5 + 68;
            v6 = v6 + 1;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    v17 = *(float_u *)a1->f0x18_64;
    if (a1->f0x8_32 != 0) {
        v18 = *(float_u *)a1->f0x0_64 - v17;
        if (v18 > -0.0001f && 0.0001f > v18) goto L_b25;
    }
    local_58 = 0;
    local_68 = 0;
    sub_14064b610(a1, v17, &local_68);
L_b25:
    v19 = *(float_u *)((int64_t)(int32_t)a1->f0x20_32 * 56 + a1->f0x18_64 - 56);
    v20 = *(float_u *)(((int64_t)(int32_t)a1->f0x8_32 << 7) + a1->f0x0_64 - 128) - v19;
    if (!(v20 > -0.0001f) || !(0.0001f > v20)) {
        local_58 = 0;
        local_68 = 0;
        sub_14064b610(a1, v19, &local_68);
    }
    if (v3 != 0) {
        v21 = a1->f0x20_32 - 1;
        shadow_1 = v4;
        shadow_1_4 = v21;
        sub_1402e5da0((void *)a1 + 40, &shadow_1);
    }
    return;
}
