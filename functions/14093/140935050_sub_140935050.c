/* sub_140935050 @ 0x140935050
 * 594 bytes, 11 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093506f (indirect)
 *   0x140935078 sub_140550b30
 *   0x14093509e sub_140504d60
 *   0x1409350b1 (indirect)
 *   0x140935144 sub_1406d6040
 *   0x14093515c sub_1406d6040
 *   0x140935176 sub_1406d6040
 *   0x1409351f2 sub_14037c950
 *   0x140935269 sub_1404fb7c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: i64@rax sub_140935050(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i16 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140935050_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140935050_33 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_140935050_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935050_0) == 32, "");

struct s_140935050_2 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935050_2) == 6, "");

struct s_140935050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935050_32) == 68, "");

struct s_140935050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935050_33) == 104, "");

struct s_140935050_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935050_34) == 84, "");

struct s_14037c950_1; /* likely: accessed elsewhere (types.h) */

// 0x140935050 sub_140935050 (594 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_140935050(struct s_140935050_0 *a1, uint64_t a2, struct s_140935050_2 *a3, uint16_t a4)
{
    void *v1, *v2, *v7, *v11, *v14;
    uint32_t v3, v9, v10, v13, v18;
    struct s_140935050_32 *v4;
    uint16_t v5, v8;
    uint64_t v6, v15, v16, v17, v19;
    struct s_140935050_34 *v12;
    float v20, v21;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    v1 = (void *)a1->f0x0_64;
    v2 = (void *)VCALL(v1, 168)(v1, a4) /* likely */;
    if ((uint32_t)sub_140550b30() == 0 || *(uint32_u *)&g_1423c1728 == 0 || v2 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_140504d60(v2) == 0) {
        return 0;
    }
    v3 = (uint32_t)VCALL(v2, 126)(v2) /* likely */;
    if (v3 == -1) {
        return 0;
    }
    v4 = (struct s_140935050_32 *)a1->f0x18_64;
    v5 = a3->f0x2_16;
    v6 = (int32_t)a1->f0x10_32;
    v7 = (void *)v4->f0x38_64;
    v8 = a3->f0x4_16;
    *(ptr_u *)local_58 = v7;
    v9 = v4->f0x40_32;
    v10 = a3->f0x0_16;
    v11 = *(ptr_u *)(a1->f0x8_64 + 96);
    shadow_3 = v5;
    v12 = *(ptr_u *)(v11 + (v6 << 3));
    v13 = v12->f0x48_32;
    v14 = (void *)v12->f0x40_64;
    v15 = v10 * v13;
    v16 = v5 * v13;
    if (v12->f0x50_32 != 0) {
        v17 = (uint64_t)v3 << 3;
        *(uint64_u *)local_68 = *(uint64_u *)(v14 + v17 + v15 + 8);
        *(uint64_u *)shadow_0 = *(uint64_u *)(v14 + (v16 + v17) + 8);
        *(uint64_u *)local_60 = *(uint64_u *)(v14 + v13 * v8 + v17 + 8);
        v18 = v5;
    } else {
        v19 = (uint64_t)v3 << 2;
        sub_1406d6040(v14 + 8 + v19 + v15, local_68);
        sub_1406d6040(v14 + (v16 + 8 + v19), shadow_0);
        sub_1406d6040(v14 + ((uint64_t)(v13 * v8) + 8) + v19, local_60);
        v18 = shadow_3;
        v7 = *(ptr_u *)local_58;
    }
    sub_14037c950(&local_50, shadow_1, v7 + v9 * v10, v7 + v9 * v18, v7 + v9 * v8);
    v20 = *(float_u *)&local_68[4] * as_f32(local_50);
    v21 = *(float_u *)&local_60[4] * as_f32(local_48);
    *(float_u *)local_58 = *(float_u *)shadow_0 * as_f32(local_4c) + *(float_u *)local_68 * as_f32(local_50) + *(float_u *)local_60 * as_f32(local_48);
    *(float_u *)&local_58[4] = *(float_u *)&shadow_0[4] * as_f32(local_4c) + v20 + v21;
    return sub_1404fb7c0(v2, local_58);
}
