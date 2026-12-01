/* sub_140992e10 @ 0x140992e10
 * 635 bytes, 28 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140992eac (indirect)
 *   0x140992ecf (indirect)
 *   0x140992f11 (indirect)
 *   0x140992f3f sub_1406e45b0
 *   0x140992f4b sub_1406e7190
 *   0x140992fc1 sub_1403a9c70
 *   0x140992fd3 (indirect)
 *   0x140993008 sub_1403933c0
 *   0x140993054 sub_1403933c0
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1424fb920 g_1424fb920 read 8
 *   0x1424fd678 g_1424fd678 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140992e10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140992e10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140992e10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140992e10_1) == 12, "");

struct s_140992e10_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint64_t f0x90_64;
            uint8_t _pad_0x98[448];
            uint8_t f0x258_8;
            uint8_t _pad_0x259[3];
            uint32_t f0x25c_32;
            uint32_t f0x260_32;
            uint8_t f0x264_8;
            uint8_t _pad_0x265[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[612];
            uint32_t f0x264_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140992e10_0) == 616, "");

struct s_140992e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140992e10_32) == 432, "");

struct s_140992e10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140992e10_33 * */
    uint64_t f0x8_64; /* struct s_140992e10_34 * */
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140992e10_33) == 72, "");

struct s_140992e10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140992e10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140992e10_34) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140992e10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140992e10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140992e10_35) == 136, "");

struct s_140992e10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140992e10_36) == 68, "");

struct s_140992e10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140992e10_37) == 48, "");

struct s_140992e10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140992e10_38) == 56, "");

struct s_140992e10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140992e10_39) == 48, "");

struct s_140992e10_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140992e10_40) == 56, "");

// 0x140992e10 sub_140992e10 (635 bytes)
// likely: that there is no result (heuristic)
void sub_140992e10(struct s_140992e10_0 *a1, struct s_140992e10_1 *a2)
{
    void *v1, *v3, *v6;
    struct s_140992e10_33 *v2;
    uint64_t v4, v8, v10, v12;
    struct s_140992e10_34 *v5;
    struct s_140992e10_35 *v7;
    struct s_140992e10_36 *v9;
    struct s_140992e10_37 *v11;
    struct s_140992e10_39 *v13;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;

    if (a1->f0x90_64 == 0) {
        return;
    }
    local_40 = (uint64_t)&g_1423b0d20;
    local_38 = *(uint64_u *)&g_1423b0d30;
    local_30 = *(uint64_u *)&g_1423b0d48;
    local_28 = 0;
    local_20 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_40;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    v1 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 424);
    v2 = (struct s_140992e10_33 *)VCALL(v1, 9)(v1, &g_1423b0d20, a1->f0x90_64, a2, a1->f0x260_32) /* likely */;
    while (v2 != NULL) {
        v3 = (void *)v2->f0x40_64;
        if (v3 != NULL) {
            if ((uint32_t)VCALL(v3, 107)(v3) /* likely */ == 0) {
                v4 = *(uint64_u *)(*(uint64_u *)v3 + 896);
                ((fn_t)v4)(v3, a2, v4, a1->f0x25c_32, a1->f0x258_8, a1->f0x264_32 & 1) /* likely */;
            }
        }
        if ((a1->f0x264_8 & 2) == 0) goto continue_b16;
        v5 = (struct s_140992e10_34 *)v2->f0x8_64;
        if (v5 == NULL) goto continue_b16;
        if (*(uint64_u *)&g_1424fd678 == 0) {
            *(uint64_u *)&g_1424fd678 = sub_1406e45b0(u"Engine");
            sub_1406e7190();
        }
        v6 = *(ptr_u *)&g_1424fd678;
        if (v6 != NULL) {
            v7 = (struct s_140992e10_35 *)v5->f0x50_64;
            if (v7 == NULL) goto continue_b16;
            while (v7 != v6) {
                v7 = (struct s_140992e10_35 *)v7->f0x80_64;
                if (v7 == NULL) goto continue_b16;
            }
        }
        local_58 = a2->f0x0_64;
        local_50 = a2->f0x8_32;
        local_4c = a1->f0x260_32;
        local_48 = a1->f0x25c_32;
        local_44 = 1;
        v8 = *(uint64_u *)(v5->f0x0_64 + 536);
        ((fn_t)v8)(v5, sub_1403a9c70(v5, *(uint64_u *)&g_1424fb920, 0), &local_58, 0) /* likely */;
    continue_b16:
        v2 = (struct s_140992e10_33 *)v2->f0x0_64;
    }
    v9 = (struct s_140992e10_36 *)local_40;
    if (v9 != NULL && local_28 == 0) {
        local_28 = 1;
        v9->f0x40_32 = v9->f0x40_32 - 1;
        v10 = local_30;
        v11 = (struct s_140992e10_37 *)local_40;
        if (v10 != v11->f0x28_64) {
            sub_1403933c0(v11, v10);
            v11 = (struct s_140992e10_37 *)local_40;
        }
        v11->f0x10_64 = local_38;
        *(uint64_u *)(local_40 + 48) = local_20;
        local_38 = 0;
        v9 = (struct s_140992e10_36 *)local_40;
    }
    if (v9 != NULL && local_28 == 0) {
        local_28 = 1;
        v9->f0x40_32 = v9->f0x40_32 - 1;
        v12 = local_30;
        v13 = (struct s_140992e10_39 *)local_40;
        if (v12 != v13->f0x28_64) {
            sub_1403933c0(v13, v12);
            v13 = (struct s_140992e10_39 *)local_40;
        }
        v13->f0x10_64 = local_38;
        *(uint64_u *)(local_40 + 48) = local_20;
    }
    return;
}
