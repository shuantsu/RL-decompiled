/* sub_140fda0c0 @ 0x140fda0c0
 * 171 bytes, 15 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fda0d6 sub_140ffb7d0
 *   0x140fda156 sub_140fd4cb0
 * tail calls:
 *   sub_140fd77c0
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518a68 g_142518a68 read|write 8
 *   0x142518a70 g_142518a70 read|write 8
 * interface:
 *   signature: i32@rax sub_140fda0c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd4cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ffb7d0_1; /* likely: accessed elsewhere (types.h) */

struct s_140fda0c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140fda0c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fda0c0_32) == 120, "");

// 0x140fda0c0 sub_140fda0c0 (171 bytes)
// likely: the result (heuristic)
int32_t sub_140fda0c0(struct s_140ffb7d0_1 *a1, struct s_140fd4cb0_0 *a2)
{
    uint64_t v1, v6;
    struct s_140fda0c0_32 *v2, *v3, *v4, *v5;

    v1 = sub_140ffb7d0(a2, a1);
    if ((uint32_t)v1 == 63) {
        return v1;
    }
    v2 = *(ptr_u *)&g_142518a70;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = v2;
        v4 = NULL;
        while ((void *)v3 != a2) {
            v5 = (struct s_140fda0c0_32 *)v3->f0x70_64;
            if (v5 == NULL) goto L_b12;
            v4 = v3;
            v3 = v5;
        }
        v6 = v3->f0x70_64;
        if (v3 != v2) {
            v4->f0x70_64 = v6;
        } else {
            *(uint64_u *)&g_142518a70 = v6;
        }
        if ((uint64_t)v3 != *(uint64_u *)&g_142518a68) {
            v3 = v4;
        } else {
            *(ptr_u *)&g_142518a68 = v4;
            v3 = v4;
        }
    }
L_b12:
    if ((uint32_t)v1 != 1) {
        sub_140fd4cb0(a2, ((uint64_t)v3 & 0xffffffffffffff00) | 1) /* likely */;
        return 2;
    }
    return sub_140fd77c0(a2);
}
