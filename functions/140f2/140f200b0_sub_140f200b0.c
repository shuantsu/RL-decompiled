/* sub_140f200b0 @ 0x140f200b0
 * 250 bytes, 11 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f200de (indirect)
 *   0x140f2010e sub_140324c10
 *   0x140f20131 memcpy (import)
 *   0x140f20141 sub_1403c4d50
 *   0x140f2017c sub_1403963c0
 *   0x140f20191 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141eef4d0 u"%s: Name=%s ID=%d %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140f200b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f200b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f200b0_1) == 60, "");

struct s_140f200b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f200b0_0) == 20, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f200b0 sub_140f200b0 (250 bytes)
// likely: that there is no result (heuristic)
void sub_140f200b0(struct s_140f200b0_0 *a1, struct s_140f200b0_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v5, v6, v7;
    uint32_t v2;
    int32_t v4;
    uint64_t local_28;
    uint8_t local_20[8];

    if (a1->f0x10_32 == 0) {
        return;
    }
    v1 = VCALL(a2, 78)(a2) /* likely */;
    if (a2->f0x38_32 != -1) {
        sub_1403c4d50((void *)a2 + 72, &local_28);
        v2 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 16;
        *(uint32_u *)&local_20[4] = 16;
        v3 = sub_140324c10(0, 32, 8) /* likely */;
        local_28 = v3;
        v4 = *(uint32_u *)local_20;
        if (v4 == 0) {
            v2 = v4;
        } else {
            memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
            v2 = *(uint32_u *)local_20;
        }
    }
    v5 = v2 != 0 ? local_28 : (uint64_t)&g_141a682c0;
    if (a1->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = a1->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s: Name=%s ID=%d %s", v6, v5, (uint32_t)v1, a3) /* likely */;
    *(uint64_u *)local_20 = 0;
    v7 = local_28;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
