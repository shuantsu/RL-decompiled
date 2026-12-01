/* sub_1403468d0 @ 0x1403468d0
 * 217 bytes, 13 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403468e4 GetOutermost
 *   0x1403468ec sub_1403ada40
 *   0x140346907 GetOutermost
 *   0x140346933 (indirect)
 *   0x140346986 sub_1402e1b60
 *   0x140346995 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d88 g_1423b0d88 read 8
 *   0x1423b8df0 g_1423b8df0 read 8
 * interface:
 *   signature: i64@rax sub_1403468d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403468d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403468d0_0) == 104, "");

struct s_1403468d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403468d0_32) == 300, "");

struct s_1403468d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403468d0_33) == 16, "");

struct s_1402e1b60_0; /* likely: accessed elsewhere (types.h) */

// 0x1403468d0 sub_1403468d0 (217 bytes)
// likely: the result (heuristic)
uint64_t sub_1403468d0(struct s_1403468d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;
    struct s_1402e1b60_0 *v5;
    uint8_t local_48[64];

    v1 = GetOutermost(a1);
    v2 = sub_1403ada40();
    if (v1 == v2) {
        return v2;
    }
    if (*(uint64_u *)&g_1423b0d88 != 0) {
        if ((*(uint32_u *)(GetOutermost(a1) + 296) & 0x300000) == 0) {
            a1->f0x10_64 = a1->f0x10_64 | 0x100000000;
            v3 = *(ptr_u *)&g_1423b0d88;
            VCALL(v3, 1)(v3, a1) /* likely */;
        }
    }
    if (a1->f0x60_32 == a2 || *(uint64_u *)&g_1423b8df0 == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    a1->f0x60_32 = a2;
    if (a2 != 0) {
        a1->f0x64_32 = 1;
    }
    if ((uint32_t)v2 != 0) {
        v4 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8df0 + 8);
        v5 = (struct s_1402e1b60_0 *)sub_1402e1b60(local_48, 0, 23, 8, a1);
        v2 = ((fn_t)v4)(*(uint64_u *)&g_1423b8df0, v5, 23, 8) /* likely */;
    }
    return v2;
}
