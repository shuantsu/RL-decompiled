/* sub_14086b760 @ 0x14086b760
 * 142 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086b780 sub_14094d1d0
 *   0x14086b790 sub_14094d1d0
 *   0x14086b7d5 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14086b760(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14086b760_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[348];
    uint32_t f0x164_32;
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[4];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086b760_0) == 372, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14086b760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086b760_32) == 1497, "");

struct s_14086b760_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086b760_33) == 1497, "");

// 0x14086b760 sub_14086b760 (142 bytes)
// likely: the result (heuristic)
int32_t sub_14086b760(struct s_14086b760_0 *a1)
{
    uint8_t v1;
    struct s_14094d1d0_0 *v2;
    bool v3;
    int32_t v4;

    v1 = a1->f0x170_32;
    if ((v1 & 1) == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1424ffc98;
    if ((v1 & 8) == 0) {
        v3 = *(uint8_t *)(sub_14094d1d0(v2, 0) + 1496) == 3;
    } else {
        v3 = *(uint8_t *)(sub_14094d1d0(v2, 0) + 1496) == 1;
    }
    if (!v3) {
        v4 = a1->f0x168_32;
        if (v4 == 0 || (int32_t)a1->f0x164_32 < v4) {
            VCALL(a1, 108)(a1, 0, 0, 0, 0, 0) /* likely */;
            return 1;
        }
    }
    return 0;
}
