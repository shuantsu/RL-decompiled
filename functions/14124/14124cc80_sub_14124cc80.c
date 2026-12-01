/* sub_14124cc80 @ 0x14124cc80
 * 221 bytes, 14 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124cc8b __chkstk
 *   0x14124ccba sub_1411ec200
 *   0x14124ccc8 sub_1411ec790
 *   0x14124ccf7 sub_1411f1f70
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f8a760 g_141f8a760 arg
 *   0x14251a750 g_14251a750 read 8
 * interface:
 *   signature: i32@rax sub_14124cc80(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14124cc80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124cc80_32) == 32, "");

// 0x14124cc80 sub_14124cc80 (221 bytes)
// likely: the result (heuristic)
int32_t sub_14124cc80(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1411ec200_0 *v1;
    uint64_t v2;
    struct s_14124cc80_32 *v3;
    void *v4, *v5;
    uint32_t local_28;
    uint32_t local_24;

    __chkstk();
    if (a2 == 0) {
        return 0;
    }
    local_28 = a1;
    v1 = *(ptr_u *)&g_14251a750;
    local_24 = a2;
    if (v1 != NULL) {
        v2 = sub_1411ec200(v1, &local_28);
        v3 = (struct s_14124cc80_32 *)sub_1411ec790(*(uint64_u *)&g_14251a750, (uint32_t)v2);
        if (v3 != NULL) goto L_b4;
    }
    v3 = (struct s_14124cc80_32 *)sub_1411f1f70(&local_28, &g_141f8a760, 29, 32, sub_14124cd90);
    if (v3 == NULL) {
        return 0;
    }
L_b4:
    if (a3 != NULL) {
        *(uint32_u *)a3 = v3->f0x8_32;
    }
    if (a4 != NULL) {
        *(uint32_u *)a4 = v3->f0xc_32;
    }
    v4 = (void *)a5;
    if (v4 != NULL) {
        *(uint64_u *)v4 = v3->f0x10_64;
    }
    v5 = (void *)a6;
    if (v5 != NULL) {
        *(uint64_u *)v5 = v3->f0x18_64;
    }
    return 1;
}
