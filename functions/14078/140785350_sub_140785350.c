/* sub_140785350 @ 0x140785350
 * 277 bytes, 11 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140785392 sub_140785470
 *   0x1407853c4 sub_1407d3350
 *   0x1407853e4 sub_1402d7bd0
 *   0x140785404 sub_140324c10
 *   0x140785445 sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140785350(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140785350_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785350_3) == 16, "");

struct s_140785470_1; /* likely: accessed elsewhere (types.h) */

struct s_140785470_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_140785350_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785350_32) == 12, "");

// 0x140785350 sub_140785350 (277 bytes)
// likely: that there is no result (heuristic)
void sub_140785350(uint64_t a1, struct s_140785470_0 *a2, struct s_140785470_1 *a3, struct s_140785350_3 *a4)
{
    uint64_t v1, v7, v8, v9, v11;
    int32_t v2, v4, v5, v6, v10;
    struct s_140785350_32 *v3;
    uint8_t local_38[16];
    uint64_t local_28;
    uint8_t local_20[8];

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    if ((uint32_t)sub_140785470(a2, a3, &local_28, 0, 0, 0, 0) != 0) {
        if (*(int32_u *)local_20 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v3 = (struct s_140785350_32 *)sub_1407d3350(*(uint64_u *)(v1 + local_28), local_38, 1);
                v4 = a4->f0x8_32;
                v5 = v4 + 1;
                a4->f0x8_32 = v5;
                v6 = a4->f0xc_32;
                if (v5 <= v6) goto continue_b7;
                v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 12);
                a4->f0xc_32 = v7;
                v8 = a4->f0x0_64;
                if (v8 != 0 || (int32_t)v7 >= 1) {
                    a4->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 * 3) << 2, 8) /* likely */;
                }
            continue_b7:
                v9 = a4->f0x0_64 + (int64_t)v4 * 12;
                *(uint64_u *)v9 = v3->f0x0_64;
                *(uint32_u *)(v9 + 8) = v3->f0x8_32;
                v10 = v2 + 1;
                v1 = v1 + 8;
                v2 = v10;
            } while (v2 < *(int32_u *)local_20);
        }
    }
    *(uint64_u *)local_20 = 0;
    v11 = local_28;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
