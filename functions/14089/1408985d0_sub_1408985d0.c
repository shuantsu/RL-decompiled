/* sub_1408985d0 @ 0x1408985d0
 * 400 bytes, 6 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408985fc sub_140853020
 *   0x140898627 sub_1404a3ef0
 *   0x140898637 sub_14047d910
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1408985d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408985d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408985d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_140853020_0 * */
    uint8_t _pad_0x270[16];
    uint64_t f0x280_64; /* struct s_14047d910_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408985d0_0) == 648, "");

struct s_1408985d0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408985d0_2) == 12, "");

struct s_1408985d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408985d0_1) == 12, "");

struct s_140853020_0; /* likely: accessed elsewhere (types.h) */

struct s_14047d910_0; /* likely: accessed elsewhere (types.h) */

// 0x1408985d0 sub_1408985d0 (400 bytes)
// likely: the result (heuristic)
struct s_1408985d0_1 *sub_1408985d0(struct s_1408985d0_0 *a1, struct s_1408985d0_1 *a2, struct s_1408985d0_2 *a3)
{
    struct s_140853020_0 *v1;
    uint32_t v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    v1 = (struct s_140853020_0 *)sub_140853020(a1->f0x268_64);
    if (a1->f0x280_64 == 0 || v1 == NULL) {
        v2 = a3->f0x8_32;
        a2->f0x0_64 = a3->f0x0_64;
        a2->f0x8_32 = v2;
    } else {
        sub_1404a3ef0(a1, &local_98);
        sub_14047d910(a1->f0x280_64, &local_58);
        v3 = a3->f0x4_f32;
        v4 = a3->f0x0_f32;
        v5 = a3->f0x8_f32;
        v6 = v3 * as_f32(local_84) + v4 * as_f32(local_94) + v5 * as_f32(local_74) + as_f32(local_64);
        v7 = v3 * as_f32(local_80) + v4 * as_f32(local_90) + v5 * as_f32(local_70) + as_f32(local_60);
        v8 = (v3 * as_f32(local_88) + v4 * as_f32(local_98) + v5 * as_f32(local_78) + as_f32(local_68)) * -1.0f;
        v9 = v8 * as_f32(local_50) + v6 * as_f32(local_40) + v7 * as_f32(local_30);
        v10 = v8 * as_f32(local_54) + v6 * as_f32(local_44) + v7 * as_f32(local_34);
        a2->f0x0_f32 = v8 * as_f32(local_58) + v6 * as_f32(local_48) + v7 * as_f32(local_38) + as_f32(local_28);
        v11 = v10 + as_f32(local_24);
        a2->f0x8_f32 = v9 + as_f32(local_20);
        a2->f0x4_f32 = v11;
    }
    return a2;
}
