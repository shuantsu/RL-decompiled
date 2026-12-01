/* sub_1408085a0 @ 0x1408085a0
 * 674 bytes, 13 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408085b9 sub_14094d270
 *   0x1408085d4 (indirect)
 *   0x1408085e0 (indirect)
 *   0x140808656 sub_14080b080
 *   0x14080867c sub_1403a6150
 *   0x14080868b (indirect)
 *   0x140808736 sub_14073d160
 *   0x1408087ad sub_140730370
 *   0x1408087f7 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141ca30d8 u"Human"
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c135f8 slot 214, class_141c13d48 slot 214, class_141c16d48 slot 214, class_141c17450 slot 214, class_141c17b50 slot 214, class_141c18250 slot 214, class_141c18950 slot 214, class_141c19050 slot 214, … (12 in all)
 * vtable slots:
 *   slot 214 of 0x141c135f8 vtable_141c135f8 [code]
 *   slot 214 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 214 of 0x141c16d48 vtable_141c16d48 [code]
 *   slot 214 of 0x141c17450 vtable_141c17450 [code]
 *   slot 214 of 0x141c17b50 vtable_141c17b50 [code]
 *   slot 214 of 0x141c18250 vtable_141c18250 [code]
 *   slot 214 of 0x141c18950 vtable_141c18950 [code]
 *   slot 214 of 0x141c19050 vtable_141c19050 [code]
 *   slot 214 of 0x141c1a050 vtable_141c1a050 [code]
 *   slot 214 of 0x141c50da8 vtable_141c50da8 [code]
 *   slot 214 of 0x141caa450 vtable_141caa450 [code]
 *   slot 214 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: void sub_1408085a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408085a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[676];
    uint64_t f0x340_64; /* struct s_1408085a0_34 * */
    uint8_t _pad_0x348[24];
    uint64_t f0x360_64; /* struct s_1408085a0_35 * */
    uint64_t f0x368_64; /* struct s_1408085a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408085a0_0) == 880, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1408085a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[640];
    union { uint32_t f0x288_32; float f0x288_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408085a0_32) == 652, "");

struct s_1408085a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408085a0_33) == 8, "");

struct s_1408085a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408085a0_34) == 608, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_1408085a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408085a0_35) == 400, "");

struct s_1408085a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408085a0_36) == 400, "");

// 0x1408085a0 sub_1408085a0 (674 bytes)
// likely: that there is no result (heuristic)
void sub_1408085a0(struct s_1408085a0_0 *a1)
{
    struct s_1408085a0_32 *v1;
    uint64_t v2, v10, v14;
    float v3, v5, v6, v7, v9, v12, v13;
    struct s_1408085a0_34 *v4;
    struct s_140737860_0 *v8;
    struct s_14094c290_0 *v11;
    void *v15;
    struct s_1408085a0_35 *v16;
    struct s_1408085a0_36 *v17;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[24];
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) != 0) {
        return;
    }
    VCALL(a1, 115)(a1, 1, 1) /* likely */;
    if ((uint32_t)VCALL(a1, 215)(a1) /* likely */ == 0) {
        return;
    }
    local_58 = 0;
    local_50 = 0;
    local_44 = 0;
    *(uint128_u *)local_a8 = 0;
    *(uint128_u *)local_98 = 0;
    *(uint64_u *)&local_98[16] = 0;
    local_80 = 0x3f800000;
    local_7c = 0xffffffff;
    local_78 = 0;
    local_68 = 0;
    local_48 = 0xffffffff;
    v1 = (struct s_1408085a0_32 *)sub_14080b080();
    v2 = *(uint64_u *)(v1->f0x0_64 + 2088);
    ((fn_t)v2)(v1, &local_38, *(uint64_u *)sub_1403a6150(&shadow_1, u"Human", 0)) /* likely */;
    v3 = as_f32(local_38);
    v4 = (struct s_1408085a0_34 *)a1->f0x340_64;
    local_b8 = as_u32(v3);
    local_b4 = as_u32(v3);
    local_b0 = 0x3f800000;
    v5 = v4->f0x25c_f32;
    if (v3 > v5) {
        local_b4 = as_u32(v5);
        local_b8 = as_u32(v5);
    }
    v6 = v4->f0x258_f32 * 4.0f;
    v7 = a1->f0x94_f32 - 0.0f;
    v8 = *(ptr_u *)&g_1424ffc98;
    *(float_u *)local_c8 = a1->f0x90_f32 - 0.0f;
    v9 = a1->f0x98_f32 - v6;
    *(float_u *)&local_c8[4] = v7;
    local_c0 = as_u32(v9);
    sub_14073d160(v8, local_a8, v1, local_c8, (void *)a1 + 144, 8415, &local_b8, 0);
    v10 = *(uint64_u *)&local_a8[8];
    if (v10 != 0) {
        if (!(*(float_u *)&local_98[20] > v1->f0x288_f32)) {
            *(uint64_u *)&local_a8[8] = 0;
            v10 = 0;
        } else {
            v11 = *(ptr_u *)&g_1424ffc98;
            v12 = *(float_u *)&local_98[4] + 0.0f;
            v13 = *(float_u *)(a1->f0x340_64 + 600) - 2.0f;
            *(float_u *)local_c8 = *(float_u *)local_98 + 0.0f;
            *(float_u *)&local_c8[4] = v12;
            local_c0 = as_u32(v13 + *(float_u *)&local_98[8]);
            sub_140730370(v11, a1, local_c8, 0, 1, 0);
            v10 = *(uint64_u *)&local_a8[8];
        }
    }
    v14 = *(uint64_u *)&local_98[12];
    local_c0 = *(uint32_u *)&local_98[20];
    v15 = (void *)a1->f0x0_64;
    shadow_1 = 0;
    *(uint64_u *)local_c8 = v14;
    VTCALL(v15, 108)(a1, v10, local_c8, 1, 0, 0) /* likely */;
    v16 = (struct s_1408085a0_35 *)a1->f0x360_64;
    if (v16 != NULL) {
        v16->f0x18c_32 = v16->f0x18c_32 & 0xffffffef;
    }
    v17 = (struct s_1408085a0_36 *)a1->f0x368_64;
    if (v17 != NULL) {
        v17->f0x18c_32 = v17->f0x18c_32 | 0x10;
    }
    return;
}
