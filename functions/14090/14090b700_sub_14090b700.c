/* sub_14090b700 @ 0x14090b700
 * 446 bytes, 13 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090b729 sub_140839e20
 *   0x14090b751 sub_140839e20
 *   0x14090b75d sub_140839e20
 *   0x14090b76a sub_14083a7e0
 *   0x14090b777 sub_14083a7e0
 *   0x14090b783 sub_14083a7e0
 *   0x14090b80a sub_140417690
 *   0x14090b84c sub_140839e20
 *   0x14090b86f (indirect)
 *   0x14090b89f (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_14090b700(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14090b700_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14090b700_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090b700_1) == 12, "");

struct s_14090b700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[7];
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090b700_0) == 8, "");

// 0x14090b700 sub_14090b700 (446 bytes)
// likely: that there is no result (heuristic)
void sub_14090b700(struct s_14090b700_0 *a1, struct s_14090b700_1 *a2)
{
    void *v1, *v9, *v11;
    uint32_t v2, v3, v4, v5, v6, v7;
    float v8;
    uint64_t v10, v12;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140839e20(a2, a1) /* likely */;
    if ((int32_t)a2->f0x8_32 > 493) {
        sub_140839e20(a2, (void *)a1 + 4) /* likely */;
    } else {
        shadow_0 = 0;
        sub_140839e20(a2, &shadow_0) /* likely */;
        v1 = (void *)a1 + 4;
        sub_140839e20(a2, v1) /* likely */;
        sub_14083a7e0(v1, &local_80);
        sub_14083a7e0(&shadow_0, &local_8c);
        sub_14083a7e0(a1, &local_98);
        v2 = local_94;
        local_68 = local_98;
        local_60 = local_90;
        local_58 = local_8c;
        v3 = local_84;
        local_64 = v2;
        v4 = local_88;
        local_50 = v3;
        v5 = local_7c;
        local_54 = v4;
        v6 = local_80;
        local_44 = v5;
        local_48 = v6;
        v7 = local_78;
        local_38 = u128(0x3f80000000000000, 0x0);
        local_40 = v7;
        local_5c = 0;
        local_4c = 0;
        local_3c = 0;
        if (!(0.0f > as_f32((uint32_t)sub_140417690(&local_68)))) {
            v8 = 1.0f;
        } else {
            v8 = -1.0f;
        }
        a1->f0x7_8 = f32_to_i32_trunc(v8 * 127.5f + 127.5f);
    }
    v9 = (void *)a1 + 8;
    v10 = 4;
    do {
        VCALL(a2, 1)(a2, v9, 1) /* likely */;
        v9 = v9 + 1;
        v10 = v10 - 1;
    } while (v10 != 0);
    v11 = (void *)a1 + 12;
    v12 = 4;
    do {
        VCALL(a2, 1)(a2, v11, 1) /* likely */;
        v11 = v11 + 1;
        v12 = v12 - 1;
    } while (v12 != 0);
    return;
}
