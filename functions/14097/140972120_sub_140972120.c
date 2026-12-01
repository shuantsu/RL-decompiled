/* sub_140972120 @ 0x140972120
 * 840 bytes, 32 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140972186 sub_140324c10
 *   0x1409721a7 memcpy (import)
 *   0x1409721b6 sub_1403c4d50
 *   0x1409721da sub_1403963c0
 *   0x1409721ed sub_140324820
 *   0x14097226c sub_1403963c0
 *   0x140972296 (indirect)
 *   0x1409722d1 sub_14099fae0
 *   0x140972318 sub_1403728b0
 *   0x1409723e2 (indirect)
 *   0x1409723fd sub_14097e350
 *   0x140972413 (indirect)
 *   0x14097245b (indirect)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ceef60 u"InitRagdoll: Pawn (%s) is deleted!"
 *   0x141ceefb0 u"InitRagdoll: SkeletalMeshComponent.Owner (%x) is not the Paw..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140972120(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140972120_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140972120_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[45];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[22];
    uint64_t f0xe0_64; /* struct s_140972120_33 * */
    uint8_t _pad_0xe8[16];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[271];
    uint64_t f0x208_64; /* struct s_140972120_32 * */
    uint8_t _pad_0x210[552];
    uint64_t f0x438_64; /* struct s_140972120_32 * */
    uint8_t _pad_0x440[56];
    uint64_t f0x478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140972120_0) == 1152, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140972120_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[600];
    uint64_t f0x2f0_64;
    uint64_t f0x2f8_64; /* struct s_14097e350_0 * */
    uint8_t _pad_0x300[8];
    uint32_t f0x308_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140972120_32) == 780, "");

struct s_140972120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[92];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[175];
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[12];
    union { uint32_t f0x1c0_32; float f0x1c0_f32; };
    union { uint32_t f0x1c4_32; float f0x1c4_f32; };
    union { uint32_t f0x1c8_32; float f0x1c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140972120_33) == 460, "");

struct s_14097e350_0; /* likely: accessed elsewhere (types.h) */

// 0x140972120 sub_140972120 (840 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_140972120(struct s_140972120_0 *a1, void *a2)
{
    struct s_140972120_32 *v1, *v4, *v13, *v15;
    bool v2;
    void *v3;
    struct s_140972120_33 *v5;
    float v6, v7, v8, v9, v10, v11, v14, v16, v17;
    struct s_14097e350_0 *v12;
    uint32_t v18;
    uint64_t v19, v21;
    int32_t v20;
    uint8_t local_78[8];
    uint32_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((a1->f0xf8_8 & 0x10) == 0) {
        v1 = (struct s_140972120_32 *)a1->f0x438_64;
        if (v1 == NULL || v1->f0x2f0_64 == 0) {
            return 0;
        }
        v2 = a1->f0xc9_8 != 9;
        if (!v2 && (uint64_t)v1 == a1->f0x208_64) {
            return 1;
        }
        v3 = (void *)v1->f0x90_64;
        if (v3 != a1) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"InitRagdoll: SkeletalMeshComponent.Owner (%x) is not the Pawn (%x)", v3, a1) /* likely */;
            return 0;
        }
        if (!v2) {
            local_68 = 0;
            *(uint32_u *)local_60 = 0x3f800000;
            VCALL(a1, 120)(a1, 2, 0, &local_68) /* likely */;
        }
        a1->f0x478_64 = a1->f0x208_64;
        v4 = (struct s_140972120_32 *)a1->f0x438_64;
        a1->f0x208_64 = (uint64_t)v4;
        v4->f0x308_32 = 0x3f800000;
        sub_14099fae0(a1->f0x438_64, 1, 0);
        *(uint64_u *)local_78 = 0;
        local_70 = 0;
        v5 = (struct s_140972120_33 *)a1->f0xe0_64;
        if (v5 != NULL && (v5->f0xf8_8 & 1) == 0) {
            *(uint64_u *)local_78 = v5->f0x1a8_64;
            local_70 = v5->f0x1b0_32;
            if ((uint32_t)sub_1403728b0((void *)v5 + 448) == 0) {
                v6 = a1->f0x90_f32 - v5->f0x90_f32;
                v7 = a1->f0x94_f32 - v5->f0x94_f32;
                v8 = a1->f0x98_f32 - v5->f0x98_f32;
                v9 = v5->f0x1c8_f32;
                v10 = v5->f0x1c4_f32;
                v11 = v5->f0x1c0_f32;
                *(float_u *)local_78 = *(float_u *)local_78 + (v10 * v8 - v9 * v7);
                *(float_u *)&local_78[4] = *(float_u *)&local_78[4] + (v9 * v6 - v11 * v8);
                local_70 = as_u32(as_f32(local_70) + (v11 * v7 - v10 * v6));
            }
        }
        local_68 = 0;
        *(uint32_u *)local_60 = 0x3f800000;
        VCALL(a1, 120)(a1, 9, 0, &local_68) /* likely */;
        v12 = *(ptr_u *)(a1->f0x438_64 + 760);
        if (v12 != NULL) {
            sub_14097e350(v12, 0);
        }
        shadow_0 = 0;
        v13 = (struct s_140972120_32 *)a1->f0x438_64;
        VCALL(v13, 121)(v13, 0) /* likely */;
        v14 = *(float_u *)local_78;
        if (f32_unordered(v14, 0.0f) || f32_lessgreater(v14, 0.0f)) {
            v15 = (struct s_140972120_32 *)a1->f0x438_64;
            VCALL(v15, 115)(v15, local_78, 1) /* likely */;
            return 1;
        }
        v16 = *(float_u *)&local_78[4];
        if (!f32_unordered(v16, 0.0f) && !f32_lessgreater(v16, 0.0f)) {
            v17 = as_f32(local_70);
            if (!f32_unordered(v17, 0.0f) && !f32_lessgreater(v17, 0.0f)) {
                return 1;
            }
        }
        v15 = (struct s_140972120_32 *)a1->f0x438_64;
        VCALL(v15, 115)(v15, local_78, 1) /* likely */;
        return 1;
    }
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_68);
        v18 = *(uint32_u *)local_60;
    } else {
        local_68 = 0;
        *(uint32_u *)local_60 = 16;
        *(uint32_u *)&local_60[4] = 16;
        v19 = sub_140324c10(0, 32, 8) /* likely */;
        local_68 = v19;
        v20 = *(uint32_u *)local_60;
        if (v20 == 0) {
            v18 = v20;
        } else {
            memcpy(v19, u"<uninitialized>", (int64_t)v20 << 1) /* likely */;
            v18 = *(uint32_u *)local_60;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"InitRagdoll: Pawn (%s) is deleted!", v18 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_60 = 0;
    v21 = local_68;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return 0;
}
