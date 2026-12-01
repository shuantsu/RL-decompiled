/* sub_1413f5f00 @ 0x1413f5f00
 * 88 bytes, 7 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f5f13 (indirect)
 *   0x1413f5f31 (indirect)
 *   0x1413f5f40 sub_14135f720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413f5f00(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f5f00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* struct s_14135f720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f5f00_0) == 56, "");

struct class_14200cf98; /* likely: a class, its layout is in types.h */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f5f00 sub_1413f5f00 (88 bytes)
// likely: that there is no result (heuristic)
void sub_1413f5f00(struct s_1413f5f00_0 *a1, struct class_14200cf98 *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    struct s_14135f720_0 *v2;

    if ((uint8_t)VCALL(a1, 30)(a1) /* likely */ == 0) {
        return;
    }
    v1 = a1->f0x30_64;
    if (v1 != 0 && (uint64_t)a4 == v1) {
        VCALL(a1, 24)(a1) /* likely */;
        v2 = (struct s_14135f720_0 *)a1->f0x30_64;
        if (v2 != NULL) {
            sub_14135f720(v2);
        }
        a1->f0x30_64 = 0;
    }
    return;
}
