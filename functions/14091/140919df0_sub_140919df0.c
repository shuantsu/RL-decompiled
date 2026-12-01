/* sub_140919df0 @ 0x140919df0
 * 134 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140919e17 (indirect)
 *   0x140919e22 sub_14038f5c0
 *   0x140919e60 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce8270 g_141ce8270 stored
 *   0x141ce82a0 g_141ce82a0 stored
 * interface:
 *   signature: void sub_140919df0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140919df0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140919df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct class_1671 * */
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140919df0_0) == 68, "");

struct class_141ce8270; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32 */

// 0x140919df0 sub_140919df0 (134 bytes)
// likely: that there is no result (heuristic)
void sub_140919df0(struct s_140919df0_0 *a1, uint32_t a2)
{
    struct class_141ce8270 *v1, *v2;

    v1 = (struct class_141ce8270 *)a1->f0x30_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1) /* likely */;
        a1->f0x30_64 = 0;
    }
    v2 = (struct class_141ce8270 *)sub_14038f5c0(40) /* likely */;
    if (v2 != NULL) {
        v2->f0x10_64 = 0;
        v2->f0x18_64 = 0;
        v2->f0x20_32 = a2;
        v2->vt = (void *)&g_141ce8270;
        v2->f0x8_64 = (uint64_t)&g_141ce82a0;
    }
    a1->f0x30_64 = (uint64_t)v2;
    a1->f0x40_32 = (uint32_t)v2->vt->vf2__purecall(v2) /* likely */;
    return;
}
