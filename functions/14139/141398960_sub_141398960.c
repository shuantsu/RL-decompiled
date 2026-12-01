/* sub_141398960 @ 0x141398960
 * 111 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141398998 sub_1413bd760
 *   0x1413989b5 sub_14140ec90
 * tail calls:
 *   sub_14139cd90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200d898 g_14200d898 stored
 * interface:
 *   signature: void sub_141398960(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141398960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141398960_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398960_0) == 64, "");

struct s_141398960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3757 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398960_32) == 32, "");

struct class_14200d898; /* likely: a class, its layout is in types.h */

// 0x141398960 sub_141398960 (111 bytes)
// likely: that there is no result (heuristic)
void sub_141398960(struct s_141398960_0 *a1)
{
    struct s_141398960_32 *v1;
    uint64_t v2;
    struct class_14200d898 *v3;

    v1 = (struct s_141398960_32 *)a1->f0x38_64;
    v2 = v1->f0x18_64;
    if (v2 < 16) {
        v3 = (struct class_14200d898 *)sub_1413bd760((void *)v1 + 16, 16);
    } else {
        v3 = (struct class_14200d898 *)v1->f0x10_64;
        v1->f0x10_64 = (uint64_t)v3 + 16;
        v1->f0x18_64 = v2 - 16;
    }
    if (v3 != NULL) {
        v3->vt = (void *)&g_14200d898;
    }
    sub_14140ec90(v3, a1);
    sub_14139cd90(a1, v3); return;
}
