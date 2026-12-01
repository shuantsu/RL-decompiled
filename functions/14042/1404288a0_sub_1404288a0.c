/* sub_1404288a0 @ 0x1404288a0
 * 607 bytes, 29 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14042890c sub_140429ae0
 *   0x140428919 sub_14076a7b0
 *   0x140428998 sub_140390380
 *   0x140428a30 sub_140426100
 *   0x140428a41 sub_140429ae0
 *   0x140428a49 sub_140428b00
 *   0x140428a75 sub_1403933c0
 *   0x140428ac1 sub_1403933c0
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 * interface:
 *   signature: void sub_1404288a0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404288a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1404288a0_32 * */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404288a0_0) == 116, "");

struct s_1404288a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404288a0_32) == 108, "");

struct s_1404288a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404288a0_33) == 68, "");

struct s_1404288a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404288a0_34) == 48, "");

struct s_1404288a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404288a0_35) == 56, "");

struct s_1404288a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404288a0_36) == 48, "");

struct s_1404288a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404288a0_37) == 56, "");

// 0x1404288a0 sub_1404288a0 (607 bytes)
// likely: that there is no result (heuristic)
void sub_1404288a0(struct s_1404288a0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v5, v6, v7, v10, v12, v18, v20;
    int32_t v3, v4, v8, v13, v16;
    void *v9, *v14, *v15;
    struct s_1404288a0_32 *v11;
    struct s_1404288a0_33 *v17;
    struct s_1404288a0_34 *v19;
    struct s_1404288a0_36 *v21;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;

    v1 = a5;
    if (v1 != 1) {
        if (v1 == 0) {
            if ((int32_t)a1->f0x70_32 >= 1) {
                v2 = 0;
                v3 = 0;
                do {
                    *(uint8_t *)(v2 + a1->f0x68_64 + 54) = 0;
                    v4 = v3 + 1;
                    v2 = v2 + 64;
                    v3 = v4;
                } while (v3 < (int32_t)a1->f0x70_32);
            }
            sub_140429ae0(a1, 1);
            v5 = 0;
            sub_14076a7b0(a1, v5, 0);
        }
    } else {
        v6 = v1;
        sub_14076a7b0(a1, v6, 0);
    }
    if (*(uint32_u *)(a1->f0x60_64 + 104) == 0) {
        return;
    }
    local_58 = (uint64_t)&g_1423b0d20;
    v7 = *(uint64_u *)&g_1423b0d30;
    local_50 = v7;
    local_48 = *(uint64_u *)&g_1423b0d48;
    local_40 = 0;
    local_38 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_58;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    v8 = *(uint32_u *)(a1->f0x60_64 + 104) << 3;
    v9 = (void *)((v7 + 7) & 0xfffffffffffffff8);
    v10 = v8 + (uint64_t)v9;
    if (v10 > *(uint64_u *)&g_1423b0d38) {
        sub_140390380(&g_1423b0d20, (uint32_t)(v8 + 8));
        v9 = (void *)((*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8);
        v10 = (uint64_t)v9 + v8;
    }
    *(uint64_u *)&g_1423b0d30 = v10;
    v11 = (struct s_1404288a0_32 *)a1->f0x60_64;
    if ((int32_t)v11->f0x68_32 >= 1) {
        v12 = 0;
        v13 = 0;
        v14 = v9;
        do {
            v15 = (void *)v11->f0x60_64;
            if (*(uint32_u *)(v15 + v12 + 248) != 0) {
                *(ptr_u *)v14 = v15 + (int64_t)v13 * 344;
            }
            v16 = v13 + 1;
            v11 = (struct s_1404288a0_32 *)a1->f0x60_64;
            v12 = v12 + 344;
            v13 = v16;
            v14 = v14 + 8;
        } while (v13 < (int32_t)v11->f0x68_32);
    }
    sub_140426100(a1, 0xffffffff, 3, v11->f0x68_32, v9, a2, a3, a4, v1);
    if (v1 == 0) {
        sub_140429ae0(a1, 1);
        sub_140428b00(a1);
    }
    v17 = (struct s_1404288a0_33 *)local_58;
    if (v17 != NULL && local_40 == 0) {
        local_40 = 1;
        v17->f0x40_32 = v17->f0x40_32 - 1;
        v18 = local_48;
        v19 = (struct s_1404288a0_34 *)local_58;
        if (v18 != v19->f0x28_64) {
            sub_1403933c0(v19, v18);
            v19 = (struct s_1404288a0_34 *)local_58;
        }
        v19->f0x10_64 = local_50;
        *(uint64_u *)(local_58 + 48) = local_38;
        local_50 = 0;
        v17 = (struct s_1404288a0_33 *)local_58;
    }
    if (v17 != NULL && local_40 == 0) {
        local_40 = 1;
        v17->f0x40_32 = v17->f0x40_32 - 1;
        v20 = local_48;
        v21 = (struct s_1404288a0_36 *)local_58;
        if (v20 != v21->f0x28_64) {
            sub_1403933c0(v21, v20);
            v21 = (struct s_1404288a0_36 *)local_58;
        }
        v21->f0x10_64 = local_50;
        *(uint64_u *)(local_58 + 48) = local_38;
    }
    return;
}
