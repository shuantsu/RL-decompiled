/* sub_14163b300 @ 0x14163b300
 * 52 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163b324 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163b300(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163b300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct class_4174 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b300_0) == 512, "");

struct class_1420288a8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct class_142051d18; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct class_1420251b0; /* likely: a class, its layout is in types.h */

// 0x14163b300 sub_14163b300 (52 bytes)
// likely: the result (heuristic)
struct class_1420251b0 *sub_14163b300(struct s_14163b300_0 *a1)
{
    struct class_142051d18 *v1;

    v1 = *(ptr_u *)(a1->f0x1f8_64 + 200);
    if (v1->f0x88_64 == 0) {
        v1->vt->vf11_DumpTempAllocsToFile(v1) /* likely */;
    }
    return (struct class_1420251b0 *)v1->f0x88_64;
}
