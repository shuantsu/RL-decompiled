/* sub_1404fb7c0 @ 0x1404fb7c0
 * 490 bytes, 13 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fb7d8 (indirect)
 *   0x1404fb7e7 (indirect)
 *   0x1404fb81f (indirect)
 *   0x1404fb834 (indirect)
 *   0x1404fb84e (indirect)
 *   0x1404fb85d (indirect)
 *   0x1404fb86e (indirect)
 *   0x1404fb993 sub_1403963c0
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141bd2d00 u"Physical material mask is not valid.  The masked texture mus..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_1404fb7c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404fb7c0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fb7c0_1) == 8, "");

struct s_1404fb7c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint8_t f0x200_8;
    uint8_t _pad_0x201[63];
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fb7c0_32) == 580, "");

struct s_1404fb7c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[560];
    uint64_t f0x238_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fb7c0_33) == 576, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404fb7c0 sub_1404fb7c0 (490 bytes)
// likely: the result (heuristic)
uint64_t sub_1404fb7c0(void *a1, struct s_1404fb7c0_1 *a2)
{
    struct s_1404fb7c0_32 *v1;
    struct s_1404fb7c0_33 *v2;
    int64_t v3;
    uint128_t v4;
    float v5, v7, v8, v13;
    uint32_t v6, v9, v10, v11, v12, v14, v18;
    uint8_t v15, v16;
    void *v17;

    v1 = (struct s_1404fb7c0_32 *)VCALL(a1, 123)(a1) /* likely */;
    if ((uint32_t)VCALL(a1, 126)(a1) /* likely */ > 3) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Physical material mask is not valid.  The masked texture must be PF_A1 format, and all physical material mask entries on the material must be valid.") /* likely */;
        return 0;
    }
    if (v1 == NULL || v1->f0x200_8 != 27) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Physical material mask is not valid.  The masked texture must be PF_A1 format, and all physical material mask entries on the material must be valid.") /* likely */;
        return 0;
    }
    if ((int32_t)v1->f0x240_32 < 1) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Physical material mask is not valid.  The masked texture must be PF_A1 format, and all physical material mask entries on the material must be valid.") /* likely */;
        return 0;
    }
    if (VCALL(a1, 124)(a1) /* likely */ == 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Physical material mask is not valid.  The masked texture must be PF_A1 format, and all physical material mask entries on the material must be valid.") /* likely */;
        return 0;
    }
    if (VCALL(a1, 125)(a1) /* likely */ == 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Physical material mask is not valid.  The masked texture must be PF_A1 format, and all physical material mask entries on the material must be valid.") /* likely */;
        return 0;
    }
    v2 = (struct s_1404fb7c0_33 *)VCALL(a1, 123)(a1) /* likely */;
    v3 = f32_to_i64_trunc(as_f32((uint32_t)VCALL(v2, 78)(v2) /* likely */));
    v4 = VCALL(v2, 79)(v2) /* likely */;
    v5 = a2->f0x0_f32;
    v6 = v3 - 1;
    v7 = (v5 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((int32_t)f32_to_i32_nearest(v5 + v5 - 0.5f) >> 1)))) * (float)(int64_t)(uint64_t)(uint32_t)v3;
    v8 = a2->f0x4_f32;
    v9 = (int32_t)f32_to_i32_nearest(v7 + v7 + 0.5f) >> 1;
    v10 = v9 < v6 ? v9 : v6;
    v11 = f32_to_i64_trunc(as_f32((uint32_t)v4));
    v12 = v11 - 1;
    v13 = (v8 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((int32_t)f32_to_i32_nearest(v8 + v8 - 0.5f) >> 1)))) * (float)(int64_t)(uint64_t)v11;
    v14 = (int32_t)f32_to_i32_nearest(v13 + v13 + 0.5f) >> 1;
    v15 = *(uint8_t *)((int32_t)(((uint32_t)v3 >> 3) * (v14 < v12 ? v14 : v12) + (v10 >> 3)) + v2->f0x238_64);
    if (v10 < 8) {
        v16 = v10;
    } else {
        v16 = v10 - (v10 & 0xfffffff8);
    }
    v17 = *(ptr_u *)a1;
    v18 = (uint32_t)1 << ((7 - v16) & 0x1f);
    if ((v15 & (uint8_t)v18) == 0) {
        return VTCALL(v17, 125)(a1, v18, v17, v15) /* likely */;
    }
    return VTCALL(v17, 124)(a1, v18, v17, v15) /* likely */;
}
