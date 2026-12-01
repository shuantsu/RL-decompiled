/* sub_140c3e090 @ 0x140c3e090
 * 204 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3e0a3 sub_140c40370
 *   0x140c3e0ad sub_14038f5c0
 *   0x140c3e0ea sub_140c248e0
 *   0x140c3e114 sub_140396550
 *   0x140c3e130 (indirect)
 *   0x140c3e14c sub_140396550
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d89780 u"Listening for lan beacon requests on %d"
 *   0x141d897d0 u"Failed to init to lan beacon %s"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i64@rax sub_140c3e090(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c3e090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
    uint8_t _pad_0x129[11];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[16];
    uint64_t f0x148_64; /* struct s_140c3e090_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3e090_0) == 336, "");

struct s_140c3e090_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[14];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3e090_32) == 26, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c3e090 sub_140c3e090 (204 bytes)
// likely: the result (heuristic)
uint64_t sub_140c3e090(struct s_140c3e090_0 *a1)
{
    struct s_140c3e090_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;

    if (a1->f0x148_64 != 0) {
        sub_140c40370(a1);
    }
    v1 = (struct s_140c3e090_32 *)sub_14038f5c0(40) /* likely */;
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        v1->f0x0_16 = 2;
        v1->f0x10_64 = 0;
        *(uint128_u *)&v1->f0x18_16 = 0;
        v1->f0x18_16 = 2;
    }
    v2 = a1->f0x134_32;
    a1->f0x148_64 = (uint64_t)v1;
    if ((uint32_t)sub_140c248e0(v1, v2) /* likely */ == 0) {
        v3 = *(ptr_u *)&g_14250ade0;
        v4 = VCALL(v3, 18)(v3, 0xffffffff) /* likely */;
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to init to lan beacon %s", v4) /* likely */;
        return 0x80004005;
    }
    v5 = a1->f0x134_32;
    a1->f0x128_8 = 1;
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Listening for lan beacon requests on %d", v5) /* likely */;
    return 0;
}
