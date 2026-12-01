/* sub_14080d420 @ 0x14080d420
 * 178 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080d47c sub_1402d7bd0
 *   0x14080d4a4 sub_140324c10
 * tail calls:
 *   sub_1403963c0
 *   sub_140819130
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca29c0 u"MAT_BeginAnimControl, no Mesh!!!"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_14080d420(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14080d420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64;
    uint8_t _pad_0x440[96];
    uint64_t f0x4a0_64; /* pointer */
    uint32_t f0x4a8_32;
    uint32_t f0x4ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d420_0) == 1200, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14080d420 sub_14080d420 (178 bytes)
// likely: that there is no result (heuristic)
void sub_14080d420(struct s_14080d420_0 *a1, uint64_t a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5;

    if (a1->f0x438_64 == 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"MAT_BeginAnimControl, no Mesh!!!") /* likely */; return;
    }
    v1 = a1->f0x4ac_32;
    v2 = a1->f0x4a8_32;
    v3 = v2 + 1;
    a1->f0x4a8_32 = v3;
    if (v3 > v1) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v1, 8);
        a1->f0x4ac_32 = v4;
        v5 = a1->f0x4a0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x4a0_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a1->f0x4a0_64 + ((int64_t)v2 << 3)) = a2;
    sub_140819130(a1); return;
}
