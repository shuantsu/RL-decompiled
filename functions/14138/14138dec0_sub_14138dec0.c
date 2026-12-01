/* sub_14138dec0 @ 0x14138dec0
 * 195 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138df11 sub_1413ca3e0
 *   0x14138df23 (indirect)
 *   0x14138df49 sub_14138e5b0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200cf98 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14138dec0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x4310_32 */

struct s_14138dec0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138dec0_32) == 4, "");

// 0x14138dec0 sub_14138dec0 (195 bytes)
// likely: that there is no result (heuristic)
void sub_14138dec0(struct class_14200cf98 *this)
{
    uint32_t v1, v9;
    uint64_t v2, v3;
    void *v4, *v6, *v7, *v8;
    struct s_14138dec0_32 *v5;

    if (this->f0x4310_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)v1 * 96;
        v3 = v2 + (uint64_t)this;
        v4 = (void *)(v3 + 0x3d40);
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            v5->f0x0_32 = v5->f0x0_32 - 1;
            if ((int32_t)v5->f0x0_32 <= 0) {
                sub_1413ca3e0(v5);
                v6 = *(ptr_u *)&g_14251f348;
                VCALL(v6, 12)(v6, v5) /* likely */;
            }
        }
        *(uint64_u *)v4 = 0;
        v7 = (void *)(v3 + 0x3d61);
        if ((*(uint8_t *)v7 & 1) != 0) {
            v8 = (void *)this + 0x3d18 + v2;
            sub_14138e5b0(v8, *(uint64_u *)(v8 + 24), 0);
            *(uint8_t *)v7 = 0;
        }
        v9 = v1 + 1;
        *(uint32_u *)(v3 + 0x3d48) = 0;
        v1 = v9;
    } while (v1 < this->f0x4310_32);
    return;
}
