/* sub_14058f2b0 @ 0x14058f2b0
 * 304 bytes, 8 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058f337 sub_140324c10
 *   0x14058f35a memcpy (import)
 *   0x14058f36c sub_1403ad960
 *   0x14058f3a3 sub_140398300
 *   0x14058f3b8 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141c09680 u"%s (%ux%u %s, %u mips, LODGroup=%u)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422dc4e0 g_1422dc4e0 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_14058f2b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct s_14058f2b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14058f2b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058f2b0_0) == 32, "");

struct s_14058f2b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[226];
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[117];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[148];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[8];
    uint8_t f0x200_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058f2b0_32) == 513, "");

// 0x14058f2b0 sub_14058f2b0 (304 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *sub_14058f2b0(struct s_14058f2b0_0 *a1, struct s_140398300_0 *a2)
{
    struct s_14058f2b0_32 *v1;
    uint8_t v2;
    uint32_t v3, v5, v6, v7;
    uint64_t v4, v8, v10;
    int32_t v9;
    uint64_t local_30;
    uint8_t local_28[8];

    v1 = (struct s_14058f2b0_32 *)a1->f0x18_64;
    v2 = v1->f0xe2_8;
    v3 = v1->f0x158_32;
    v4 = *(uint64_u *)(g_1422dc4e0 + (uint64_t)v1->f0x200_8 * 48);
    v5 = v1->f0x1f4_32;
    v6 = v1->f0x1f0_32;
    if (v1 != NULL) {
        sub_1403ad960(v1, &local_30, 0);
        v7 = *(uint32_u *)local_28;
    } else {
        local_30 = 0;
        *(uint32_u *)local_28 = 5;
        *(uint32_u *)&local_28[4] = 5;
        v8 = sub_140324c10(0, 10, 8) /* likely */;
        local_30 = v8;
        v9 = *(uint32_u *)local_28;
        if (v9 == 0) {
            v7 = v9;
        } else {
            memcpy(v8, u"None", (int64_t)v9 << 1) /* likely */;
            v7 = *(uint32_u *)local_28;
        }
    }
    sub_140398300(a2, u"%s (%ux%u %s, %u mips, LODGroup=%u)", v7 != 0 ? local_30 : (uint64_t)&g_141a682c0, v6, v5, v4, v3, v2) /* likely */;
    *(uint64_u *)local_28 = 0;
    v10 = local_30;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return a2;
}
