/* sub_1418fee80 @ 0x1418fee80
 * 391 bytes, 14 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418fef5f sub_1418ff010
 * tail calls:
 *   sub_1419397f0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418fee80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418fee80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418fee80_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fee80_1) == 12, "");

struct s_1418fee80_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fee80_3) == 36, "");

struct s_1418fee80_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fee80_2) == 12, "");

struct s_1418fee80_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fee80_0) == 24, "");

struct s_1418fee80_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fee80_32) == 12, "");

// 0x1418fee80 sub_1418fee80 (391 bytes)
// likely: that there is no result (heuristic)
void sub_1418fee80(struct s_1418fee80_0 *a1, struct s_1418fee80_1 *a2, struct s_1418fee80_2 *a3, struct s_1418fee80_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v4, v7, v8, v9, v10, v18;
    float v2, v3, v5, v6, v13, v14, v15;
    uint128_t v11, v12;
    void *v16;
    struct s_1418fee80_32 *v17;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint128_t local_64;
    uint128_t local_54;
    uint32_t local_44;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2->f0x0_32;
    v2 = a1->f0x0_f32;
    v3 = a1->f0x4_f32;
    v4 = a4->f0x20_32;
    v5 = a1->f0x10_f32;
    v6 = a1->f0xc_f32 - v2;
    local_78 = a2->f0x4_32;
    v7 = a3->f0x0_32;
    local_7c = v1;
    v8 = a2->f0x8_32;
    local_70 = v7;
    v9 = a3->f0x8_32;
    local_74 = v8;
    v10 = a3->f0x4_32;
    local_68 = v9;
    v11 = *(uint128_u *)((void *)a4 + 16);
    local_44 = v4;
    local_6c = v10;
    v12 = *(uint128_u *)a4;
    local_54 = v11;
    v13 = a1->f0x14_f32;
    local_64 = v12;
    v14 = a1->f0x8_f32;
    local_98 = as_u32(v2);
    local_94 = as_u32(v3);
    local_90 = as_u32(v14);
    local_8c = as_u32(v6);
    local_88 = as_u32(v5 - v3);
    local_84 = as_u32(v13 - v14);
    sub_1418ff010(&local_98, &local_7c, &shadow_0, &shadow_1, &shadow_2, &shadow_3);
    v15 = as_f32(shadow_0);
    v16 = (void *)a5;
    if (!(v15 >= 0.0f)) {
        if (v16 != NULL) {
            *(uint32_u *)v16 = 0;
        }
    } else {
        if (!(v15 > 1.0f)) {
            if (v16 != NULL) {
                *(float_u *)v16 = v15;
            }
            v17 = (struct s_1418fee80_32 *)a6;
            if (v17 != NULL) {
                v18 = shadow_2;
                v17->f0x0_32 = shadow_1;
                v17->f0x8_32 = shadow_3;
                v17->f0x4_32 = v18;
            }
            return;
        }
        if (v16 != NULL) {
            *(uint32_u *)v16 = 0x3f800000;
        }
        a1 = (void *)a1 + 12;
    }
    sub_1419397f0(a1, a2, a3, a4, a6); return;
}
