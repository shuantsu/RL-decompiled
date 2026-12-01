/* sub_14096ba30 @ 0x14096ba30
 * 1091 bytes, 21 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096ba60 sub_14047d910
 *   0x14096bbb0 sub_14073d160
 *   0x14096bc1e (indirect)
 *   0x14096bc36 sub_140960570
 *   0x14096bd01 sub_140737860
 *   0x14096bd70 (indirect)
 *   0x14096bd97 sub_1406e45b0
 *   0x14096bda3 sub_1406e7190
 *   0x14096bddd sub_1403933c0
 *   0x14096be2b sub_1403933c0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1424fd678 g_1424fd678 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14096ba30(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14096ba30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14096ba30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[460];
            union { uint32_t f0x268_32; float f0x268_f32; };
            union { uint32_t f0x26c_32; float f0x26c_f32; };
            uint8_t f0x270_8;
            uint8_t _pad_0x271[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[624];
            uint32_t f0x270_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096ba30_0) == 628, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140960570_0; /* likely: accessed elsewhere (types.h) */

struct s_14096ba30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14096ba30_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096ba30_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14096ba30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096ba30_33) == 68, "");

struct s_14096ba30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096ba30_34) == 48, "");

struct s_14096ba30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096ba30_35) == 56, "");

struct s_14096ba30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096ba30_36) == 48, "");

struct s_14096ba30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096ba30_37) == 56, "");

// 0x14096ba30 sub_14096ba30 (1091 bytes)
// likely: that there is no result (heuristic)
void sub_14096ba30(struct s_14096ba30_0 *a1)
{
    float v1, v2, v3, v4, v7, v13, v14;
    struct s_14096ba30_32 *v5;
    void *v6, *v15;
    struct s_14096ba30_33 *v8;
    uint64_t v9, v11;
    struct s_14096ba30_34 *v10;
    struct s_14096ba30_36 *v12;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[8];
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_48;
    uint32_t local_40;

    sub_14047d910(a1, local_b8);
    v1 = *(float_u *)local_a8 * 0.0f + *(float_u *)local_b8 + *(float_u *)local_98 * 0.0f + *(float_u *)local_88 * 0.0f;
    v2 = *(float_u *)&local_a8[4] * 0.0f + *(float_u *)&local_b8[4] + *(float_u *)&local_98[4] * 0.0f + *(float_u *)&local_88[4] * 0.0f;
    v3 = *(float_u *)&local_a8[8] * 0.0f + *(float_u *)&local_b8[8] + as_f32(local_90) * 0.0f + *(float_u *)&local_88[8] * 0.0f;
    if ((a1->f0x270_8 & 2) == 0) {
        *(ptr_u *)local_b8 = (void *)&g_1423b0d20;
        *(uint64_u *)&local_b8[8] = *(uint64_u *)&g_1423b0d30;
        *(uint64_u *)local_a8 = *(uint64_u *)&g_1423b0d48;
        *(uint32_u *)&local_a8[8] = 0;
        *(uint64_u *)local_98 = *(uint64_u *)&g_1423b0d50;
        *(ptr_u *)&g_1423b0d50 = local_b8;
        *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
        *(uint64_u *)local_e8 = 0;
        local_e0 = 0;
        v4 = a1->f0x26c_f32;
        *(float_u *)local_d8 = v4 * v1 + a1->f0x90_f32;
        *(float_u *)&local_d8[4] = v4 * v2 + a1->f0x94_f32;
        local_d0 = as_u32(v4 * v3 + a1->f0x98_f32);
        v5 = (struct s_14096ba30_32 *)sub_140737860(*(uint64_u *)&g_1424ffc98, &g_1423b0d20, local_d8, (void *)a1 + 144, local_e8, 0x22093, a1, 0);
        for (; v5 != NULL; v5 = v5->f0x0_64) {
            v6 = (void *)v5->f0x40_64;
            v7 = a1->f0x268_f32;
            local_48 = v5->f0x10_64;
            local_40 = v5->f0x18_32;
            *(float_u *)local_c8 = v7 * v1;
            *(float_u *)&local_c8[4] = v7 * v2;
            local_c0 = as_u32(v7 * v3);
            VCALL(v6, 111)(v6, local_c8, &local_48, v5->f0x50_64, a1->f0x270_32 & 1) /* likely */;
            if ((a1->f0x270_8 & 4) == 0 || v5->f0x8_64 == 0) continue;
            if (*(uint64_u *)&g_1424fd678 == 0) {
                *(uint64_u *)&g_1424fd678 = sub_1406e45b0(u"Engine");
                sub_1406e7190();
            }
        }
        v8 = *(ptr_u *)local_b8;
        if (v8 != NULL && *(uint32_u *)&local_a8[8] == 0) {
            *(uint32_u *)&local_a8[8] = 1;
            v8->f0x40_32 = v8->f0x40_32 - 1;
            v9 = *(uint64_u *)local_a8;
            v10 = *(ptr_u *)local_b8;
            if (v9 != v10->f0x28_64) {
                sub_1403933c0(v10, v9);
                v10 = *(ptr_u *)local_b8;
            }
            v10->f0x10_64 = *(uint64_u *)&local_b8[8];
            *(uint64_u *)(*(uint64_u *)local_b8 + 48) = *(uint64_u *)local_98;
            *(uint64_u *)&local_b8[8] = 0;
            v8 = *(ptr_u *)local_b8;
        }
        if (v8 != NULL && *(uint32_u *)&local_a8[8] == 0) {
            *(uint32_u *)&local_a8[8] = 1;
            v8->f0x40_32 = v8->f0x40_32 - 1;
            v11 = *(uint64_u *)local_a8;
            v12 = *(ptr_u *)local_b8;
            if (v11 != v12->f0x28_64) {
                sub_1403933c0(v12, v11);
                v12 = *(ptr_u *)local_b8;
            }
            v12->f0x10_64 = *(uint64_u *)&local_b8[8];
            *(uint64_u *)(*(uint64_u *)local_b8 + 48) = *(uint64_u *)local_98;
        }
    } else {
        *(uint128_u *)local_b8 = 0;
        *(uint128_u *)local_a8 = 0;
        *(uint64_u *)local_98 = 0;
        local_90 = 0x3f800000;
        local_8c = 0xffffffff;
        *(uint128_u *)local_88 = 0;
        *(uint128_u *)local_78 = 0;
        local_68 = 0;
        local_60 = 0;
        local_58 = 0xffffffff;
        local_54 = 0;
        *(uint64_u *)local_d8 = 0;
        local_d0 = 0;
        v13 = a1->f0x26c_f32;
        *(float_u *)local_e8 = v13 * v1 + a1->f0x90_f32;
        *(float_u *)&local_e8[4] = v13 * v2 + a1->f0x94_f32;
        local_e0 = as_u32(v13 * v3 + a1->f0x98_f32);
        if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, local_b8, a1, local_e8, (void *)a1 + 144, 0x22093, local_d8, 0) == 0) {
            v14 = a1->f0x268_f32;
            *(uint64_u *)local_c8 = *(uint64_u *)local_a8;
            local_c0 = *(uint32_u *)&local_a8[8];
            *(float_u *)local_e8 = v14 * v1;
            *(float_u *)&local_e8[4] = v14 * v2;
            local_e0 = as_u32(v14 * v3);
            v15 = *(ptr_u *)local_78;
            VCALL(v15, 111)(v15, local_e8, local_c8, local_68, a1->f0x270_32 & 1) /* likely */;
            if ((a1->f0x270_8 & 4) != 0) {
                sub_140960570(*(uint64_u *)&local_b8[8]);
            }
        }
    }
    return;
}
