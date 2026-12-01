/* sub_140d0dad0 @ 0x140d0dad0
 * 207 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0db05 (indirect)
 *   0x140d0db2a (indirect)
 *   0x140d0db38 sub_14038f5c0
 *   0x140d0db50 class_141e194c0::class_141e194c0
 *   0x140d0db7f sub_140c0bf80
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e1b4f0 g_141e1b4f0 stored
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250dd08 g_14250dd08 read 8
 *   0x14250dd48 g_14250dd48 read 8
 * interface:
 *   signature: void sub_140d0dad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d0dad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0dad0_1) == 48, "");

struct class_141e1b4f0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32, f0x38_32 */

struct s_140c0bf80_0; /* likely: accessed elsewhere (types.h) */

// 0x140d0dad0 sub_140d0dad0 (207 bytes)
// likely: that there is no result (heuristic)
void sub_140d0dad0(uint64_t a1, struct s_140d0dad0_1 *a2, void *a3)
{
    void *v1, *v2, *v4;
    uint64_t v3, v5;
    struct class_141e1b4f0 *v6;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    if (*(uint64_u *)&g_14250dd08 == 0) {
        *(uint32_u *)a3 = 1;
        return;
    }
    v4 = *(ptr_u *)&g_14250dd48;
    if (v4 == NULL) {
        *(uint32_u *)a3 = 1;
        return;
    }
    v5 = VCALL(v4, 33)(v4) /* likely */;
    v6 = (struct class_141e1b4f0 *)sub_14038f5c0(64) /* likely */;
    if (v6 != NULL) {
        class_141e194c0__ctor((struct class_141e194c0 *)v6, a1);
        v6->f0x28_64 = v5;
        v6->vt = (void *)&g_141e1b4f0;
        v6->f0x30_32 = 0;
        v6->f0x38_32 = 0xffffffff;
    }
    sub_140c0bf80(*(uint64_u *)&g_14250dd08, v6);
    *(uint32_u *)a3 = 1;
    return;
}
