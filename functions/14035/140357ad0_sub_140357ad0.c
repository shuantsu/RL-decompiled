/* sub_140357ad0 @ 0x140357ad0
 * 158 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140357b1e sub_1403378d0
 *   0x140357b62 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 * interface:
 *   signature: void sub_140357ad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140357ad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140357ad0_1) == 48, "");

struct s_140357ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64; /* struct s_140357ad0_33 * */
    uint64_t f0x58_64; /* struct s_140357ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140357ad0_0) == 96, "");

struct s_140357ad0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140357ad0_32) == 156, "");

struct s_140357ad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140357ad0_33) == 148, "");

// 0x140357ad0 sub_140357ad0 (158 bytes)
// likely: that there is no result (heuristic)
void sub_140357ad0(struct s_140357ad0_0 *a1, struct s_140357ad0_1 *a2, uint64_t a3)
{
    void *v1, *v4;
    struct s_140357ad0_32 *v2;
    struct s_140357ad0_0 *v3;

    v1 = (void *)a2->f0x28_64;
    v2 = *(ptr_u *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 8;
    *(ptr_u *)&g_1423b0da0 = v2;
    if (!((a1->f0x10_32 >> 9) & 1)) {
        v3 = (struct s_140357ad0_0 *)a1->f0x58_64;
        if ((int32_t)v2->f0x98_32 < *(int32_u *)(v3->f0x50_64 + 144)) {
            a1 = v3;
        } else {
            a1 = (struct s_140357ad0_0 *)sub_1403378d0(a1->f0x50_64, 0);
            v2 = *(ptr_u *)&g_1423b0da0;
        }
    }
    v4 = (void *)a1 + (int32_t)v2->f0x98_32;
    *(uint64_u *)&g_1423b0dd8 = 0;
    *(ptr_u *)&g_1423b0dd0 = v4;
    if (a3 != 0) {
        VCALL(v2, 94)(v2, a3, v4, 0, 0, 0) /* likely */;
    }
    return;
}
