/* sub_141517a30 @ 0x141517a30
 * 570 bytes, 29 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141517a78 sub_1413caf30
 *   0x141517a96 sub_141520ab0
 *   0x141517ac7 sub_141520ab0
 *   0x141517ae8 sub_1414d64f0
 *   0x141517af7 sub_1414e77a0
 *   0x141517b0f sub_141520ab0
 *   0x141517b30 sub_1414d64f0
 *   0x141517b3f sub_1414e77a0
 *   0x141517b61 sub_141520ab0
 *   0x141517b7f sub_1414d64f0
 *   0x141517b8e sub_1414e77a0
 *   0x141517be5 sub_141508cc0
 *   0x141517c05 sub_14135f720
 *   0x141517c17 sub_14135f720
 *   0x141517c33 sub_1414d87b0
 *   0x141517c3c sub_1414d6c30
 * structure: 16 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141517a30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141517a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141517a30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517a30_0) == 232, "");

struct s_141517a30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517a30_1) == 120, "");

struct s_1414d64f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141517a30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141517a30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517a30_32) == 40, "");

struct s_141517a30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141517a30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517a30_33) == 24, "");

struct s_141517a30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141517a30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517a30_34) == 32, "");

struct s_141517a30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141517a30_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517a30_35) == 24, "");

struct s_141517a30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517a30_36) == 104, "");

struct s_141517a30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517a30_37) == 12, "");

struct s_141517a30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141517a30_37 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517a30_38) == 88, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d87b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141517a30 sub_141517a30 (570 bytes)
// likely: that there is no result (heuristic)
void sub_141517a30(struct s_141517a30_0 *a1, struct s_141517a30_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v9, v12;
    struct s_1414d64f0_0 *v2;
    void *v5, *v6, *v11;
    struct s_141517a30_35 *v7;
    struct s_141517a30_36 *v8;
    struct s_141517a30_37 *v10, *v15;
    uint32_t v13;
    struct s_141517a30_38 *v14;
    struct s_14135f720_0 *v16;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40;
    uint8_t local_38[8];

    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    if (a2 == NULL) {
        local_40 = 1;
        sub_141520ab0(&local_58, &local_58, 1);
        v1 = local_50;
        v2 = (struct s_1414d64f0_0 *)((v1 << 5) + (local_58 - 32));
        if (v2 == NULL) goto L_b10;
    } else {
        v3 = a2->f0x70_64;
        local_40 = 7;
        if (v3 == 0) {
            v3 = sub_1413caf30(a2);
        }
        *(uint64_u *)local_38 = v3;
        if (v3 != 0) {
            *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        }
        sub_141520ab0(&local_58, &local_58, 1);
        v1 = local_50;
        v2 = (struct s_1414d64f0_0 *)((v1 << 5) + (local_58 - 32));
        if (v2 == NULL) {
            sub_1414e77a0(&local_40);
            goto L_b10;
        }
    }
    sub_1414d64f0(v2, &local_40);
    if (local_40 >= 5) {
        sub_1414e77a0(&local_40);
    }
L_b10:
    local_40 = 4;
    *(uint32_u *)local_38 = a4;
    sub_141520ab0(&local_58, &local_58, v1 + 1);
    v4 = local_50;
    v5 = (void *)((v4 << 5) + (local_58 - 32));
    if (v5 != NULL) {
        sub_1414d64f0(v5, &local_40);
        if (local_40 >= 5) {
            sub_1414e77a0(&local_40);
        }
    }
    local_40 = 3;
    *(double_u *)local_38 = (double)(int64_t)(uint64_t)a3;
    sub_141520ab0(&local_58, &local_58, v4 + 1);
    v6 = (void *)((local_50 << 5) + (local_58 - 32));
    if (v6 != NULL) {
        sub_1414d64f0(v6, &local_40);
        if (local_40 >= 5) {
            sub_1414e77a0(&local_40);
        }
    }
    v7 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe0_64 + 32) + 16) + 24);
    v8 = (struct s_141517a30_36 *)v7->f0x10_64;
    v9 = v8->f0x60_64;
    if (v9 == 0) {
        v10 = NULL;
    } else {
        v11 = (void *)v8->f0x58_64;
        v12 = 0;
        v13 = 0;
        while (*(uint32_u *)(v11 + (v12 << 4)) != 0) {
            v12 = v13 + 1;
            if (v12 >= v9) {
                v10 = NULL;
                goto L_b21;
            }
            v13 = v12;
        }
        v10 = *(ptr_u *)(v11 + ((uint64_t)v13 << 4) + 8);
    }
L_b21:
    v14 = (struct s_141517a30_38 *)sub_141508cc0((void *)v7 + 128, 4);
    v14->f0x8_32 = 4;
    if (v10 != NULL) {
        v10->f0x8_32 = v10->f0x8_32 + 1;
    }
    v15 = (struct s_141517a30_37 *)v14->f0x10_64;
    if (v15 != NULL) {
        sub_14135f720(v15);
    }
    v14->f0x10_64 = (uint64_t)v10;
    v16 = (struct s_14135f720_0 *)v14->f0x18_64;
    if (v16 != NULL) {
        sub_14135f720(v16);
    }
    v14->f0x18_64 = 0;
    v14->f0x50_64 = (uint64_t)sub_1414e7400;
    sub_1414d87b0((void *)v14 + 88, &local_58);
    sub_1414d6c30(&local_58);
    return;
}
