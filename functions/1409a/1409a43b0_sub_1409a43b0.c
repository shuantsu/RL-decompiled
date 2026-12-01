/* sub_1409a43b0 @ 0x1409a43b0
 * 714 bytes, 25 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a4449 (indirect)
 *   0x1409a4466 sub_1402d7bd0
 *   0x1409a4481 sub_140324c10
 *   0x1409a449b memset (import)
 *   0x1409a44e3 sub_140994dc0
 *   0x1409a45c7 sub_140983f60
 *   0x1409a45fb sub_140983f60
 *   0x1409a4609 (indirect)
 *   0x1409a463d (indirect)
 *   0x1409a4655 sub_140324820
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409a43b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1409a43b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[372];
    uint64_t f0x280_64; /* struct s_1409a43b0_32 * */
    uint8_t _pad_0x288[144];
    uint64_t f0x318_64;
    uint8_t _pad_0x320[360];
    uint32_t f0x488_32;
    uint8_t _pad_0x48c[112];
    uint32_t f0x4fc_32;
    uint8_t _pad_0x500[160];
    uint64_t f0x5a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a43b0_0) == 1448, "");

struct s_1409a43b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[28];
    uint8_t f0x2a8_8;
    uint8_t _pad_0x2a9[7];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[32];
    uint32_t f0x2dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a43b0_32) == 736, "");

struct s_1409a43b0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a43b0_33) == 12, "");

struct s_140983f60_0; /* likely: accessed elsewhere (types.h) */

// 0x1409a43b0 sub_1409a43b0 (714 bytes)
// likely: that there is no result (heuristic)
void sub_1409a43b0(struct s_1409a43b0_0 *a1)
{
    void *v1, *v5, *v7, *v19;
    struct s_1409a43b0_32 *v2, *v9, *v15;
    uint32_t v3, v16;
    int32_t v4, v20;
    uint64_t v6, v8, v10, v17;
    float v11, v12, v13, v14;
    struct s_1409a43b0_33 *v18;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_48[12];
    uint8_t local_3c[12];
    uint64_t local_30;
    uint8_t local_28[8];

    v1 = (void *)a1->f0x5a0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1409a43b0_32 *)a1->f0x280_64;
    if (v2 == NULL || a1->f0x318_64 == 0 || (int32_t)a1->f0x488_32 > 0) {
        return;
    }
    v3 = a1->f0x4fc_32;
    if ((int8_t)v3 < 0) {
        return;
    }
    if ((v3 & 0x300) == 768) {
        return;
    }
    local_30 = 0;
    *(uint64_u *)local_28 = 0;
    if ((v2->f0x2a8_8 & 1) == 0) {
        v4 = v2->f0x2dc_32;
        v5 = NULL;
    } else {
        v6 = VCALL(v1, 64)(v1) /* likely */;
        *(uint32_u *)local_28 = v6;
        if ((int32_t)v6 < 1) {
            v7 = NULL;
            v5 = NULL;
        } else {
            v8 = sub_1402d7bd0((uint32_t)v6, 0, 12);
            *(uint32_u *)&local_28[4] = v8;
            if ((int32_t)v8 < 1) {
                v7 = NULL;
                v5 = NULL;
            } else {
                v7 = (void *)sub_140324c10(0, (uint32_t)(v8 * 3) << 2, 8) /* likely */;
                local_30 = (uint64_t)v7;
                v5 = v7;
            }
        }
        memset(v7, 0, (int64_t)(int32_t)v6 * 12) /* likely */;
        v4 = 0;
    }
    v9 = (struct s_1409a43b0_32 *)a1->f0x280_64;
    v10 = (int64_t)v4 << 2;
    while (v4 < (int32_t)v9->f0x288_32) {
        sub_140994dc0(a1, &local_58, *(uint32_u *)(v9->f0x280_64 + v10));
        v11 = as_f32(local_58);
        v12 = as_f32(local_54);
        v13 = as_f32(local_50);
        local_68 = as_u32(v11 * a1->f0xd0_f32 + v12 * a1->f0xe0_f32 + v13 * a1->f0xf0_f32 + a1->f0x100_f32);
        local_64 = as_u32(v12 * a1->f0xe4_f32 + v11 * a1->f0xd4_f32 + v13 * a1->f0xf4_f32 + a1->f0x104_f32);
        v14 = v13 * a1->f0xf8_f32;
        local_60 = as_u32(v11 * a1->f0xd8_f32 + v12 * a1->f0xe8_f32 + v14 + a1->f0x108_f32);
        v15 = (struct s_1409a43b0_32 *)a1->f0x280_64;
        if ((int32_t)v15->f0x2b8_32 < 1) {
            v16 = v4;
        } else {
            v16 = *(uint32_u *)(v10 + v15->f0x2b0_64);
        }
        if ((v15->f0x2a8_8 & 1) == 0) {
            v17 = *(uint64_u *)(*(uint64_u *)v1 + 272);
            ((fn_t)v17)(v1, v16, sub_140983f60(local_3c, &local_68), v14) /* likely */;
        } else {
            v18 = (struct s_1409a43b0_33 *)sub_140983f60(local_48, &local_68);
            v19 = v5 + (int64_t)(int32_t)v16 * 12;
            *(uint32_u *)v19 = v18->f0x0_32;
            *(uint32_u *)(v19 + 4) = v18->f0x4_32;
            *(uint32_u *)(v19 + 8) = v18->f0x8_32;
        }
        v20 = v4 + 1;
        v9 = (struct s_1409a43b0_32 *)a1->f0x280_64;
        v10 = v10 + 4;
        v4 = v20;
    }
    if ((v9->f0x2a8_8 & 1) != 0) {
        VCALL(v1, 61)(v1, v5, 12) /* likely */;
    }
    a1->f0x4fc_32 = a1->f0x4fc_32 | 0x200;
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
