/* sub_1417ebf50 @ 0x1417ebf50
 * 260 bytes, 13 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ebfa6 (indirect)
 *   0x1417ebfea (indirect)
 *   0x1417ec029 sub_141753d10
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b220 g_14255b220 read 8
 * interface:
 *   signature: void sub_1417ebf50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ebf50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[12];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ebf50_1) == 425, "");

struct class_142076ac0; /* likely: a class, its layout is in types.h */

struct s_1417ebf50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ebf50_32) == 112, "");

// 0x1417ebf50 sub_1417ebf50 (260 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1417ebf50(void *a1, struct s_1417ebf50_1 *a2, struct s_1417ebf50_1 *a3, void *a4, uint64_t a5)
{
    struct s_1417ebf50_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct class_142076ac0 *v3;
    uint8_t local_18[16];

    v1 = (struct s_1417ebf50_32 *)a5;
    if ((int32_t)a2->f0x198_32 > (int32_t)a3->f0x198_32) {
        v2 = (uint64_t)a3;
        a3 = a2;
        a2 = (struct s_1417ebf50_1 *)v2;
    }
    if ((a2->f0x1a8_8 & 7) != 0 && (a3->f0x1a8_8 & 7) != 0) {
        v3 = *(ptr_u *)&g_14255b220;
        if (!f32_lessgreater(as_f32((uint32_t)v3->vt->vf3(v3, 70) /* likely */), 0.0f)) {
            return;
        }
    }
    v4 = *(uint64_u *)(a1 + (((int32_t)a3->f0x198_32 + (int64_t)(int32_t)a2->f0x198_32 * 10) << 3) + 808);
    if (v4 == 0) {
        return;
    }
    if ((uint8_t)((fn_t)v4)(a2, a3, a4 + 80, v1) /* likely */ == 0) {
        return;
    }
    if ((a2->f0x1a8_8 & 7) == 0) {
        v5 = (uint64_t)a3;
        a3 = a2;
        a2 = (struct s_1417ebf50_1 *)v5;
    }
    v6 = v1->f0x60_64;
    *(ptr_u *)local_18 = a2;
    *(ptr_u *)&local_18[8] = a3;
    if (v1->f0x68_64 <= v6) {
        sub_141753d10((void *)v1 + 88, (uint32_t)(((int64_t)(v6 - v1->f0x58_64) >> 4 << 1) + 2));
    }
    *(uint128_u *)v1->f0x60_64 = *(uint128_u *)local_18;
    v1->f0x60_64 = v1->f0x60_64 + 16;
    return;
}
