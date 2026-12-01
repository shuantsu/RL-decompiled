/* sub_140f79b30 @ 0x140f79b30
 * 203 bytes, 7 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f79b53 sub_14038f5c0
 *   0x140f79b8c sub_14038f5c0
 *   0x140f79bbf sub_140f7ab80
 *   0x140f79bd3 sub_140f79880
 *   0x140f79bdf sub_140f7a6a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ef1180 g_141ef1180 stored
 *   0x141ef1198 g_141ef1198 stored
 * interface:
 *   signature: void sub_140f79b30(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f78680_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_140f79b30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct class_3355 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f79b30_0) == 80, "");

struct class_141ef1198; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x8_64, f0xc_32, f0x10_64, f0x18_64, f0x20_64 */

// 0x140f79b30 sub_140f79b30 (203 bytes)
// likely: that there is no result (heuristic)
void sub_140f79b30(struct s_140f79b30_0 *a1, uint8_t a2)
{
    struct class_141ef1198 *v1, *v2;
    void *v3;

    v1 = (struct class_141ef1198 *)sub_14038f5c0(40) /* likely */;
    if (v1 != NULL) {
        v1->f0x8_32 = (uint32_t)a2 + 10;
        v1->f0xc_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 0;
        v1->vt = (void *)&g_141ef1198;
        v1->f0x20_64 = 0;
    }
    v2 = (struct class_141ef1198 *)sub_14038f5c0(32) /* likely */;
    if (v2 != NULL) {
        v2->vt = (void *)&g_141ef1180;
        v2->f0x8_64 = 1;
        v2->f0x10_64 = 0;
        v2->f0x18_64 = 0;
    }
    v3 = (void *)a1 + 64;
    sub_140f7ab80(v3, v1);
    v1->f0x20_64 = (uint64_t)v2;
    v2->f0x18_64 = (uint64_t)v1;
    a1->f0x48_64 = (uint64_t)v2;
    sub_140f79880(a1) /* likely */;
    sub_140f7a6a0(v3, v1);
    a1->f0x48_64 = (uint64_t)v1;
    return;
}
