/* sub_1415537b0 @ 0x1415537b0
 * 212 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415537dd sub_141621d70
 *   0x1415537ed class_142028128::class_142028128
 *   0x1415537ff sub_14164b510
 *   0x141553811 sub_141560e80
 *   0x141553824 sub_1416413a0
 *   0x141553854 sub_141560830
 *   0x141553864 sub_1415609f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415537b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415537b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415537b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415537b0_0) == 48, "");

struct s_1415537b0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415537b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415537b0_3) == 24, "");

struct s_14164b510_0; /* likely: accessed elsewhere (types.h) */

struct s_1415537b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416413a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415537b0_32) == 136, "");

struct class_142028128; /* likely: a class, its layout is in types.h */

struct s_1416413a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415537b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415537b0_33) == 124, "");

struct s_1415537b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415537b0_34) == 72, "");

// 0x1415537b0 sub_1415537b0 (212 bytes)
// likely: that there is no result (heuristic)
void sub_1415537b0(struct s_1415537b0_0 *a1, struct s_14164b510_0 *a2, uint32_t a3, struct s_1415537b0_3 *a4)
{
    struct s_1415537b0_32 *v1;
    struct class_142028128 *v2;
    struct class_142028128 *v3;
    struct s_1415537b0_33 *v4;
    void *v5;

    v1 = (struct s_1415537b0_32 *)a1->f0x28_64;
    v2 = (struct class_142028128 *)sub_141621d70(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_142028128 *)class_142028128__ctor(v2, v1);
    }
    sub_14164b510(a2, v3);
    if ((void *)v3 != a1) {
        sub_141560e80((void *)v3 + 64, (void *)a1 + 64);
    }
    v4 = (struct s_1415537b0_33 *)sub_1416413a0(*(uint64_u *)(a1->f0x28_64 + 128), a4);
    if (a3 != 1 || v4->f0x78_32 != 7 || ((uint8_t)a3 & ~(v4->f0x70_8 >> 5)) == 0) {
        sub_1415609f0((void *)v3 + 64, a3, a4);
    } else {
        v5 = (void *)(a4->f0x10_64 + 64);
        sub_141560830((void *)v3 + 64, v5, 0, *(uint64_u *)v5);
    }
    return;
}
