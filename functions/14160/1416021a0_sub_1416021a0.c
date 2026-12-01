/* sub_1416021a0 @ 0x1416021a0
 * 376 bytes, 22 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416021dc sub_1413c5580
 *   0x141602206 sub_1416253e0
 *   0x141602236 sub_141626760
 *   0x14160228e sub_1413c5580
 *   0x1416022a7 sub_141625d40
 *   0x1416022d9 (indirect)
 *   0x1416022ea sub_1413c5580
 *   0x1416022f8 sub_1413c5580
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142535a00 g_142535a00 read 8
 *   0x142535a08 g_142535a08 read 4
 * interface:
 *   signature: void sub_1416021a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416021a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416021a0_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416021a0_1) == 177, "");

struct s_1416021a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416021a0_2) == 24, "");

struct s_1416021a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1416021a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416021a0_32) == 512, "");

struct s_1416021a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416021a0_33) == 92, "");

struct s_1416021a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416021a0_34) == 88, "");

struct s_1416021a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1416021a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416021a0_35) == 16, "");

struct s_1416021a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416021a0_36) == 132, "");

struct s_1416021a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416021a0_37) == 28, "");

struct s_1416021a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416021a0_38) == 28, "");

// 0x1416021a0 sub_1416021a0 (376 bytes)
// likely: that there is no result (heuristic)
void sub_1416021a0(uint64_t a1, struct s_1416021a0_1 *a2, struct s_1416021a0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_1416021a0_33 *v2;
    void *v3;
    uint32_t v4, v6, v10, v12, v13;
    struct s_1416021a0_34 *v5;
    uint8_t v7;
    struct s_1416021a0_36 *v8;
    struct s_1416021a0_37 *v9;
    struct s_1416021a0_38 *v11;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    v1 = a3->f0x10_64;
    v2 = *(ptr_u *)(a2->f0x10_64 + 504);
    v3 = (void *)v2 + 64;
    v4 = v2->f0x58_32;
    v2->f0x58_32 = v4 + 1;
    if (v4 == -1) {
        sub_1413c5580(v3);
    }
    v5 = (struct s_1416021a0_34 *)a6;
    local_30 = a4;
    v6 = a5;
    local_38 = (uint64_t)a2;
    local_28 = 0;
    if (v6 != 0) {
        local_28 = (uint8_t)sub_1416253e0(v5);
    }
    v7 = a2->f0xb0_8;
    local_20 = 0;
    if (v7 == 0 && v6 >= 2) {
        sub_141626760((void *)v5 + 32, &a5, &local_20);
    }
    local_18 = (uint64_t)v3;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    if (a2->f0xb0_8 == 0) {
        if (v6 >= 3) {
            if ((v5->f0x40_32 & 0x1f) - 12 > 3 || v5->f0x50_64 != 0) {
                sub_141625d40((void *)v5 + 64, &a5, &local_18);
            } else {
                v8 = *(ptr_u *)(local_18 + 8);
                v8->f0x80_32 = v8->f0x80_32 + 1;
                v9 = (struct s_1416021a0_37 *)local_18;
                v10 = v9->f0x18_32;
                v9->f0x18_32 = v10 - 1;
                if (v10 == 1) {
                    sub_1413c5580(v9);
                }
                local_18 = (uint64_t)v8 + 104;
            }
        }
        if (a2->f0xb0_8 == 0) {
            ((fn_t)*(uint64_u *)&g_142535a00)(*(int32_u *)&g_142535a08 + v1, local_30, local_28, local_20, &local_18) /* likely */;
        }
    }
    v11 = (struct s_1416021a0_38 *)local_18;
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v11);
    }
    v13 = v2->f0x58_32;
    v2->f0x58_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v3);
    }
    return;
}
