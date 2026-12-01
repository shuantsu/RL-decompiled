/* sub_141655500 @ 0x141655500
 * 284 bytes, 20 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141655608 (indirect)
 * structure: 9 ifs, 0 switches, 4 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14204a690 "arrow"
 *   0x14204a698 "button"
 *   0x14204a6a0 "hand"
 *   0x14204a6a8 "ibeam"
 * interface:
 *   signature: void sub_141655500(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141655500_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655500_0) == 24, "");

struct s_141655500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655500_32) == 72, "");

// 0x141655500 sub_141655500 (284 bytes)
// likely: that there is no result (heuristic)
void sub_141655500(struct s_141655500_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v6, v7, v9;
    void *v2;
    uint32_t v5;
    uint8_t v8, v10;
    bool v11;
    struct s_141655500_32 *v12;

    v1 = a3;
    v2 = *(ptr_u *)*(uint64_u *)a2;
    v3 = 0;
    for (;;) {
        if (*(uint8_t *)(v2 + v3) == *(uint8_t *)("arrow" + v3)) goto continue_141655542;
        v4 = 0;
        for (;;) {
            if (*(uint8_t *)(v2 + v4) != *(uint8_t *)("button" + v4)) break;
            if (v4 == 6) {
                v5 = v4 - 3;
                goto L_b17;
            }
            v4 = v4 + 1;
        }
        v6 = 0;
        for (;;) {
            if (*(uint8_t *)(v2 + v6) != *(uint8_t *)("hand" + v6)) break;
            if (v6 == 4) {
                v5 = v6 - 3;
                goto L_b17;
            }
            v6 = v6 + 1;
        }
        v7 = 0;
        for (;;) {
            v8 = *(uint8_t *)(v2 + v7);
            v9 = v7 + (uint64_t)"ibeam";
            v10 = *(uint8_t *)v9;
            if (v8 != v10) {
                v11 = v8 == v10;
                break;
            }
            if (v7 == 5) {
                v11 = v8 == *(uint8_t *)v9;
                break;
            }
            v7 = v7 + 1;
        }
        v5 = v11 ? (uint32_t)2 : 0xffffffff;
    L_b17:
        if (a3 > 5) {
            v12 = NULL;
        } else {
            v12 = (struct s_141655500_32 *)(a1->f0x10_64 + 4712 + v1 * 80);
        }
        VCALL(a1, 3)(a1, v1, v5, v2) /* likely */;
        v12->f0x40_32 = v5;
        v12->f0x44_32 = v5;
        return;
    continue_141655542:
        if (v3 == 5) {
            v5 = 0;
            goto L_b17;
        }
        v3 = v3 + 1;
    }
}
