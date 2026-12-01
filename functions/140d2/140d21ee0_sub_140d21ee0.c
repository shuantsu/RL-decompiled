/* sub_140d21ee0 @ 0x140d21ee0
 * 153 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d21f15 (indirect)
 *   0x140d21f23 sub_14038f5c0
 *   0x140d21f3c class_141e194c0::class_141e194c0
 *   0x140d21f64 sub_140c0bf80
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e19870 g_141e19870 stored
 *   0x14250dd08 g_14250dd08 read 8
 *   0x14250dd90 g_14250dd90 read 8
 *   0x14250dda8 g_14250dda8 read 4
 * interface:
 *   signature: void sub_140d21ee0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d21ee0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140d21ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d21ee0_0) == 104, "");

struct class_141e19870; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32 */

struct s_140c0bf80_0; /* likely: accessed elsewhere (types.h) */

// 0x140d21ee0 sub_140d21ee0 (153 bytes)
// likely: that there is no result (heuristic)
void sub_140d21ee0(struct s_140d21ee0_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct class_141e19870 *v3;

    v1 = *(ptr_u *)&g_14250dd90;
    if (v1 == NULL) {
        return;
    }
    if (*(uint64_u *)&g_14250dd08 == 0) {
        return;
    }
    v2 = VCALL(v1, 32)(v1, *(uint32_u *)&g_14250dda8, 0) /* likely */;
    v3 = (struct class_141e19870 *)sub_14038f5c0(72) /* likely */;
    if (v3 != NULL) {
        class_141e194c0__ctor((struct class_141e194c0 *)v3, a1->f0x60_64);
        v3->f0x28_64 = v2;
        v3->vt = (void *)&g_141e19870;
        v3->f0x30_32 = 0;
    }
    sub_140c0bf80(*(uint64_u *)&g_14250dd08, v3);
    return;
}
