/* sub_1403ae870 @ 0x1403ae870
 * 81 bytes, 7 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ae8b7 sub_14033aa80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1423b0de8 g_1423b0de8 read 1
 * interface:
 *   signature: void sub_1403ae870(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ae870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403ae870_32 * */
    uint64_t f0x58_64; /* struct s_1403ae870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ae870_0) == 96, "");

struct s_1403ae870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ae870_32) == 404, "");

struct s_1403ae870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403ae870_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ae870_33) == 88, "");

struct s_1403ae870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ae870_34) == 148, "");

// 0x1403ae870 sub_1403ae870 (81 bytes)
// likely: that there is no result (heuristic)
void sub_1403ae870(struct s_1403ae870_0 *a1, uint64_t a2)
{
    struct s_1403ae870_32 *v1;
    struct s_1403ae870_33 *v2;
    int64_t v3;

    v1 = (struct s_1403ae870_32 *)a1->f0x50_64;
    if ((v1->f0x190_32 & 0x200000) == 0 || (*(uint8_t *)&g_1423b0de8 & 1) != 0) {
        return;
    }
    v2 = (struct s_1403ae870_33 *)a1->f0x58_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(v2->f0x50_64 + 144);
    }
    sub_14033aa80(v1, a1, v2, v3, a1, a2);
    return;
}
