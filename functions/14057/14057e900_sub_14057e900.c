/* sub_14057e900 @ 0x14057e900
 * 425 bytes, 8 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057e969 sub_14045c4d0
 *   0x14057e9a3 (indirect)
 *   0x14057e9cc sub_1409c0720
 *   0x14057e9eb sub_140a64d20
 *   0x14057ea11 (indirect)
 *   0x14057ea2d sub_1409c0fc0
 *   0x14057ea50 sub_140598e20
 *   0x14057ea6f sub_1409c0660
 *   0x14057ea93 sub_140a3d920
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b90da8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14057e900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x68_64 */

struct s_140598e20_2; /* likely: accessed elsewhere (types.h) */

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a3d920_1; /* likely: accessed elsewhere (types.h) */

struct s_14057e900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057e900_32) == 288, "");

struct s_14057e900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057e900_33) == 288, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

// 0x14057e900 sub_14057e900 (425 bytes)
// likely: that there is no result (heuristic)
void sub_14057e900(struct class_141b90da8 *this, struct s_140a3d920_1 *a2, struct s_1404a1fc0_2 *a3, struct s_140598e20_2 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_14057e900_32 *v1, *v4;
    struct s_14057e900_33 *v2, *v8;
    uint32_t v3, v6, v7;
    void *v5, *v9;
    struct s_140598e20_0 *v10;
    struct s_140574680_0 *v11;
    uint8_t local_58[8];
    uint64_t local_50;

    v1 = (struct s_14057e900_32 *)this->f0x48_64;
    v2 = (struct s_14057e900_33 *)this->f0x40_64;
    v3 = a5;
    sub_14045c4d0((void *)this + 96, v2 == NULL ? 0 : (uint64_t)v2 + 320, v1 == NULL ? 0 : (uint64_t)v1 + 326, v2, v1, a4, v3, a7);
    v4 = (struct s_14057e900_32 *)this->f0x48_64;
    v5 = (void *)v4->f0x118_64;
    v6 = (this->f0x38_32 >> 1) & 1;
    local_50 = this->f0x68_64;
    if (v5 != NULL) {
        VCALL(v5, 4)(v5, v4, a4, v3, a2) /* likely */;
    }
    v7 = a6;
    sub_1409c0720((void *)v4 + 344, v4, a3, a4, v3, a2, v7);
    sub_140a64d20((void *)v4 + 982, a2, v4, v6, local_50);
    v8 = (struct s_14057e900_33 *)this->f0x40_64;
    v9 = (void *)v8->f0x118_64;
    if (v9 != NULL) {
        VCALL(v9, 4)(v9, v8, a4, v3, a2) /* likely */;
    }
    sub_1409c0fc0((void *)v8 + 328, v8, a3, a4, v3, a2);
    v10 = (struct s_140598e20_0 *)this->f0x50_64;
    if (v10 != NULL) {
        if (this->f0x58_64 != 0) {
            sub_140598e20(v10, a3, a4, v3, a2);
            v11 = (struct s_140574680_0 *)this->f0x58_64;
            sub_1409c0660((void *)v11 + 280, v11, a3, a4, v3, a2);
        }
    }
    sub_140a3d920(this, a2, a3, a4, v3, v7, local_58) /* likely */;
    return;
}
