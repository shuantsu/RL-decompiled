/* sub_1403ae820 @ 0x1403ae820
 * 72 bytes, 6 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ae85e sub_14033a9e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_1403ae820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ae820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403ae820_32 * */
    uint64_t f0x58_64; /* struct s_1403ae820_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ae820_0) == 96, "");

struct s_1403ae820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ae820_32) == 404, "");

struct s_1403ae820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403ae820_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ae820_33) == 88, "");

struct s_1403ae820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ae820_34) == 148, "");

// 0x1403ae820 sub_1403ae820 (72 bytes)
// likely: that there is no result (heuristic)
void sub_1403ae820(struct s_1403ae820_0 *a1, uint64_t a2)
{
    struct s_1403ae820_32 *v1;
    struct s_1403ae820_33 *v2;
    int64_t v3;

    v1 = (struct s_1403ae820_32 *)a1->f0x50_64;
    if ((v1->f0x190_32 & 0x800000) == 0) {
        return;
    }
    v2 = (struct s_1403ae820_33 *)a1->f0x58_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(v2->f0x50_64 + 144);
    }
    sub_14033a9e0(v1, a1, v2, v3, a1, a2);
    return;
}
