/* sub_14051c560 @ 0x14051c560
 * 274 bytes, 3 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14051c59d sub_1407d4a90
 *   0x14051c5b6 sub_1407d4a90
 *   0x14051c5d3 sub_1402d2e70
 *   0x14051c65b (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c997a8 slot 8, class_141c998a8 slot 8, class_141c99b78 slot 8, class_141ca1128 slot 8, class_141ca12a8 slot 8, class_141ca1420 slot 8
 * vtable slots:
 *   slot 8 of 0x141c997a8 vtable_141c997a8 [code]
 *   slot 8 of 0x141c998a8 vtable_141c998a8 [code]
 *   slot 8 of 0x141c99b78 vtable_141c99b78 [code]
 *   slot 8 of 0x141ca1128 vtable_141ca1128 [code]
 *   slot 8 of 0x141ca12a8 vtable_141ca12a8 [code]
 *   slot 8 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: void sub_14051c560(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14051c560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407d4a90_0 * */
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c560_0) == 24, "");

struct s_14051c560_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c560_3) == 12, "");

struct s_14051c560_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c560_1) == 608, "");

struct s_1407d4a90_0; /* likely: accessed elsewhere (types.h) */

// 0x14051c560 sub_14051c560 (274 bytes)
// likely: that there is no result (heuristic)
void sub_14051c560(struct s_14051c560_0 *a1, struct s_14051c560_1 *a2, uint32_t a3, struct s_14051c560_3 *a4)
{
    struct s_1407d4a90_0 *v1;
    uint64_t v2;
    float v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20[24];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = (struct s_1407d4a90_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1407d4a90(v1, &local_48, a1->f0x14_16, 1);
        sub_1407d4a90(a1->f0x8_64, &local_58, a1->f0x16_16, 1);
        v2 = *(uint64_u *)(a2->f0x258_64 + 48);
        sub_1402d2e70(local_20, &shadow_2);
        v3 = a4->f0x0_f32;
        v4 = a4->f0x8_f32;
        v5 = a4->f0x4_f32;
        v6 = v3 + as_f32(local_48);
        v7 = v5 + as_f32(local_54);
        v8 = v5 + as_f32(local_44);
        local_38 = as_u32(v3 + as_f32(local_58));
        v9 = v4 + as_f32(local_50);
        v10 = v4 + as_f32(local_40);
        local_34 = as_u32(v7);
        local_2c = as_u32(v6);
        local_28 = as_u32(v8);
        local_30 = as_u32(v9);
        local_24 = as_u32(v10);
        ((fn_t)v2)((void *)a2 + 600, &local_2c, &local_38, local_20, 2, 0) /* likely */;
    }
    return;
}
