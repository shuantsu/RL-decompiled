/* sub_140316520 @ 0x140316520
 * 214 bytes, 14 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140316583 sub_1402d7bd0
 *   0x1403165a6 sub_140ddc960
 *   0x1403165c4 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * class: class_141b56560 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140316520(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b56560; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_32, f0x44_32 */

struct s_140316520_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140316520_1) == 16, "");

// 0x140316520 sub_140316520 (214 bytes)
// likely: that there is no result (heuristic)
void sub_140316520(struct class_141b56560 *this, struct s_140316520_1 *a2)
{
    int32_t v1, v4, v5, v6, v7, v8;
    uint64_t v2, v9;
    void *v3, *v10;

    v1 = this->f0x40_32;
    if (v1 >= 1) {
        v2 = a2->f0x0_64;
        v3 = (void *)this->f0x38_64;
        v4 = 0;
        do {
            if (*(uint64_u *)v3 == v2) {
                if (*(uint64_u *)(v3 + 8) == a2->f0x8_64) {
                    return;
                }
            }
            v5 = v4 + 1;
            v3 = v3 + 16;
            v4 = v5;
        } while (v4 < v1);
    }
    v6 = this->f0x44_32;
    v7 = v1 + 1;
    this->f0x40_32 = v7;
    if (v7 <= v6) {
        *(uint128_u *)(this->f0x38_64 + ((int64_t)v1 << 4)) = *(uint128_u *)a2;
        return;
    }
    v8 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 16);
    this->f0x44_32 = v8;
    v9 = this->f0x38_64;
    if (v9 != 0 || v8 >= 1) {
        v10 = *(ptr_u *)&g_1423b8e90;
        if (v10 == NULL) {
            sub_140ddc960();
            v10 = *(ptr_u *)&g_1423b8e90;
        }
        this->f0x38_64 = VCALL(v10, 3)(v10, v9, (uint32_t)(v8 << 4), 8) /* likely */;
    }
    *(uint128_u *)(this->f0x38_64 + ((int64_t)v1 << 4)) = *(uint128_u *)a2;
    return;
}
