/* sub_14121f330 @ 0x14121f330
 * 76 bytes, 8 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121f335 __chkstk
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14121f330(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121f330_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_14121f330_32 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121f330_1) == 36, "");

struct s_14121f330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121f330_32) == 40, "");

// 0x14121f330 sub_14121f330 (76 bytes)
// likely: that there is no result (heuristic)
void sub_14121f330(void *a1, struct s_14121f330_1 *a2)
{
    struct s_14121f330_32 *v1;
    uint64_t v2;

    __chkstk();
    if (a2 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v1 = (struct s_14121f330_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        if (a2->f0x0_8 != 5 && a2->f0x4_32 == 1) {
            *(uint32_u *)a1 = a2->f0x20_32;
            return;
        }
    } else {
        v2 = v1->f0x20_64;
        if (v2 != 0) {
            ((fn_t)v2)(a1, a2) /* likely */; return;
        }
    }
    *(uint64_u *)a1 = 0;
    return;
}
