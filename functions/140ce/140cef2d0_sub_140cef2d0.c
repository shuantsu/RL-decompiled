/* sub_140cef2d0 @ 0x140cef2d0
 * 204 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cef328 sub_1402d7bd0
 *   0x140cef34a sub_140324c10
 *   0x140cef365 sub_140cef3a0
 *   0x140cef37b sub_140cef3a0
 * tail calls:
 *   sub_140cf2130
 * structure: 5 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140cef2d0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cef2d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef2d0_0) == 72, "");

struct s_140cef3a0_1; /* likely: accessed elsewhere (types.h) */

// 0x140cef2d0 sub_140cef2d0 (204 bytes)
// likely: that there is no result (heuristic)
void sub_140cef2d0(struct s_140cef2d0_0 *a1, struct s_140cef3a0_1 *a2, uint8_t a3)
{
    uint64_t v1, v3, v4, v7, v8;
    int32_t v2, v5, v6;

    v1 = a1->f0x38_64;
    v2 = a1->f0x40_32;
    v3 = (int64_t)v2 << 3;
    v4 = v1 + v3;
    while (v1 < v4) {
        if (*(uint64_u *)v1 == (uint64_t)a2) goto L_b8;
        v1 = v1 + 8;
    }
    v5 = v2 + 1;
    a1->f0x40_32 = v5;
    v6 = a1->f0x44_32;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 8);
        a1->f0x44_32 = v7;
        v8 = a1->f0x38_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0x38_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v3 + a1->f0x38_64) = a2;
L_b8:
    sub_140cef3a0(__noarg, a2, (void *)a1 + 40);
    sub_140cef3a0(a1, a2, (void *)a1 + (((uint64_t)a3 + 9) << 4));
    sub_140cf2130(a1); return;
}
