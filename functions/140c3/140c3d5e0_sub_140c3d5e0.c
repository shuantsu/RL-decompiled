/* sub_140c3d5e0 @ 0x140c3d5e0
 * 228 bytes, 17 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3d65d (indirect)
 *   0x140c3d672 (indirect)
 *   0x140c3d69f (indirect)
 * tail calls:
 *   (through a pointer)
 *   sub_140c17d60
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2850 g_1424f2850 read 8
 *   0x1424f2860 g_1424f2860 read 8
 *   0x1424f2868 g_1424f2868 read 8
 *   0x1424f2874 g_1424f2874 read 4
 * interface:
 *   signature: void sub_140c3d5e0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c3d5e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3d5e0_0) == 48, "");

// 0x140c3d5e0 sub_140c3d5e0 (228 bytes)
// likely: that there is no result (heuristic)
void sub_140c3d5e0(struct s_140c3d5e0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v6;
    void *v5, *v7, *v8, *v9;

    v1 = a5;
    v2 = a6;
    a1->f0x10_32 = a1->f0x10_32 + 1;
    v3 = *(uint64_u *)&g_1424f2860;
    v4 = a3 == 2 ? v3 : *(uint64_u *)&g_1424f2868;
    if (v4 != *(uint64_u *)&g_1424f2868 || *(uint32_u *)&g_1424f2874 == 0) {
        if (v4 != 0) goto L_b6;
    } else {
        v4 = 0;
    }
    if (v3 != 0) {
        v4 = a4 != 0 ? v3 : v4;
    }
L_b6:
    v5 = (void *)a1->f0x18_64;
    v6 = a2 == 0 ? v4 : 0;
    a1->f0x20_64 = v6;
    if (v6 == 0) {
        if (v5 != NULL) {
            v7 = *(ptr_u *)&g_1424f2850;
            VCALL(v7, 2)(v7, v5) /* likely */;
            a1->f0x18_64 = 0;
        }
        if (v1 == 0) {
            return;
        }
        sub_140c17d60(a1); return;
    }
    if (v5 == NULL) {
        if (v2 == (uint32_t)(uint64_t)v5) {
            v8 = (void *)a1->f0x20_64;
            a1->f0x28_64 = 0;
            VCALL(v8, 3)(v8, a1) /* likely */; return;
        }
        v9 = *(ptr_u *)&g_1424f2850;
        v5 = (void *)VCALL(v9, 1)(v9, 1, 0) /* likely */;
        a1->f0x18_64 = (uint64_t)v5;
        if (v5 == NULL) {
            v8 = (void *)a1->f0x20_64;
            a1->f0x28_64 = 0;
            VCALL(v8, 3)(v8, a1) /* likely */; return;
        }
    }
    VCALL(v5, 3)(v5) /* likely */;
    v8 = (void *)a1->f0x20_64;
    a1->f0x28_64 = 0;
    VCALL(v8, 3)(v8, a1) /* likely */; return;
}
