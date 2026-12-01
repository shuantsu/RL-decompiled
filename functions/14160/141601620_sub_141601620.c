/* sub_141601620 @ 0x141601620
 * 352 bytes, 15 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141601670 sub_1413c5580
 *   0x14160169f sub_141603e90
 *   0x1416016dd sub_141624410
 *   0x141601706 sub_141650600
 *   0x14160170d sub_141650390
 *   0x14160173e (indirect)
 *   0x14160174f sub_1413c5580
 *   0x14160175d sub_1413c5580
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14202e648 g_14202e648 arg
 *   0x142535cf0 g_142535cf0 read 8
 *   0x142535cf8 g_142535cf8 read 4
 * interface:
 *   signature: void sub_141601620(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141601620_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141601620_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141601620_1) == 177, "");

struct s_141601620_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141601620_2) == 24, "");

struct s_141601620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141601620_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141601620_32) == 512, "");

struct s_141601620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141601620_33) == 92, "");

struct s_141601620_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141601620_34) == 28, "");

// 0x141601620 sub_141601620 (352 bytes)
// likely: that there is no result (heuristic)
void sub_141601620(uint64_t a1, struct s_141601620_1 *a2, struct s_141601620_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_141601620_32 *v1;
    uint64_t v2;
    struct s_141601620_33 *v3;
    void *v4, *v6;
    uint32_t v5, v7, v9, v10;
    struct s_141601620_34 *v8;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_141601620_32 *)a2->f0x10_64;
    v2 = a3->f0x10_64;
    *(uint64_u *)local_68 = 0;
    local_58 = 0;
    v3 = (struct s_141601620_33 *)v1->f0x1f8_64;
    v4 = (void *)v3 + 64;
    local_60 = (uint64_t)v4;
    v5 = v3->f0x58_32;
    v3->f0x58_32 = v5 + 1;
    if (v5 == -1) {
        sub_1413c5580(v4);
    }
    v6 = (void *)a6;
    sub_141603e90(local_48, a2, a4, a5, v6, local_68);
    local_28 = 0;
    if (a2->f0xb0_8 == 0) {
        if (a5 >= 3) {
            *(uint32_u *)local_68 = 0;
            local_60 = 0;
            sub_141624410(a2, &g_14202e648, local_68, v6 + 64);
            v7 = *(uint32_u *)local_68;
            local_28 = local_58;
            if ((uint8_t)(v7 & 0x1f) >= 10) {
                if (((uint8_t)(v7 >> 9) & 1) == 0) {
                    sub_141650390(local_68);
                } else {
                    sub_141650600(local_68);
                }
            }
        }
        if (a2->f0xb0_8 == 0) {
            ((fn_t)*(uint64_u *)&g_142535cf0)(*(int32_u *)&g_142535cf8 + v2, local_40, local_38, &local_30, local_28) /* likely */;
        }
    }
    v8 = (struct s_141601620_34 *)local_30;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    v10 = v3->f0x58_32;
    v3->f0x58_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v4);
    }
    return;
}
