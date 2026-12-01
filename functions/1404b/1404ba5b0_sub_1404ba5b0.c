/* sub_1404ba5b0 @ 0x1404ba5b0
 * 219 bytes, 15 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ba614 sub_1405757a0
 *   0x1404ba620 sub_140577a20
 *   0x1404ba67b sub_1405d54c0
 * tail calls:
 *   (through a pointer)
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7260 g_1424f7260 read|write 8
 * interface:
 *   signature: void sub_1404ba5b0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e71878; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x88_64, f0x150_32, f0x154_32, f0x158_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404ba5b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404ba5b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ba5b0_32) == 136, "");

// 0x1404ba5b0 sub_1404ba5b0 (219 bytes)
// likely: that there is no result (heuristic)
void sub_1404ba5b0(struct class_141e71878 *a1, float a2, void *a3, uint64_t a4)
{
    float v1;
    void *v2, *v4;
    struct s_1404ba5b0_32 *v3;

    v1 = a1->f0x150_f32;
    if (!f32_unordered(v1, a2) && !f32_lessgreater(v1, a2)) {
        if (a1->f0x154_32 == *(uint32_u *)a3 && a1->f0x158_64 == a4) {
            return;
        }
    }
    a1->f0x150_f32 = a2;
    a1->f0x154_32 = *(uint32_u *)a3;
    if (a1->f0x158_64 == a4) {
        v2 = *(ptr_u *)&g_1424f7260;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f7260 = sub_1405757a0(u"Engine");
            sub_140577a20();
            v2 = *(ptr_u *)&g_1424f7260;
            if (v2 == NULL) goto L_b13;
        }
        v3 = (struct s_1404ba5b0_32 *)a1->f0x50_64;
        if (v3 == NULL) {
            v4 = (void *)a1->f0x88_64;
            if (v4 == NULL) {
                return;
            }
            VCALL(v4, 7)(v4, a1) /* likely */; return;
        }
        while (v3 != v2) {
            v3 = (struct s_1404ba5b0_32 *)v3->f0x80_64;
            if (v3 == NULL) {
                v4 = (void *)a1->f0x88_64;
                if (v4 == NULL) {
                    return;
                }
                VCALL(v4, 7)(v4, a1) /* likely */; return;
            }
        }
    }
L_b13:
    a1->f0x158_64 = a4;
    sub_1405d54c0(a1);
    return;
}
