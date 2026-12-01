/* sub_14163e2c0 @ 0x14163e2c0
 * 196 bytes, 15 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163e2e7 (indirect)
 *   0x14163e2fc (indirect)
 *   0x14163e311 (indirect)
 *   0x14163e320 (indirect)
 *   0x14163e335 (indirect)
 *   0x14163e34e sub_1413c4ca0
 *   0x14163e363 sub_1413c5580
 *   0x14163e374 sub_1413c5580
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420301d8 "auto"
 *   0x14204a690 "arrow"
 *   0x14204a698 "button"
 *   0x14204a6a0 "hand"
 *   0x14204a6a8 "ibeam"
 * interface:
 *   signature: void sub_14163e2c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14163e280_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14163e2c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163e2c0_32) == 28, "");

// 0x14163e2c0 sub_14163e2c0 (196 bytes)
// likely: that there is no result (heuristic)
void sub_14163e2c0(void *a1, void *a2, uint32_t a3)
{
    void *v1;
    struct s_1413c4ca0_0 *v2;
    uint64_t v3, v4, v5;
    struct s_14163e2c0_32 *v6, *v7;
    uint32_t v8, v9;

    v1 = *(ptr_u *)a1;
    if (a3 == 0) {
        v2 = (struct s_1413c4ca0_0 *)VTCALL(v1, 55)(a1) /* likely */;
        v3 = (uint64_t)"arrow";
        v4 = 5;
    } else if (a3 == 1) {
        v2 = (struct s_1413c4ca0_0 *)VTCALL(v1, 55)(a1, a2, a3 - 1) /* likely */;
        v3 = (uint64_t)"hand";
        v4 = 4;
    } else {
        v5 = a3 - 2;
        if (a3 == 2) {
            v2 = (struct s_1413c4ca0_0 *)VTCALL(v1, 55)(a1, a2, v5) /* likely */;
            v3 = (uint64_t)"ibeam";
            v4 = 5;
        } else if (a3 == 3) {
            v2 = (struct s_1413c4ca0_0 *)VTCALL(v1, 55)(a1, a2, v5) /* likely */;
            v3 = (uint64_t)"button";
            v4 = 6;
        } else {
            v2 = (struct s_1413c4ca0_0 *)VTCALL(v1, 55)(a1, a2, v5) /* likely */;
            v3 = (uint64_t)"auto";
            v4 = 4;
        }
    }
    v6 = (struct s_14163e2c0_32 *)sub_1413c4ca0(v2, v3, v4, 0);
    v6->f0x18_32 = v6->f0x18_32 + 2;
    v7 = *(ptr_u *)a2;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    *(ptr_u *)a2 = v6;
    v9 = v6->f0x18_32;
    v6->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v6);
    }
    return;
}
