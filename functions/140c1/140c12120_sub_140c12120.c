/* sub_140c12120 @ 0x140c12120
 * 160 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c12145 (indirect)
 *   0x140c1215b sub_1403c4d50
 *   0x140c12185 sub_140396550
 *   0x140c1219a sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d78030 u"Beacon (%s) CleanupAddress() failed to unregister the party ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140c12120(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c12120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[96];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[39];
    uint64_t f0x148_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c12120_0) == 336, "");

struct s_140c12120_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c12120_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c12120 sub_140c12120 (160 bytes)
// likely: that there is no result (heuristic)
void sub_140c12120(struct s_140c12120_0 *a1)
{
    void *v1;
    struct s_140c12120_32 *v2;
    uint64_t v3, v4;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (void *)a1->f0x148_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 80)(v1, (void *)a1 + 176) /* likely */ == 0) {
            v2 = (struct s_140c12120_32 *)sub_1403c4d50((void *)a1 + 132, &local_18);
            if (v2->f0x8_32 == 0) {
                v3 = (uint64_t)&g_141a682c0;
            } else {
                v3 = v2->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) CleanupAddress() failed to unregister the party host address", v3) /* likely */;
            local_10 = 0;
            v4 = local_18;
            if (v4 != 0) {
                sub_140324820(v4) /* likely */;
            }
        }
    }
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0x120_8 = 5;
    return;
}
