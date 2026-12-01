/* sub_140e60880 @ 0x140e60880
 * 156 bytes, 10 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e60889 sub_140393c60
 *   0x140e608ab sub_1403adea0
 *   0x140e608c7 sub_140396550
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e7ba10 u"STATIC DATA StartObject"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i64@rax sub_140e60880(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e60880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e60880_0) == 52, "");

struct s_140e60880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e60880_32) == 10216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e60880 sub_140e60880 (156 bytes)
// likely: the result (heuristic)
uint64_t sub_140e60880(struct s_140e60880_0 *a1)
{
    uint32_t v1;
    void *v2;

    if (*(uint32_u *)sub_140393c60() == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"STATIC DATA StartObject") /* likely */;
    } else if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"STATIC DATA StartObject") /* likely */;
    }
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        a1->f0x10_32 = 1;
        return 1;
    }
    if (v1 == 2) {
        a1->f0x10_32 = 3;
        return 1;
    }
    if (v1 == 5) {
        v2 = (void *)a1->f0x8_64;
        a1->f0x30_32 = a1->f0x30_32 + 1;
        return VCALL(v2, 7)(v2) /* likely */;
    }
    return 0;
}
