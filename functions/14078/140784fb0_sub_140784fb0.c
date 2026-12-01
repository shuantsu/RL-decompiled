/* sub_140784fb0 @ 0x140784fb0
 * 390 bytes, 19 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140784ff6 atexit
 *   0x140785027 sub_140324c10
 *   0x140785048 sub_140785140
 *   0x1407850ba sub_1407d1620
 *   0x1407850f9 sub_1407d1620
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fdff0 g_1424fdff0 read|write|addr|arg 8
 *   0x1424fdff8 g_1424fdff8 write 4,8
 *   0x1424fdffc g_1424fdffc read|write 4
 *   0x1424fe000 g_1424fe000 read|write 4
 * interface:
 *   signature: void sub_140784fb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14041d440_1 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140784fb0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784fb0_3) == 12, "");

struct s_1403a7600_0; /* likely: accessed elsewhere (types.h) */

struct s_140785140_1; /* likely: accessed elsewhere (types.h) */

struct s_140785140_0; /* likely: accessed elsewhere (types.h) */

struct s_140784fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* struct s_1407d1620_0 * */
    uint64_t f0x3a8_64; /* struct s_1407d1620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784fb0_32) == 944, "");

struct s_1407d1620_0; /* likely: accessed elsewhere (types.h) */

// 0x140784fb0 sub_140784fb0 (390 bytes)
// likely: that there is no result (heuristic)
void sub_140784fb0(struct s_140785140_0 *a1, struct s_140785140_1 *a2, struct s_1403a7600_0 *a3, struct s_140784fb0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3;
    int32_t v4, v7, v11;
    uint64_t v5, v6;
    struct s_140784fb0_32 *v8;
    struct s_1407d1620_0 *v9;
    struct s_1407d1620_0 *v10;

    v1 = a5;
    v2 = a6;
    v3 = *(uint32_u *)&g_1424fe000;
    if (((uint8_t)v3 & 1) == 0) {
        *(uint32_u *)&g_1424fe000 = v3 | 1;
        *(uint64_u *)&g_1424fdff0 = 0;
        *(uint64_u *)&g_1424fdff8 = 0;
        atexit(sub_141a0fe60);
    }
    v4 = *(uint32_u *)&g_1424fdffc;
    *(uint32_u *)&g_1424fdff8 = 0;
    if (v4 <= -1 && v4 != 0) {
        v5 = *(uint64_u *)&g_1424fdff0;
        *(uint32_u *)&g_1424fdffc = 0;
        if (v5 != 0) {
            *(uint64_u *)&g_1424fdff0 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    if (a4 == NULL) {
        sub_140785140(a1, a2, &g_1424fdff0);
        a4 = (struct s_140784fb0_3 *)&g_1424fdff0;
    }
    if ((int32_t)a4->f0x8_32 < 1) {
        return;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v6 + a4->f0x0_64);
        if (v8 == NULL) goto continue_b16;
        v9 = (struct s_1407d1620_0 *)v8->f0x3a0_64;
        if (v9 != NULL) {
            sub_1407d1620(v9, a1, a2, a3, 1, 0, 0, 0, v2);
        }
        if (v1 != 0) goto continue_b16;
        v10 = (struct s_1407d1620_0 *)v8->f0x3a8_64;
        if (v10 != NULL) {
            sub_1407d1620(v10, a1, a2, a3, 1, 0, 0, 0, v2);
        }
    continue_b16:
        v11 = v7 + 1;
        v6 = v6 + 8;
        v7 = v11;
    } while (v7 < (int32_t)a4->f0x8_32);
    return;
}
