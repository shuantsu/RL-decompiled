/* sub_1407d9290 @ 0x1407d9290
 * 617 bytes, 28 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d92b0 sub_14080b080
 *   0x1407d9375 sub_140738050
 *   0x1407d93f1 sub_14070b8d0
 *   0x1407d93fd sub_140712220
 *   0x1407d9461 sub_1403933c0
 *   0x1407d94b0 sub_1403933c0
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1424fd888 g_1424fd888 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1407d9290(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d9290_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9290_1) == 12, "");

struct s_1407d9290_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9290_0) == 12, "");

struct s_1407d9290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9290_32) == 1388, "");

struct s_140738050_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d9290_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d9290_33 * */
    uint64_t f0x8_64; /* struct s_1407d9290_34 * */
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64; /* struct s_1407d9290_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9290_33) == 72, "");

struct s_1407d9290_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407d9290_36 * */
    uint8_t _pad_0x58[160];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9290_34) == 260, "");

struct s_1407d9290_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9290_35) == 401, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407d9290_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407d9290_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9290_36) == 136, "");

struct s_1407d9290_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9290_37) == 68, "");

struct s_1407d9290_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9290_38) == 48, "");

struct s_1407d9290_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9290_39) == 56, "");

struct s_1407d9290_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9290_40) == 48, "");

struct s_1407d9290_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9290_41) == 56, "");

// 0x1407d9290 sub_1407d9290 (617 bytes)
// likely: the result (heuristic)
int32_t sub_1407d9290(struct s_1407d9290_0 *a1, struct s_1407d9290_1 *a2)
{
    float v1;
    struct s_1407d9290_33 *v2;
    uint32_t v3;
    void *v4;
    struct s_1407d9290_34 *v5;
    struct s_1407d9290_35 *v6;
    struct s_1407d9290_36 *v7;
    struct s_1407d9290_37 *v8;
    uint64_t v9, v11;
    struct s_1407d9290_38 *v10;
    struct s_1407d9290_40 *v12;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    v1 = *(float_u *)(sub_14080b080() + 1384);
    local_48 = as_u32((a1->f0x0_f32 + a2->f0x0_f32) * 0.5f + 0.0f);
    local_44 = as_u32((a1->f0x4_f32 + a2->f0x4_f32) * 0.5f + 0.0f);
    local_40 = as_u32((a1->f0x8_f32 + a2->f0x8_f32) * 0.5f + v1);
    local_38 = (uint64_t)&g_1423b0d20;
    local_30 = *(uint64_u *)&g_1423b0d30;
    local_28 = *(uint64_u *)&g_1423b0d48;
    local_20 = 0;
    local_18 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_38;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    local_58 = 0;
    local_50 = 0;
    v2 = (struct s_1407d9290_33 *)sub_140738050(*(uint64_u *)&g_1424ffc98, &g_1423b0d20, &local_48, &local_58, 8414);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_1424fd888;
        do {
            v5 = (struct s_1407d9290_34 *)v2->f0x8_64;
            if (v5 == NULL || ((v5->f0xfc_32 & 0x24000000) != 0x24000000 && (v5->f0xf8_32 & 0x100) == 0)) goto continue_b26;
            v6 = (struct s_1407d9290_35 *)v2->f0x40_64;
            if ((v6 != NULL && (v6->f0x190_8 & 0x40) == 0) || (v5->f0x100_32 & 0x2000000) == 0) goto continue_b26;
            if (v4 == NULL) {
                *(uint64_u *)&g_1424fd888 = sub_14070b8d0(u"Engine");
                sub_140712220();
                v4 = *(ptr_u *)&g_1424fd888;
                if (v4 == NULL) goto continue_b26;
            }
            v7 = (struct s_1407d9290_36 *)v5->f0x50_64;
            while (v7 != NULL) {
                if (v7 == v4) goto continue_b26;
                v7 = (struct s_1407d9290_36 *)v7->f0x80_64;
            }
            v3 = 1;
            goto L_b15;
        continue_b26:
            v2 = (struct s_1407d9290_33 *)v2->f0x0_64;
        } while (v2 != NULL);
        v3 = 0;
    }
L_b15:
    v8 = (struct s_1407d9290_37 *)local_38;
    if (v8 != NULL && local_20 == 0) {
        local_20 = 1;
        v8->f0x40_32 = v8->f0x40_32 - 1;
        v9 = local_28;
        v10 = (struct s_1407d9290_38 *)local_38;
        if (v9 != v10->f0x28_64) {
            sub_1403933c0(v10, v9);
            v10 = (struct s_1407d9290_38 *)local_38;
        }
        v10->f0x10_64 = local_30;
        *(uint64_u *)(local_38 + 48) = local_18;
        local_30 = 0;
        v8 = (struct s_1407d9290_37 *)local_38;
    }
    if (v8 != NULL && local_20 == 0) {
        local_20 = 1;
        v8->f0x40_32 = v8->f0x40_32 - 1;
        v11 = local_28;
        v12 = (struct s_1407d9290_40 *)local_38;
        if (v11 != v12->f0x28_64) {
            sub_1403933c0(v12, v11);
            v12 = (struct s_1407d9290_40 *)local_38;
        }
        v12->f0x10_64 = local_30;
        *(uint64_u *)(local_38 + 48) = local_18;
    }
    return v3;
}
