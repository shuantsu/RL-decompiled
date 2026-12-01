/* sub_141237eb0 @ 0x141237eb0
 * 183 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141237ebb __chkstk
 *   0x141237edc sub_1411f3bf0
 *   0x141237ef1 sub_14121efa0
 *   0x141237f25 sub_14119d490
 *   0x141237f2c sub_1411f2270
 *   0x141237f3d sub_141237bc0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f591fc "SHA1"
 * globals:
 *   0x141f871c0 g_141f871c0 arg
 * interface:
 *   signature: i64@rax sub_141237eb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141237eb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141237eb0_1) == 13, "");

struct s_141237bc0_0; /* likely: accessed elsewhere (types.h) */

// 0x141237eb0 sub_141237eb0 (183 bytes)
// likely: the result (heuristic)
struct s_141237bc0_0 *sub_141237eb0(void *a1, struct s_141237eb0_1 *a2)
{
    struct s_141237bc0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    __chkstk();
    if (a2 == NULL) {
        return (struct s_141237bc0_0 *)1;
    }
    if ((uint32_t)sub_1411f3bf0(a2, "SHA1") == 0) {
        v1 = (struct s_141237bc0_0 *)sub_14121efa0(&g_141f871c0);
        *(ptr_u *)a1 = v1;
        if (v1 != NULL) {
            v2 = (a2->f0xc_8 & 8) == 0 ? (uint32_t)5 : 0xffffffff;
            v3 = sub_14119d490(a2);
            sub_141237bc0(v1, sub_1411f2270((uint32_t)v3), v2, 0);
            return (struct s_141237bc0_0 *)1;
        }
        return v1;
    }
    return (struct s_141237bc0_0 *)1;
}
