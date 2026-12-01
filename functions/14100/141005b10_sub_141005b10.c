/* sub_141005b10 @ 0x141005b10
 * 222 bytes, 15 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141005b3b sub_141033320
 *   0x141005b69 sub_141034890
 *   0x141005b81 sub_141033700
 *   0x141005bb4 sub_141034c40
 *   0x141005bc4 (indirect)
 *   0x141005bd4 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141005b10(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141005b10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141005b10_0) == 8, "");

struct s_141005b10_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141005b10_32) == 6, "");

struct s_141034890_1; /* likely: accessed elsewhere (types.h) */

// 0x141005b10 sub_141005b10 (222 bytes)
// likely: that there is no result (heuristic)
void sub_141005b10(struct s_141005b10_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    struct s_141034890_1 *v1;
    uint64_t v2, v5;
    void *v3;
    uint8_t v4;
    struct s_141005b10_32 *v6;

    v1 = (struct s_141034890_1 *)a5;
    if ((uint32_t)a2 > 254) {
        return;
    }
    v2 = sub_141033320((void *)a1 + 160, a2);
    if ((uint32_t)v2 != 1) {
        return;
    }
    v3 = (void *)a1 + 176;
    v4 = 0;
    v5 = sub_141034890(v3, v1, a1, (uint8_t)v2) /* likely */;
    if (v5 != 0) {
        v6 = (struct s_141005b10_32 *)sub_141033700(v5 + 32, (uint8_t)a2, a3 != 0);
        if (v6 != NULL) {
            if (v6->f0x4_8 != 0) {
                return;
            }
            if (a3 != v6->f0x0_32 || a4 != v6->f0x5_8) {
                v4 = 1;
            }
            v6->f0x0_32 = a3;
            v6->f0x5_8 = a4;
        }
    }
    if (((uint8_t)sub_141034c40(v3, (uint8_t)a2, a3, a4) | v4) != 0) {
        VCALL(a1, 2)(a1) /* likely */;
        VCALL(a1, 1)(a1, (uint32_t)a2, v1) /* likely */;
    }
    return;
}
