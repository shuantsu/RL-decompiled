/* sub_1415d6a60 @ 0x1415d6a60
 * 328 bytes, 21 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d6a97 sub_1413c5580
 *   0x1415d6af9 sub_1413c5580
 *   0x1415d6b17 sub_141625d40
 *   0x1415d6b48 sub_141625540
 *   0x1415d6b79 (indirect)
 *   0x1415d6b8f sub_1413c5580
 *   0x1415d6b9d sub_1413c5580
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142534500 g_142534500 read 8
 *   0x142534508 g_142534508 read 4
 * interface:
 *   signature: void sub_1415d6a60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d6a60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415d6a60_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d6a60_1) == 177, "");

struct s_1415d6a60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d6a60_2) == 24, "");

struct s_1415d6a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415d6a60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d6a60_32) == 512, "");

struct s_1415d6a60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d6a60_33) == 92, "");

struct s_1415d6a60_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d6a60_34) == 24, "");

struct s_1415d6a60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415d6a60_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d6a60_35) == 16, "");

struct s_1415d6a60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d6a60_36) == 132, "");

struct s_1415d6a60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d6a60_37) == 28, "");

struct s_1415d6a60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d6a60_38) == 28, "");

// 0x1415d6a60 sub_1415d6a60 (328 bytes)
// likely: that there is no result (heuristic)
void sub_1415d6a60(uint64_t a1, struct s_1415d6a60_1 *a2, struct s_1415d6a60_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1415d6a60_33 *v1;
    uint64_t v2, v9;
    void *v3;
    uint32_t v4, v8, v11, v12;
    struct s_1415d6a60_34 *v5;
    struct s_1415d6a60_36 *v6;
    struct s_1415d6a60_37 *v7;
    struct s_1415d6a60_38 *v10;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(a2->f0x10_64 + 504);
    v2 = a3->f0x10_64;
    v3 = (void *)v1 + 64;
    v4 = v1->f0x58_32;
    v1->f0x58_32 = v4 + 1;
    if (v4 == -1) {
        sub_1413c5580(v3);
    }
    local_30 = a4;
    v5 = (struct s_1415d6a60_34 *)a6;
    local_38 = (uint64_t)a2;
    local_28 = (uint64_t)v3;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    if (a5 != 0) {
        if ((v5->f0x0_32 & 0x1f) - 12 > 3 || v5->f0x10_64 != 0) {
            sub_141625d40(v5, shadow_1, &local_28);
        } else {
            v6 = *(ptr_u *)(local_28 + 8);
            v6->f0x80_32 = v6->f0x80_32 + 1;
            v7 = (struct s_1415d6a60_37 *)local_28;
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_1413c5580(v7);
            }
            local_28 = (uint64_t)v6 + 104;
        }
    }
    local_20 = 0;
    if (a2->f0xb0_8 != 0 || a5 < 2) {
        v9 = 0;
    } else {
        sub_141625540((void *)v5 + 32, &a5, &local_20);
        v9 = local_20;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142534500)(*(int32_u *)&g_142534508 + v2, local_30, &local_28, v9) /* likely */;
    }
    v10 = (struct s_1415d6a60_38 *)local_28;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v10);
    }
    v12 = v1->f0x58_32;
    v1->f0x58_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v3);
    }
    return;
}
