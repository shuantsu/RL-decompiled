/* sub_140d40a20 @ 0x140d40a20
 * 126 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d40a3d sub_14038f5c0
 * tail calls:
 *   sub_140c0c040
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e1dbd8 g_141e1dbd8 stored
 *   0x14250dd08 g_14250dd08 read 8
 * interface:
 *   signature: void sub_140d40a20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d40a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d40a20_0) == 16, "");

struct class_141e1dbd8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_32 */

struct s_140c0c040_0; /* likely: accessed elsewhere (types.h) */

// 0x140d40a20 sub_140d40a20 (126 bytes)
// likely: that there is no result (heuristic)
void sub_140d40a20(struct s_140d40a20_0 *a1, uint64_t a2, uint32_t a3)
{
    struct class_141e1dbd8 *v1;
    uint64_t v2, v3;

    v1 = (struct class_141e1dbd8 *)sub_14038f5c0(48) /* likely */;
    if (v1 != NULL) {
        v2 = a1->f0x8_64;
        v3 = *(uint64_u *)((void *)a1 - 16);
        v1->vt = (void *)&g_141e1dbd8;
        v1->f0x10_64 = v3;
        v1->f0x18_64 = v2;
        v1->f0x8_64 = 0;
        v1->f0x20_64 = a2;
        v1->f0x28_32 = a3;
        v1->f0x2c_32 = 0;
    }
    sub_140c0c040(*(uint64_u *)&g_14250dd08, v1); return;
}
