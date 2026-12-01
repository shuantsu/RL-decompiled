/* sub_1415aa450 @ 0x1415aa450
 * 254 bytes, 16 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415aa486 sub_1413c5580
 *   0x1415aa4dd sub_1413c5580
 *   0x1415aa4f3 sub_141625d40
 *   0x1415aa515 (indirect)
 *   0x1415aa526 sub_1413c5580
 *   0x1415aa534 sub_1413c5580
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142532fb0 g_142532fb0 read 8
 *   0x142532fb8 g_142532fb8 read 4
 * interface:
 *   signature: void sub_1415aa450(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415aa450_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415aa450_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aa450_1) == 177, "");

struct s_1415aa450_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aa450_2) == 24, "");

struct s_1415aa450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415aa450_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aa450_32) == 512, "");

struct s_1415aa450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aa450_33) == 92, "");

struct s_1415aa450_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aa450_34) == 24, "");

struct s_1415aa450_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415aa450_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aa450_35) == 16, "");

struct s_1415aa450_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aa450_36) == 132, "");

struct s_1415aa450_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aa450_37) == 28, "");

struct s_1415aa450_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aa450_38) == 28, "");

// 0x1415aa450 sub_1415aa450 (254 bytes)
// likely: that there is no result (heuristic)
void sub_1415aa450(uint64_t a1, struct s_1415aa450_1 *a2, struct s_1415aa450_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_1415aa450_33 *v2;
    void *v3;
    uint32_t v4, v8, v10, v11;
    struct s_1415aa450_34 *v5;
    struct s_1415aa450_36 *v6;
    struct s_1415aa450_37 *v7;
    struct s_1415aa450_38 *v9;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a3->f0x10_64;
    v2 = *(ptr_u *)(a2->f0x10_64 + 504);
    v3 = (void *)v2 + 64;
    v4 = v2->f0x58_32;
    v2->f0x58_32 = v4 + 1;
    if (v4 == -1) {
        sub_1413c5580(v3);
    }
    local_28 = (uint64_t)a2;
    local_20 = a4;
    local_18 = (uint64_t)v3;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    if (a5 != 0) {
        v5 = (struct s_1415aa450_34 *)a6;
        if ((v5->f0x0_32 & 0x1f) - 12 > 3 || v5->f0x10_64 != 0) {
            sub_141625d40(v5, &a5, &local_18);
        } else {
            v6 = *(ptr_u *)(local_18 + 8);
            v6->f0x80_32 = v6->f0x80_32 + 1;
            v7 = (struct s_1415aa450_37 *)local_18;
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_1413c5580(v7);
            }
            local_18 = (uint64_t)v6 + 104;
        }
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142532fb0)(*(int32_u *)&g_142532fb8 + v1, local_20, &local_18) /* likely */;
    }
    v9 = (struct s_1415aa450_38 *)local_18;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    v11 = v2->f0x58_32;
    v2->f0x58_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v3);
    }
    return;
}
