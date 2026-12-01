/* sub_141584e90 @ 0x141584e90
 * 247 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141584ee3 sub_141624410
 *   0x141584f0c sub_141650600
 *   0x141584f13 sub_141650390
 *   0x141584f3f sub_141626760
 *   0x141584f68 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14203be88 g_14203be88 arg
 *   0x1425318d0 g_1425318d0 read 8
 *   0x1425318d8 g_1425318d8 read 4
 * interface:
 *   signature: void sub_141584e90(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141584e90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141584e90_2) == 24, "");

struct s_141584e90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141584e90_1) == 177, "");

// 0x141584e90 sub_141584e90 (247 bytes)
// likely: that there is no result (heuristic)
void sub_141584e90(uint64_t a1, struct s_141584e90_1 *a2, struct s_141584e90_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v4;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a3->f0x10_64;
    v2 = (void *)a6;
    local_48 = (uint64_t)a2;
    local_40 = a4;
    local_38 = 0;
    if (a5 != 0) {
        local_28 = 0;
        local_20 = 0;
        sub_141624410(a2, &g_14203be88, &local_28, v2);
        v3 = local_28;
        local_38 = local_18;
        if ((uint8_t)(v3 & 0x1f) >= 10) {
            if (((uint8_t)(v3 >> 9) & 1) == 0) {
                sub_141650390(&local_28);
            } else {
                sub_141650600(&local_28);
            }
        }
    }
    local_30 = 0;
    if (a2->f0xb0_8 != 0 || a5 < 2) {
        v4 = 0;
    } else {
        sub_141626760(v2 + 32, &a5, &local_30);
        v4 = local_30;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_1425318d0)(*(int32_u *)&g_1425318d8 + v1, local_40, local_38, v4) /* likely */;
    }
    return;
}
