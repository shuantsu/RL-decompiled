/* sub_141601100 @ 0x141601100
 * 413 bytes, 23 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141601160 sub_1413c5580
 *   0x14160116e sub_1413c5580
 *   0x14160119f sub_141603d70
 *   0x1416011f8 sub_1413c5580
 *   0x141601211 sub_141625d40
 *   0x141601242 (indirect)
 *   0x141601253 sub_1413c5580
 *   0x141601263 sub_1413c5580
 *   0x141601271 sub_1413c5580
 *   0x14160127f sub_1413c5580
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142535df0 g_142535df0 read 8
 *   0x142535df8 g_142535df8 read 4
 * interface:
 *   signature: void sub_141601100(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141601100_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141601100_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141601100_1) == 177, "");

struct s_141601100_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141601100_2) == 24, "");

struct s_141601100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141601100_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141601100_32) == 512, "");

struct s_141601100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141601100_33) == 92, "");

struct s_141601100_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141601100_34) == 88, "");

struct s_141601100_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141601100_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141601100_35) == 16, "");

struct s_141601100_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141601100_36) == 132, "");

struct s_141601100_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141601100_37) == 28, "");

struct s_141601100_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141601100_38) == 28, "");

struct s_141601100_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141601100_39) == 28, "");

// 0x141601100 sub_141601100 (413 bytes)
// likely: that there is no result (heuristic)
void sub_141601100(uint64_t a1, struct s_141601100_1 *a2, struct s_141601100_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_141601100_32 *v1;
    uint64_t v2;
    struct s_141601100_33 *v3, *v5;
    void *v4, *v6;
    uint32_t v7, v8, v10, v13, v15, v17, v18, v19;
    struct s_141601100_34 *v9;
    struct s_141601100_36 *v11;
    struct s_141601100_37 *v12;
    struct s_141601100_38 *v14;
    struct s_141601100_39 *v16;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_141601100_32 *)a2->f0x10_64;
    v2 = a3->f0x10_64;
    local_68 = 0;
    v3 = (struct s_141601100_33 *)v1->f0x1f8_64;
    v3->f0x58_32 = v3->f0x58_32 + 1;
    v4 = (void *)v3 + 64;
    v5 = (struct s_141601100_33 *)v1->f0x1f8_64;
    v5->f0x58_32 = v5->f0x58_32 + 2;
    v6 = (void *)v5 + 64;
    local_60 = (uint64_t)v6;
    v3->f0x58_32 = v3->f0x58_32 + 1;
    local_58 = (uint64_t)v4;
    v7 = v5->f0x58_32;
    v5->f0x58_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    v8 = v3->f0x58_32;
    v3->f0x58_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v4);
    }
    v9 = (struct s_141601100_34 *)a6;
    v10 = a5;
    sub_141603d70(local_50, a2, a4, v10, v9, &local_68);
    local_30 = (uint64_t)v4;
    v3->f0x58_32 = v3->f0x58_32 + 1;
    if (a2->f0xb0_8 == 0) {
        if (v10 >= 3) {
            if ((v9->f0x40_32 & 0x1f) - 12 > 3 || v9->f0x50_64 != 0) {
                sub_141625d40((void *)v9 + 64, shadow_1, &local_30);
            } else {
                v11 = *(ptr_u *)(local_30 + 8);
                v11->f0x80_32 = v11->f0x80_32 + 1;
                v12 = (struct s_141601100_37 *)local_30;
                v13 = v12->f0x18_32;
                v12->f0x18_32 = v13 - 1;
                if (v13 == 1) {
                    sub_1413c5580(v12);
                }
                local_30 = (uint64_t)v11 + 104;
            }
        }
        if (a2->f0xb0_8 == 0) {
            ((fn_t)*(uint64_u *)&g_142535df0)(*(int32_u *)&g_142535df8 + v2, local_48, local_40, &local_38, &local_30) /* likely */;
        }
    }
    v14 = (struct s_141601100_38 *)local_30;
    v15 = v14->f0x18_32;
    v14->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_1413c5580(v14);
    }
    v16 = (struct s_141601100_39 *)local_38;
    v17 = v16->f0x18_32;
    v16->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_1413c5580(v16);
    }
    v18 = v3->f0x58_32;
    v3->f0x58_32 = v18 - 1;
    if (v18 == 1) {
        sub_1413c5580(v4);
    }
    v19 = v5->f0x58_32;
    v5->f0x58_32 = v19 - 1;
    if (v19 == 1) {
        sub_1413c5580(v6);
    }
    return;
}
