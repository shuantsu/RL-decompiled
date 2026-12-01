/* sub_14187e950 @ 0x14187e950
 * 247 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187e96f (indirect)
 *   0x14187e986 sub_1417e9930
 *   0x14187e9ef sub_141802f00
 *   0x14187e9fb sub_14185f1b0
 *   0x14187ea1b sub_14177bf50
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14187e950(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187e950_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418053e0_0 * */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e950_0) == 120, "");

struct class_1420931d0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x180_64, f0x1a4_32 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct s_1418053e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14187e950 sub_14187e950 (247 bytes)
// likely: that there is no result (heuristic)
void sub_14187e950(struct s_14187e950_0 *a1, struct class_1420931d0 *a2)
{
    struct class_14207d4d0 *v1, *v8;
    uint64_t v2, v3, v4;
    void *v5;
    uint32_t v6, v7;

    v1 = (struct class_14207d4d0 *)a2->f0x180_64;
    v1->vt->vf110(v1) /* likely */;
    sub_1417e9930(a2->f0x180_64, a2, 1, 1);
    if ((uint32_t)((a1->f0x70_64 - a1->f0x68_64) >> 3) != 0) {
        v2 = 0;
        do {
            v3 = a1->f0x68_64;
            v4 = (v2 << 3) + v3;
            if (*(uint64_u *)v4 != (uint64_t)a2) goto continue_b6;
            v5 = (void *)a1->f0x70_64;
            if ((uint32_t)v2 != (uint32_t)(((uint64_t)v5 - v3) >> 3) - 1) {
                *(uint64_u *)v4 = *(uint64_u *)(v5 - 8);
            }
            a1->f0x70_64 = a1->f0x70_64 - 8;
        continue_b6:
            v6 = (uint32_t)v2 + 1;
            v2 = v6;
        } while (v6 < (uint32_t)((a1->f0x70_64 - a1->f0x68_64) >> 3));
    }
    sub_141802f00(a1->f0x0_64, (void *)a2 + 8);
    v7 = a2->f0x10_32;
    if (v7 != 0) {
        sub_14185f1b0(v7);
        a2->f0x10_32 = 0;
    }
    if (((uint8_t)(a2->f0x1a4_32 >> 4) & 1) != 0) {
        sub_14177bf50((void *)a1 + 16, a2);
        a2->f0x1a4_32 = a2->f0x1a4_32 & 0xffffff8f;
    }
    v8 = (struct class_14207d4d0 *)a2->f0x180_64;
    v8->vt->vf111(v8) /* likely */; return;
}
