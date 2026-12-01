/* sub_140281460 @ 0x140281460
 * 316 bytes, 13 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028153d (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423afe04 g_1423afe04 read|write 4
 * interface:
 *   signature: void sub_140281460(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140281460_3 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140281460_3) == 6, "");

struct s_140281460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140281460_0) == 200, "");

struct s_140281460_2 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140281460_2) == 6, "");

struct s_140281460_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140281460_32) == 16, "");

// 0x140281460 sub_140281460 (316 bytes)
// likely: that there is no result (heuristic)
void sub_140281460(struct s_140281460_0 *a1, void *a2, struct s_140281460_2 *a3, struct s_140281460_3 *a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v2, v4, v5, v8, v12, v13;
    struct s_140281460_32 *v3;
    uint16_t v6;
    uint32_t v7, v10;
    uint8_t v9;
    uint64_t v11;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_140281460_32 *)(((int64_t)v2 << 4) + a1->f0xc0_64);
    v4 = 0;
    v5 = v2;
    while (v5 < v1) {
        v6 = a4->f0x4_16;
        v4 = v4 + 1;
        v7 = v3->f0xc_32;
        v8 = -((a3->f0x0_16 <= v3->f0x6_16 ? (v6 >= v3->f0x4_16 ? (a3->f0x4_16 <= v3->f0xa_16) & (uint32_t)(a3->f0x2_16 <= v3->f0x8_16) : 0) & (a4->f0x2_16 >= v3->f0x2_16) : 0) & (a4->f0x0_16 >= v3->f0x0_16));
        v9 = v7 >> 31;
        if (v9 != 0) {
            if (v8 < 0) {
                v10 = 1;
                v11 = 16;
                goto continue_b6;
            }
        } else if (v8 <= -1) {
            VCALL(a2, 1)(a2, (uint32_t)((int32_t)v7 >> 21), v7 & 0x1fffff, v6) /* likely */;
            v10 = 1;
            v11 = 16;
            goto continue_b6;
        }
        if (v9 == 0) {
            v10 = 1;
            v11 = 16;
        } else {
            v12 = -v7;
            v10 = v12;
            v11 = (int64_t)v12 << 4;
        }
    continue_b6:
        v13 = v5 + v10;
        v3 = (void *)v3 + v11;
        v5 = v13;
    }
    if (*(int32_u *)&g_1423afe04 < v4) {
        *(uint32_u *)&g_1423afe04 = v4;
    }
    return;
}
