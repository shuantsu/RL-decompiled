/* sub_1413e3310 @ 0x1413e3310
 * 107 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e3334 sub_14138e150
 *   0x1413e335b sub_14135f680
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420119b0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1413e3310(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420119b0; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_32, f0x38_64 */

struct s_1413e3310_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e3310_1) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e3310 sub_1413e3310 (107 bytes)
// likely: the result (heuristic)
int32_t sub_1413e3310(struct class_1420119b0 *this, struct s_1413e3310_1 *a2)
{
    uint64_t v1;
    struct s_14135f680_0 *v2;

    sub_14138e150((void *)this + 48, (void *)this + 48, this->f0x38_64 + 1);
    v1 = this->f0x30_64 - 16 + (this->f0x38_64 << 4);
    if (v1 != 0) {
        *(uint32_u *)v1 = a2->f0x0_32;
        v2 = (struct s_14135f680_0 *)a2->f0x8_64;
        if (v2 != NULL) {
            sub_14135f680(v2);
        }
        *(uint64_u *)(v1 + 8) = a2->f0x8_64;
    }
    return this->f0x38_32;
}
