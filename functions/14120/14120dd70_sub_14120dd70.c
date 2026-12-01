/* sub_14120dd70 @ 0x14120dd70
 * 108 bytes, 11 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120dd77 __chkstk
 *   0x14120ddad (indirect)
 *   0x14120ddb5 fclose (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14239dff8 g_14239dff8 read 8
 * interface:
 *   signature: i32@rax sub_14120dd70(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_14120dd70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120dd70_0) == 72, "");

// 0x14120dd70 sub_14120dd70 (108 bytes)
// likely: the result (heuristic)
int32_t sub_14120dd70(struct s_14120dd70_0 *a1)
{
    uint64_t v1;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x2c_32 == 0) {
        return 1;
    }
    if (a1->f0x28_32 == 0) {
        a1->f0x28_32 = 0;
        return 1;
    }
    v1 = a1->f0x40_64;
    if (v1 == 0) {
        a1->f0x28_32 = 0;
        return 1;
    }
    if ((a1->f0x30_32 & 0x8000) == 0) {
        fclose(v1) /* likely */;
    } else {
        ((fn_t)*(uint64_u *)&g_14239dff8)(v1) /* likely */;
    }
    a1->f0x40_64 = 0;
    a1->f0x30_32 = 0x8000;
    a1->f0x28_32 = 0;
    return 1;
}
