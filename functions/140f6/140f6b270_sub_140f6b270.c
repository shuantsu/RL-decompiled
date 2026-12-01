/* sub_140f6b270 @ 0x140f6b270
 * 667 bytes, 30 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6b2a1 sub_140f030d0
 *   0x140f6b2dd sub_14036c520
 *   0x140f6b3a8 sub_140737860
 *   0x140f6b3bc sub_1409b36d0
 *   0x140f6b3e9 sub_1403a6150
 *   0x140f6b405 sub_1409b36d0
 *   0x140f6b432 sub_1403a6150
 *   0x140f6b477 sub_1403933c0
 *   0x140f6b4bf sub_1403933c0
 *   0x140f6b4ef sub_140f41db0
 * structure: 16 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423e7980 g_1423e7980 arg
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140f6b270(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f6b270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1032];
    uint64_t f0x408_64; /* struct s_140f6b270_32 * */
    uint8_t _pad_0x410[88];
    uint64_t f0x468_64; /* pointer */
    uint8_t _pad_0x470[8];
    uint64_t f0x478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b270_0) == 1152, "");

struct s_140f6b270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b270_32) == 156, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140f6b270_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f6b270_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b270_33) == 8, "");

struct s_140f6b270_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b270_34) == 60, "");

struct s_140f6b270_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b270_35) == 8, "");

struct s_140f6b270_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f6b270_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b270_36) == 8, "");

struct s_140f6b270_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b270_37) == 8, "");

struct s_140f6b270_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b270_38) == 68, "");

struct s_140f6b270_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b270_39) == 48, "");

struct s_140f6b270_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b270_40) == 56, "");

struct s_140f6b270_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b270_41) == 48, "");

struct s_140f6b270_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b270_42) == 56, "");

// 0x140f6b270 sub_140f6b270 (667 bytes)
// likely: that there is no result (heuristic)
void sub_140f6b270(struct s_140f6b270_0 *a1)
{
    struct s_140f6b270_32 *v1, *v3;
    struct s_140f6b270_34 *v2, *v8;
    float v4;
    struct s_140f6b270_33 *v5;
    struct s_140f6b270_35 *v6;
    struct s_140f6b270_36 *v7;
    struct s_140f6b270_37 *v9;
    struct s_140f6b270_38 *v10;
    uint64_t v11, v13;
    struct s_140f6b270_39 *v12;
    struct s_140f6b270_41 *v14;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_68[32];
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_140f6b270_32 *)a1->f0x408_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else if ((int32_t)sub_140f030d0(v1) < 1) {
        v2 = NULL;
    } else {
        v3 = (struct s_140f6b270_32 *)a1->f0x408_64;
        *(uint64_u *)local_a0 = v3->f0x90_64;
        v4 = v3->f0x98_f32;
        local_98 = as_u32(v4);
        sub_14036c520(local_68, (void *)v3 + 156, &g_1423e7980);
        local_80 = as_u32(*(float_u *)local_a0 - as_f32(local_48) * 50.0f);
        local_7c = as_u32(*(float_u *)&local_a0[4] - as_f32(local_44) * 50.0f);
        local_78 = as_u32(v4 - as_f32(local_40) * 50.0f);
        local_c8 = (uint64_t)&g_1423b0d20;
        local_c0 = *(uint64_u *)&g_1423b0d30;
        local_b8 = *(uint64_u *)&g_1423b0d48;
        local_b0 = 0;
        local_a8 = *(uint64_u *)&g_1423b0d50;
        *(ptr_u *)&g_1423b0d50 = &local_c8;
        *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
        local_90 = 0;
        local_88 = 0;
        v5 = (struct s_140f6b270_33 *)sub_140737860(*(uint64_u *)&g_1424ffc98, &g_1423b0d20, &local_80, local_a0, &local_90, 0x220d3, a1->f0x408_64, 0);
        if (v5 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct s_140f6b270_34 *)sub_1409b36d0(v5);
            if (v2 != NULL) {
                if (v2->f0x38_32 == -1) {
                    v6 = (struct s_140f6b270_35 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
                } else {
                    v6 = (void *)v2 + 72;
                }
                if (v6->f0x0_64 != a1->f0x478_64) goto L_b17;
            }
            v7 = (struct s_140f6b270_36 *)v5->f0x0_64;
            while (v7 != NULL) {
                v8 = (struct s_140f6b270_34 *)sub_1409b36d0(v7);
                if (v8 == NULL) goto continue_b14;
                if (v8->f0x38_32 == -1) {
                    v9 = (struct s_140f6b270_37 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
                } else {
                    v9 = (void *)v8 + 72;
                }
                if (v9->f0x0_64 != a1->f0x478_64) {
                    v2 = v8;
                    goto L_b17;
                }
            continue_b14:
                v7 = (struct s_140f6b270_36 *)v7->f0x0_64;
            }
        }
    L_b17:
        v10 = (struct s_140f6b270_38 *)local_c8;
        if (v10 != NULL && local_b0 == 0) {
            local_b0 = 1;
            v10->f0x40_32 = v10->f0x40_32 - 1;
            v11 = local_b8;
            v12 = (struct s_140f6b270_39 *)local_c8;
            if (v11 != v12->f0x28_64) {
                sub_1403933c0(v12, v11);
                v12 = (struct s_140f6b270_39 *)local_c8;
            }
            v12->f0x10_64 = local_c0;
            *(uint64_u *)(local_c8 + 48) = local_a8;
            local_c0 = 0;
            v10 = (struct s_140f6b270_38 *)local_c8;
        }
        if (v10 != NULL && local_b0 == 0) {
            local_b0 = 1;
            v10->f0x40_32 = v10->f0x40_32 - 1;
            v13 = local_b8;
            v14 = (struct s_140f6b270_41 *)local_c8;
            if (v13 != v14->f0x28_64) {
                sub_1403933c0(v14, v13);
                v14 = (struct s_140f6b270_41 *)local_c8;
            }
            v14->f0x10_64 = local_c0;
            *(uint64_u *)(local_c8 + 48) = local_a8;
            local_c0 = 0;
        }
    }
    if ((uint64_t)v2 != a1->f0x468_64) {
        sub_140f41db0(a1, v2);
    }
    return;
}
