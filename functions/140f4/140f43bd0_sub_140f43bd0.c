/* sub_140f43bd0 @ 0x140f43bd0
 * 407 bytes, 21 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f43bf4 sub_140393430
 *   0x140f43c1e sub_140324c10
 *   0x140f43c55 _wcsnicmp (import)
 *   0x140f43c6b sub_140324820
 *   0x140f43ca1 atexit
 *   0x140f43cb6 sub_140efa770
 *   0x140f43d14 _wcsicmp (import)
 *   0x140f43d4a sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142517910 g_142517910 read|write|arg 8
 *   0x142517918 g_142517918 read|write 4,8
 *   0x142517920 g_142517920 read|write 4
 *   0x142517924 g_142517924 read|write 4
 * interface:
 *   signature: i32@rax sub_140f43bd0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140393430_0; /* likely: accessed elsewhere (types.h) */

struct s_140f43bd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43bd0_32) == 12, "");

// 0x140f43bd0 sub_140f43bd0 (407 bytes)
// likely: the result (heuristic)
int32_t sub_140f43bd0(uint64_t a1, struct s_140393430_0 *a2)
{
    void *v1;
    bool v2;
    uint32_t v3, v4;
    int32_t v5, v6;
    struct s_140f43bd0_32 *v7;
    uint64_t v8, v9, v10, v11;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    sub_140393430(a2, &local_28, 1);
    local_18 = 0;
    local_10 = 16;
    local_c = 16;
    v1 = (void *)sub_140324c10(0, 32, 8) /* likely */;
    *(uint64_u *)v1 = 0x69006c006e004f;
    *(uint64_u *)(v1 + 8) = 0x7500530065006e;
    *(uint64_u *)(v1 + 16) = 0x73007900730062;
    *(uint64_u *)(v1 + 24) = 0x6d00650074;
    v2 = (uint32_t)_wcsnicmp(*(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, v1, 15) /* likely */ == 0;
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    if (v2) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)&g_142517920;
        if (((uint8_t)v4 & 1) == 0) {
            *(uint32_u *)&g_142517920 = v4 | 1;
            *(uint64_u *)&g_142517910 = 0;
            *(uint64_u *)&g_142517918 = 0;
            atexit(sub_141a499c0);
        }
        if (*(uint32_u *)&g_142517924 != 0) {
            v5 = *(uint32_u *)&g_142517918;
        } else {
            sub_140efa770(&g_142517910);
            v6 = *(uint32_u *)&g_142517918;
            *(uint32_u *)&g_142517924 = v6 > 0;
            v5 = v6;
        }
        v7 = *(ptr_u *)&g_142517910;
        v8 = ((int64_t)v5 << 4) + (uint64_t)v7;
        if ((uint64_t)v7 >= v8) {
            v3 = 1;
        } else {
            do {
                v9 = *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0;
                if (v7->f0x8_32 == 0) {
                    v10 = (uint64_t)&g_141a682c0;
                } else {
                    v10 = v7->f0x0_64;
                }
                if ((uint32_t)_wcsicmp(v10, v9) /* likely */ != 0) goto continue_140f43d1e;
                if ((uint32_t)(((uint64_t)v7 - *(uint64_u *)&g_142517910) >> 4) == -1) {
                    v3 = 1;
                    goto L_b18;
                }
                v3 = 0;
                goto L_b18;
            continue_140f43d1e:
                v7 = (void *)v7 + 16;
            } while ((uint64_t)v7 < v8);
            v3 = 1;
        }
    }
L_b18:
    *(uint64_u *)local_20 = 0;
    v11 = local_28;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return v3;
}
