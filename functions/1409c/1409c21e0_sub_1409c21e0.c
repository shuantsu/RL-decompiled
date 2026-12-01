/* sub_1409c21e0 @ 0x1409c21e0
 * 139 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c2211 sub_14096d9a0
 *   0x1409c2232 (indirect)
 *   0x1409c2252 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409c21e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x680_64, f0x688_32, f0x6c8_64 */

struct s_1409c21e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c21e0_1) == 152, "");

// 0x1409c21e0 sub_1409c21e0 (139 bytes)
// likely: that there is no result (heuristic)
void sub_1409c21e0(struct class_141cdf598 *a1, struct s_1409c21e0_1 *a2)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x680_64 == 0) {
        return;
    }
    if (a2 != NULL) {
        if (a1->f0x688_32 != a2->f0x94_32) {
            return;
        }
    }
    v1 = (void *)sub_14096d9a0(a1->f0x688_32);
    if (v1 != NULL) {
        VCALL(v1, 137)(v1, a1->f0x680_64) /* likely */;
        v2 = a1->f0x6c8_64;
        a1->f0x680_64 = 0;
        if (v2 != 0) {
            VCALL(v1, 8)(v1, v2) /* likely */;
            a1->f0x6c8_64 = 0;
        }
    }
    return;
}
