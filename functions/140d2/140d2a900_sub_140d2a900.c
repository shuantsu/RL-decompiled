/* sub_140d2a900 @ 0x140d2a900
 * 989 bytes, 33 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2a926 sub_140d28b50
 *   0x140d2a941 (indirect)
 *   0x140d2a984 (indirect)
 *   0x140d2a9a5 sub_14094d1d0
 *   0x140d2a9be (indirect)
 *   0x140d2a9d0 sub_14094ee10
 *   0x140d2a9e0 sub_14094eaf0
 *   0x140d2a9f5 sub_1403ada40
 *   0x140d2a9fd sub_140601c40
 *   0x140d2aa1d sub_1402fff30
 *   0x140d2aa49 sub_1406163f0
 *   0x140d2aa55 sub_14061c2d0
 *   0x140d2aa6a sub_1403ada40
 *   0x140d2aa9b sub_1403b9410
 *   0x140d2aac2 sub_1406cf080
 *   0x140d2aae2 sub_1402fff30
 *   0x140d2ab32 sub_1402d7bd0
 *   0x140d2ab54 sub_140324c10
 *   0x140d2aba0 sub_1403a6150
 *   0x140d2abce sub_14060f550
 *   0x140d2abfd sub_1409192e0
 *   0x140d2ac3f sub_1403a6150
 *   0x140d2ac6f sub_1403a6150
 *   0x140d2acb7 sub_140396550
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e0f1b0 u"Blocking creation of sound cue during map transition!"
 *   0x141e0f220 u"VoiceChat"
 *   0x141e0f238 u"OnVOIPPlaybackFinished"
 *   0x141e0f268 u"OnVOIPPlaybackFinished"
 *   0x141e0f298 u"Audio device is unavailable!"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fb3b0 g_1424fb3b0 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140d2a900(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d2a900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[4];
    uint32_t f0x11c_32;
    union { uint32_t f0x120_32; float f0x120_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2a900_0) == 292, "");

struct s_140d2a900_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2a900_32) == 24, "");

struct s_140d2a900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2a900_33) == 1888, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d2a900_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2a900_34) == 1888, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140d2a900_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* struct s_140d2a900_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2a900_35) == 120, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140d2a900_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2a900_36) == 128, "");

struct s_140d2a900_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[1056];
    uint32_t f0x4cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2a900_37) == 1232, "");

struct s_140d2a900_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2a900_38) == 8, "");

struct s_140d2a900_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2a900_39) == 120, "");

struct s_140d2a900_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    union { uint32_t f0x2bc_32; float f0x2bc_f32; };
    uint8_t _pad_0x2c0[24];
    uint64_t f0x2d8_64;
    uint64_t f0x2e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2a900_40) == 744, "");

struct s_140d2a900_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2a900_41) == 8, "");

struct s_140d2a900_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2a900_42) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d2a900 sub_140d2a900 (989 bytes)
// likely: the result (heuristic)
void *sub_140d2a900(struct s_140d2a900_0 *a1, uint64_t a2)
{
    void *v1, *v6, *v9;
    uint64_t v2, v5, v8, v19, v20;
    struct s_140d2a900_32 *v3;
    struct s_140d2a900_33 *v4;
    struct s_14094d1d0_0 *v7;
    struct s_1403b9410_1 *v10;
    struct s_140d2a900_35 *v11, *v13;
    struct s_1403b9410_0 *v12;
    struct s_140d2a900_36 *v14;
    struct s_140d2a900_37 *v15;
    int32_t v16, v17, v18;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1 + 40;
    v2 = sub_140d28b50(v1, a2);
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            if ((uint32_t)VCALL(v3, 14)(v3) /* likely */ == 0) {
                if ((v3->f0x10_64 & 0x200000000) == 0) {
                    return (void *)v3;
                }
            }
        }
    }
    v4 = *(ptr_u *)&g_1424fb810;
    if (v4 == NULL) {
        v5 = (uint64_t)u"Audio device is unavailable!";
        sub_140396550(*(uint64_u *)&g_1422b1420, 863, v5) /* likely */;
        return (void *)v3;
    }
    v6 = (void *)v4->f0x758_64;
    if (v6 == NULL) {
        v5 = (uint64_t)u"Audio device is unavailable!";
        sub_140396550(*(uint64_u *)&g_1422b1420, 863, v5) /* likely */;
        return (void *)v3;
    }
    if (VCALL(v6, 85)(v6) /* likely */ == 0) {
        v5 = (uint64_t)u"Audio device is unavailable!";
        sub_140396550(*(uint64_u *)&g_1422b1420, 863, v5) /* likely */;
        return (void *)v3;
    }
    v7 = *(ptr_u *)&g_1424ffc98;
    if (v7 == NULL) {
        v5 = (uint64_t)u"Audio device is unavailable!";
        sub_140396550(*(uint64_u *)&g_1422b1420, 863, v5) /* likely */;
        return (void *)v3;
    }
    v8 = sub_14094d1d0(v7, 0);
    v9 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1880);
    VCALL(v9, 85)(v9) /* likely */;
    if (v8 == 0) {
        v5 = (uint64_t)u"Blocking creation of sound cue during map transition!";
        sub_140396550(*(uint64_u *)&g_1422b1420, 863, v5) /* likely */;
        return (void *)v3;
    }
    if ((uint32_t)sub_14094ee10() != 0) {
        v5 = (uint64_t)u"Blocking creation of sound cue during map transition!";
        sub_140396550(*(uint64_u *)&g_1422b1420, 863, v5) /* likely */;
        return (void *)v3;
    }
    if ((uint32_t)sub_14094eaf0() != 0) {
        v5 = (uint64_t)u"Blocking creation of sound cue during map transition!";
        sub_140396550(*(uint64_u *)&g_1422b1420, 863, v5) /* likely */;
        return (void *)v3;
    }
    shadow_0 = 0;
    v10 = (struct s_1403b9410_1 *)sub_1403ada40();
    v11 = (struct s_140d2a900_35 *)sub_1402fff30(sub_140601c40(), v10, 0, 0, 0, 0, 0);
    if (v11 == NULL) {
        return (void *)v3;
    }
    v12 = *(ptr_u *)&g_1424fb3b0;
    shadow_0 = 0;
    if (v12 == NULL) {
        *(uint64_u *)&g_1424fb3b0 = sub_1406163f0(u"Engine");
        sub_14061c2d0();
        v12 = *(ptr_u *)&g_1424fb3b0;
    }
    if ((uint64_t)v11 != 0xffffffffffffffff) {
        v13 = v11;
    } else {
        v13 = (struct s_140d2a900_35 *)sub_1403ada40();
    }
    v14 = (struct s_140d2a900_36 *)sub_1403b9410(v12, v13, shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    if (v14 == NULL) {
        return (void *)v3;
    }
    v14->f0x78_32 = 0x3eb33333;
    v14->f0x7c_32 = 0x3eb33333;
    shadow_0 = 0;
    v15 = (struct s_140d2a900_37 *)sub_1402fff30(sub_1406cf080(), v11, 0, 0, 0, 0, 0);
    if (v15 == NULL) {
        return (void *)v3;
    }
    v15->f0x4cc_32 = f32_to_i32_trunc((float)(int64_t)(uint64_t)a1->f0x11c_32 * 0.35f / 3.0f);
    v16 = v14->f0x70_32;
    v17 = v14->f0x74_32;
    v18 = v16 + 1;
    v14->f0x70_32 = v18;
    if (v18 > v17) {
        v19 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v17, 8);
        v14->f0x74_32 = v19;
        v20 = v14->f0x68_64;
        if (v20 != 0 || (int32_t)v19 >= 1) {
            v14->f0x68_64 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v14->f0x68_64 + ((int64_t)v16 << 3)) = v15;
    v15->f0xa8_32 = a1->f0x11c_32;
    v15->f0xa4_32 = 1;
    v15->f0xa0_32 = 0x461c4000;
    v11->f0x60_64 = *(uint64_u *)sub_1403a6150(&shadow_0, u"VoiceChat", 1);
    v11->f0x70_64 = (uint64_t)v14;
    v3 = (struct s_140d2a900_32 *)sub_14060f550(v11, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), 0, 0, 0, 0);
    if (v3 == NULL) {
        return (void *)v3;
    }
    local_38 = a2;
    local_30 = (uint64_t)v3;
    sub_1409192e0(v1, &shadow_0, &local_38, 0);
    *(float_u *)((void *)v3 + 700) = a1->f0x120_f32 * a1->f0x108_f32;
    if (a1->f0x110_64 == 0) {
        return (void *)v3;
    }
    if (*(uint64_u *)sub_1403a6150(&shadow_0, u"OnVOIPPlaybackFinished", 1) == 0) {
        *(uint64_u *)((void *)v3 + 728) = 0;
        *(uint64_u *)((void *)v3 + 736) = 0;
        shadow_0 = 0;
        return (void *)v3;
    }
    *(uint64_u *)((void *)v3 + 728) = a1->f0x110_64;
    *(uint64_u *)((void *)v3 + 736) = *(uint64_u *)sub_1403a6150(&shadow_0, u"OnVOIPPlaybackFinished", 1);
    return (void *)v3;
}
