/* sub_14129c3b0 @ 0x14129c3b0
 * source (likely, from 1 reporter call): crypto\x509\v3_enum.c:50
 * 116 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129c3bb __chkstk
 *   0x14129c3cc sub_1412435d0
 * tail calls:
 *   sub_1411eb3e0
 *   sub_1411edbf0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb83a8 "crypto\\x509\\v3_enum.c"
 * interface:
 *   signature: void sub_14129c3b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14129c3b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14129c3b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129c3b0_0) == 104, "");

struct s_1412435d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14129c3b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129c3b0_32) == 40, "");

// 0x14129c3b0 sub_14129c3b0 (116 bytes)
// likely: that there is no result (heuristic)
void sub_14129c3b0(struct s_14129c3b0_0 *a1, struct s_1412435d0_0 *a2)
{
    uint64_t v1;
    struct s_14129c3b0_32 *v2;

    __chkstk();
    v1 = sub_1412435d0(a2);
    v2 = (struct s_14129c3b0_32 *)a1->f0x60_64;
    if (v2->f0x8_64 == 0) {
        sub_1411eb3e0(__noarg, a2); return;
    }
    while ((uint32_t)v1 != v2->f0x0_32) {
        if (v2->f0x20_64 == 0) {
            sub_1411eb3e0(__noarg, a2); return;
        }
        v2 = (void *)v2 + 24;
    }
    sub_1411edbf0(v2->f0x8_64, "crypto\\x509\\v3_enum.c", 50) /* likely */; return;
}
