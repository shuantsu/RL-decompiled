/* sub_140898760 @ 0x140898760
 * 406 bytes, 6 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140898787 sub_140853020
 *   0x1408987c0 sub_14036c520
 *   0x1408987d8 sub_14036c520
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: i64@rax sub_140898760(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140898760_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140898760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_140853020_0 * */
    uint8_t _pad_0x270[16];
    uint64_t f0x280_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898760_0) == 648, "");

struct s_140898760_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140898760_2) == 12, "");

struct s_140898760_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140898760_1) == 12, "");

struct s_140853020_0; /* likely: accessed elsewhere (types.h) */

// 0x140898760 sub_140898760 (406 bytes)
// likely: the result (heuristic)
struct s_140898760_1 *sub_140898760(struct s_140898760_0 *a1, struct s_140898760_1 *a2, struct s_140898760_2 *a3)
{
    struct s_140853020_0 *v1;
    void *v2;
    uint32_t v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;

    v1 = (struct s_140853020_0 *)sub_140853020(a1->f0x268_64);
    v2 = (void *)a1->f0x280_64;
    if (v2 == NULL || v1 == NULL) {
        v3 = a3->f0x8_32;
        a2->f0x0_64 = a3->f0x0_64;
        a2->f0x8_32 = v3;
    } else {
        sub_14036c520(&local_98, (void *)a1 + 156, &g_1423e7980);
        sub_14036c520(&local_58, v2 + 156, &g_1423e7980);
        v4 = a3->f0x0_f32;
        v5 = a3->f0x4_f32;
        v6 = a3->f0x8_f32;
        v7 = v4 * as_f32(local_98) + v5 * as_f32(local_94) + v6 * as_f32(local_90);
        v8 = v4 * as_f32(local_88) + v5 * as_f32(local_84) + v6 * as_f32(local_80);
        v9 = v4 * as_f32(local_78) + v5 * as_f32(local_74) + v6 * as_f32(local_70);
        v10 = v9 * as_f32(local_30);
        v11 = v9 * as_f32(local_34);
        v12 = v8 * as_f32(local_44) + v7 * as_f32(local_54);
        v13 = v8 * as_f32(local_40) + v7 * as_f32(local_50);
        a2->f0x0_f32 = v8 * as_f32(local_48) + v7 * as_f32(local_58) + v9 * as_f32(local_38);
        a2->f0x4_f32 = v12 + v11;
        a2->f0x8_f32 = v13 + v10;
    }
    return a2;
}
