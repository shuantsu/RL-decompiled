/* sub_1403dcc70 @ 0x1403dcc70
 * 241 bytes, 9 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dccb2 sub_14036d780
 *   0x1403dcd0a (indirect)
 *   0x1403dcd34 sub_14036d330
 *   0x1403dcd4b memcpy (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403dcc70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403dcc70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dcc70_2) == 12, "");

struct s_1403dcc70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dcc70_0) == 124, "");

struct s_1403dcc70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dcc70_1) == 8, "");

// 0x1403dcc70 sub_1403dcc70 (241 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1403dcc70(struct s_1403dcc70_0 *a1, struct s_1403dcc70_1 *a2, struct s_1403dcc70_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v5, v6, v7, v8, v9, v10;
    int32_t v3, v4;

    v1 = a5;
    v2 = a6;
    v3 = a3->f0x8_32;
    v4 = a1->f0x74_32;
    if (v3 == 0) {
        return;
    }
    if ((a1->f0x78_32 >> 22) & 1) {
        v5 = sub_14036d780(a2, (uint32_t)v3, (uint32_t)v4);
        v6 = a3->f0x0_64;
        v7 = a2->f0x0_64;
        if (v3 >= 1) {
            v8 = v6;
            v9 = (uint32_t)v3;
            do {
                VCALL(a1, 94)(a1, (int32_t)((uint32_t)v5 * v4) - v6 + v7 + v8, v8, a4, v1, v2) /* likely */;
                v8 = v8 + v4;
                v9 = v9 - 1;
            } while (v9 != 0);
            return;
        }
    } else {
        v10 = sub_14036d330(a2, (uint32_t)v3, (uint32_t)v4);
        memcpy((int32_t)((uint32_t)v10 * v4) + a2->f0x0_64, a3->f0x0_64, (int64_t)(v3 * v4)) /* likely */;
    }
    return;
}
