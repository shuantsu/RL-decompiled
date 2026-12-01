/* sub_1418f1260 @ 0x1418f1260
 * 276 bytes, 9 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f1344 sub_1417b1030
 *   0x1418f1360 sub_1417b1060
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423ad308 g_1423ad308 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_1418f1260(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418f1260_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418f1260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1260_0) == 28, "");

struct s_1418f1260_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1260_2) == 16, "");

struct s_1418f1260_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1260_32) == 8, "");

struct s_1418f1260_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1260_16) == 8, "");

// 0x1418f1260 sub_1418f1260 (276 bytes)
// likely: the result (heuristic)
struct s_1418f1260_16 *sub_1418f1260(struct s_1418f1260_0 *a1, uint32_t a2, struct s_1418f1260_2 *a3)
{
    float v1, v3, v11, v12;
    uint64_t v2;
    uint32_t v4, v5, v6, v7, v8, v10;
    uint8_t v9;
    struct s_1418f1260_16 *v13;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = a1->f0x18_f32;
    if (a2 < *(uint32_u *)g_1423ad308) {
        v2 = 0;
    } else {
        v2 = 0;
        do {
            v2 = (uint32_t)v2 + 1;
        } while (a2 >= *(uint32_u *)(g_1423ad308 + (v2 << 2)));
    }
    v3 = v1 / (float)(int64_t)(uint64_t)((uint32_t)1 << ((uint8_t)v2 & 0x1f));
    if ((uint32_t)v2 != 0) {
        v4 = *(uint32_u *)(g_1423ad308 + ((uint64_t)(uint32_t)(v2 - 1) << 2));
    } else {
        v4 = 0;
    }
    if (a2 == v4) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = a2 - v4;
        v8 = 0;
        v6 = 0;
        v5 = 0;
        do {
            v9 = (uint8_t)v8 & 0x1f;
            v6 = v6 | shl32(v7 & 1, v9);
            v10 = v7 >> 2;
            v5 = v5 | shl32(v7 & 2, v9);
            v7 = v10;
            v8 = v8 + 1;
        } while (v7 != 0);
    }
    shadow_0 = as_u32(v3);
    v11 = v3 * 0.5f;
    shadow_0_4 = as_u32(v3);
    v12 = (float)(int64_t)(uint64_t)v6 * v3 - a1->f0x14_f32 + v11;
    shadow_2 = as_u32((float)(int64_t)(uint64_t)(v5 >> 1) * v3 - a1->f0x10_f32 + v11);
    shadow_2_4 = as_u32(v12);
    a3->f0x0_64 = *(uint64_u *)sub_1417b1030(&shadow_2, shadow_3, &shadow_0);
    v13 = (struct s_1418f1260_16 *)sub_1417b1060(&shadow_2, shadow_3, &shadow_0);
    a3->f0x8_64 = v13->f0x0_64;
    return v13;
}
