/* sub_1413865c0 @ 0x1413865c0
 * 178 bytes, 12 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141386607 sub_1413793c0
 *   0x14138661a sub_14135f720
 *   0x14138662e sub_14135f720
 * tail calls:
 *   sub_14138e2e0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cf98 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1413865c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x44e8_64, f0x44f0_64 */

struct s_1413865c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413865c0_32) == 16, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1413865c0 sub_1413865c0 (178 bytes)
// likely: that there is no result (heuristic)
void sub_1413865c0(struct class_14200cf98 *this)
{
    uint64_t v1, v2, v3, v5;
    struct s_1413865c0_32 *v4;
    void *v6, *v8;
    struct s_14135f720_0 *v7;
    struct s_14135f720_0 *v9;

    v1 = this->f0x44f0_64;
    if (v1 == 0) {
        sub_14138e2e0((void *)this + 0x44e8, (void *)this + 0x44e8, 0); return;
    }
    v2 = 0;
    do {
        v3 = v2 + this->f0x44e8_64;
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            v5 = v4->f0x8_64;
            v4->f0x8_64 = v5 - 1;
            if (v5 == 1) {
                sub_1413793c0(v4);
            }
        }
        *(uint64_u *)v3 = 0;
        v6 = (void *)(v3 + 8);
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            sub_14135f720(v7);
        }
        *(uint64_u *)v6 = 0;
        v8 = (void *)(v3 + 16);
        v9 = *(ptr_u *)v8;
        if (v9 != NULL) {
            sub_14135f720(v9);
        }
        *(uint64_u *)v8 = 0;
        *(uint32_u *)(v3 + 24) = 0;
        v2 = v2 + 32;
        v1 = v1 - 1;
    } while (v1 != 0);
    sub_14138e2e0((void *)this + 0x44e8, (void *)this + 0x44e8, 0); return;
}
