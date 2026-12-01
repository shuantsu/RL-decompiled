/* sub_140d3e240 @ 0x140d3e240
 * 336 bytes, 14 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3e28f sub_140d501f0
 *   0x140d3e2fe sub_140d2b070
 *   0x140d3e30b sub_140d356d0
 *   0x140d3e31d sub_140d501f0
 *   0x140d3e345 sub_140d356d0
 * tail calls:
 *   sub_1403963c0
 *   sub_1403963c0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0a630 u"Attempting to register an invalid controller (ID: %d)"
 *   0x141e0a6a0 u"Attempting to register controller to an invalid LocalPlayer ..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140d3e240(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2aef0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140d3e240_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3e240_0) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d3e240 sub_140d3e240 (336 bytes)
// likely: that there is no result (heuristic)
void sub_140d3e240(struct s_140d3e240_0 *a1, uint32_t a2, int32_t a3)
{
    uint64_t v1, v3;
    void *v2, *v6, *v8, *v9;
    uint32_t v4;
    struct s_140d3e240_0 *v5;
    int32_t v7;
    uint8_t local_28[16];

    v1 = (int32_t)a2;
    if ((uint32_t)(a3 + 1) > 4) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Attempting to register an invalid controller (ID: %d)", (uint32_t)a3) /* likely */; return;
    }
    if (a2 > 3) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Attempting to register controller to an invalid LocalPlayer (ID: %d)", a2) /* likely */; return;
    }
    v2 = (void *)a1 + (v1 << 2);
    *(uint32_u *)(v2 + 104) = 0;
    if (a3 != -1) {
        v3 = *(uint64_u *)((void *)a1 + ((int64_t)a3 << 3) + 128);
        v4 = 0;
        v5 = a1;
        for (;;) {
            if (v4 == a2) goto continue_140d3e2df;
            if (v5->f0x0_64 == v3) {
                v6 = (void *)a1 + ((int64_t)(int32_t)v4 << 4);
                *(uint128_u *)v6 = *(uint128_u *)((void *)a1 + (v1 << 4));
                sub_140d356d0(__noarg, v4, (uint32_t)sub_140d2b070(a1, *(uint64_u *)v6));
                break;
            }
        continue_140d3e2df:
            v7 = v4 + 1;
            if (v7 >= 4) break;
            v4 = v7;
            v5 = (void *)v5 + 16;
        }
        v8 = (void *)a1 + (v1 << 4);
        sub_140d501f0(a1, *(uint64_u *)v8);
        *(uint64_u *)local_28 = v3;
        *(uint32_u *)&local_28[8] = 1;
        *(uint128_u *)v8 = *(uint128_u *)local_28;
        *(uint32_u *)(v2 + 80) = 0;
        sub_140d356d0(a1, a2, (uint32_t)a3);
    } else {
        v9 = (void *)a1 + (v1 << 4);
        sub_140d501f0(a1, *(uint64_u *)v9);
        *(uint64_u *)v9 = 0;
        *(uint32_u *)(v9 + 8) = 2;
        *(uint32_u *)(v2 + 80) = 0;
    }
    return;
}
