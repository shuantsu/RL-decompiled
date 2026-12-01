/* sub_1404b6060 @ 0x1404b6060
 * 383 bytes, 9 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b6089 sub_1404b1f40
 *   0x1404b6176 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1404b6060(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404ad5f0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1404b6060_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6060_1) == 8, "");

struct s_1404b6060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
    uint8_t _pad_0x288[48];
    uint8_t f0x2b8_8;
    uint8_t _pad_0x2b9[7];
    uint32_t f0x2c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6060_0) == 708, "");

// 0x1404b6060 sub_1404b6060 (383 bytes)
// likely: the result (heuristic)
int32_t sub_1404b6060(struct s_1404b6060_0 *a1, struct s_1404b6060_1 *a2)
{
    void *v1, *v10;
    uint32_t v2, v13;
    float v3, v4, v5, v6, v7, v8, v9, v11;
    int32_t v12;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_98[8];
    uint64_t local_90;
    uint128_t local_88;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;

    sub_1404b1f40(a1, &local_c0, a2);
    v1 = (void *)a1->f0x280_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = as_f32(local_b0);
        v4 = as_f32(local_ac);
        v5 = as_f32(local_b4);
        local_88 = 0;
        local_68 = 0;
        v6 = v5 - as_f32(local_c0);
        v7 = v5 + as_f32(local_c0);
        local_58 = 0;
        v8 = v4 - as_f32(local_b8);
        v9 = v4 + as_f32(local_b8);
        local_90 = 0;
        local_78 = 0;
        local_70 = 0;
        local_6c = 0xffffffff;
        local_48 = 0;
        local_40 = 0;
        local_38 = 0xffffffff;
        local_34 = 0;
        v10 = *(ptr_u *)v1;
        local_d8 = as_u32(v6 * 0.5f);
        v11 = (v3 + as_f32(local_bc)) * 0.5f;
        local_d4 = as_u32((v3 - as_f32(local_bc)) * 0.5f);
        local_d0 = as_u32(v8 * 0.5f);
        local_cc = as_u32(v7 * 0.5f);
        local_c8 = as_u32(v11);
        local_c4 = as_u32(v9 * 0.5f);
        v2 = (uint32_t)VTCALL(v10, 105)(v1, local_98, &local_cc, &local_d8, 0x80000) /* likely */ == 0;
    }
    if (a1->f0x2b8_8 != 1) {
        return v2;
    }
    if ((int32_t)a2->f0x4_32 >= (int32_t)(a1->f0x2c0_32 - 1)) {
        v12 = a2->f0x0_32 & 0x80000001;
        if (v12 > -1) {
            v13 = v12;
        } else {
            v13 = ((uint32_t)(v12 - 1) | 0xfffffffe) + 1;
        }
        v2 = v13 == 1 ? 0 : v2;
    }
    return v2;
}
