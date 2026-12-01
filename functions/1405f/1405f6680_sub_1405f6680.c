/* sub_1405f6680 @ 0x1405f6680
 * 443 bytes, 27 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f6720 sub_140738050
 *   0x1405f6749 sub_14080aef0
 *   0x1405f6755 sub_14080ccd0
 *   0x1405f67b7 sub_1403933c0
 *   0x1405f6806 sub_1403933c0
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1405f6680(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f6680_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint8_t f0x178_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f6680_2) == 377, "");

struct s_140738050_2; /* likely: accessed elsewhere (types.h) */

struct s_140738050_0; /* likely: accessed elsewhere (types.h) */

struct s_1405f6680_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1405f6680_32 * */
    uint64_t f0x8_64; /* struct s_1405f6680_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f6680_32) == 16, "");

struct s_1405f6680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405f6680_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f6680_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405f6680_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405f6680_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f6680_34) == 136, "");

struct s_1405f6680_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f6680_35) == 68, "");

struct s_1405f6680_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f6680_36) == 48, "");

struct s_1405f6680_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f6680_37) == 56, "");

struct s_1405f6680_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f6680_38) == 48, "");

struct s_1405f6680_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f6680_39) == 56, "");

// 0x1405f6680 sub_1405f6680 (443 bytes)
// likely: the result (heuristic)
int32_t sub_1405f6680(uint64_t a1, struct s_140738050_2 *a2, struct s_1405f6680_2 *a3)
{
    struct s_1405f6680_32 *v1;
    uint32_t v2;
    void *v3;
    struct s_1405f6680_33 *v4;
    struct s_1405f6680_34 *v5;
    struct s_1405f6680_35 *v6;
    uint64_t v7, v9;
    struct s_1405f6680_36 *v8;
    struct s_1405f6680_38 *v10;
    uint32_t local_58;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    local_38 = (uint64_t)&g_1423b0d20;
    local_30 = *(uint64_u *)&g_1423b0d30;
    local_28 = *(uint64_u *)&g_1423b0d48;
    local_20 = 0;
    local_18 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_38;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    if (a3 == NULL || (a3->f0x178_8 & 4) != 0) {
        local_58 = 8351;
    } else {
        local_58 = 8326;
    }
    local_48 = 0x42100000;
    local_44 = 0x42100000;
    local_40 = 0x429c0000;
    v1 = (struct s_1405f6680_32 *)sub_140738050(*(uint64_u *)&g_1424ffc98, &g_1423b0d20, a2, &local_48, local_58);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_1424fe9f8;
        do {
            v4 = (struct s_1405f6680_33 *)v1->f0x8_64;
            if (v4 == NULL) goto continue_b13;
            if (v3 == NULL) {
                *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
                sub_14080ccd0();
                v3 = *(ptr_u *)&g_1424fe9f8;
                if (v3 == NULL) {
                    v2 = 1;
                    goto L_b16;
                }
            }
            v5 = (struct s_1405f6680_34 *)v4->f0x50_64;
            if (v5 == NULL) goto continue_b13;
            do {
                if (v5 == v3) {
                    v2 = 1;
                    goto L_b16;
                }
                v5 = (struct s_1405f6680_34 *)v5->f0x80_64;
            } while (v5 != NULL);
        continue_b13:
            v1 = (struct s_1405f6680_32 *)v1->f0x0_64;
        } while (v1 != NULL);
        v2 = 0;
    }
L_b16:
    v6 = (struct s_1405f6680_35 *)local_38;
    if (v6 != NULL && local_20 == 0) {
        local_20 = 1;
        v6->f0x40_32 = v6->f0x40_32 - 1;
        v7 = local_28;
        v8 = (struct s_1405f6680_36 *)local_38;
        if (v7 != v8->f0x28_64) {
            sub_1403933c0(v8, v7);
            v8 = (struct s_1405f6680_36 *)local_38;
        }
        v8->f0x10_64 = local_30;
        *(uint64_u *)(local_38 + 48) = local_18;
        local_30 = 0;
        v6 = (struct s_1405f6680_35 *)local_38;
    }
    if (v6 != NULL && local_20 == 0) {
        local_20 = 1;
        v6->f0x40_32 = v6->f0x40_32 - 1;
        v9 = local_28;
        v10 = (struct s_1405f6680_38 *)local_38;
        if (v9 != v10->f0x28_64) {
            sub_1403933c0(v10, v9);
            v10 = (struct s_1405f6680_38 *)local_38;
        }
        v10->f0x10_64 = local_30;
        *(uint64_u *)(local_38 + 48) = local_18;
    }
    return v2;
}
