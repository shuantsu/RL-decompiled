/* sub_1404c0590 @ 0x1404c0590
 * 277 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c05ba sub_140393c60
 *   0x1404c05e3 sub_1403adea0
 *   0x1404c060d sub_140396550
 *   0x1404c0623 sub_14038e7a0
 *   0x1404c0633 strlen (import)
 *   0x1404c0644 sub_1404b8660
 *   0x1404c0653 sub_1404c1430
 *   0x1404c067b sub_14038f780
 *   0x1404c068b __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141ba9f60 u"WRITE STRING: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: void sub_1404c0590(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404c0590_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0590_1) == 12, "");

struct s_1404c0590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0590_32) == 10216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1404c0590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0590_33) == 136, "");

// 0x1404c0590 sub_1404c0590 (277 bytes)
// likely: that there is no result (heuristic)
void sub_1404c0590(void *a1, struct s_1404c0590_1 *a2)
{
    uint64_t v1, v4;
    void *v2, *v3, *v5, *v6;
    uint8_t local_a8[128];
    uint64_t local_28;

    if (*(uint32_u *)sub_140393c60() != 0) {
        if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) != 0) goto L_b6;
    }
    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"WRITE STRING: %s", v1) /* likely */;
L_b6:
    if (a2->f0x8_32 == 0) {
        v2 = (void *)&g_141a682c0;
    } else {
        v2 = (void *)a2->f0x0_64;
    }
    v3 = *(ptr_u *)(sub_14038e7a0(local_a8, v2) + 128);
    v4 = strlen(v3) /* likely */;
    v5 = a1 + 80;
    sub_1404b8660(v5);
    sub_1404c1430(v5, v3, (uint32_t)v4);
    v6 = (void *)local_28;
    if (v6 != NULL) {
        *(uint8_t *)v6 = 0;
        if (local_28 != (uint64_t)local_a8) {
            sub_14038f780();
        }
    }
    return;
}
