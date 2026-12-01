/* sub_1413ed480 @ 0x1413ed480
 * 240 bytes, 25 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ed4ba sub_14135f680
 *   0x1413ed4c8 sub_14135f700
 *   0x1413ed4e3 sub_14135f680
 *   0x1413ed4f1 sub_14135f700
 *   0x1413ed50c sub_14135f680
 *   0x1413ed51a sub_14135f700
 *   0x1413ed53a sub_14135f680
 *   0x1413ed548 sub_14135f700
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cf68 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1413ed480(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_14200cf68; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x30_64 */

// 0x1413ed480 sub_1413ed480 (240 bytes)
// likely: the result (heuristic)
int8_t sub_1413ed480(struct class_14200cf68 *this, struct s_14135f680_0 *a2, struct s_14135f680_0 *a3, struct s_14135f680_0 *a4, uint64_t a5)
{
    struct s_14135f680_0 *v1, *v6;
    uint8_t v2;
    struct s_14135f680_0 *v3;
    struct s_14135f680_0 *v4;
    struct s_14135f680_0 *v5;

    v1 = (struct s_14135f680_0 *)a5;
    if (this->f0x18_64 == (uint64_t)a2) {
        v2 = 0;
    } else {
        if (a2 != NULL) {
            sub_14135f680(a2);
        }
        v3 = (struct s_14135f680_0 *)this->f0x18_64;
        if (v3 != NULL) {
            sub_14135f700(v3);
        }
        this->f0x18_64 = (uint64_t)a2;
        v2 = 1;
    }
    if (this->f0x20_64 != (uint64_t)a3) {
        if (a3 != NULL) {
            sub_14135f680(a3);
        }
        v4 = (struct s_14135f680_0 *)this->f0x20_64;
        if (v4 != NULL) {
            sub_14135f700(v4);
        }
        this->f0x20_64 = (uint64_t)a3;
        v2 = v2 | 2;
    }
    if (this->f0x28_64 != (uint64_t)a4) {
        if (a4 != NULL) {
            sub_14135f680(a4);
        }
        v5 = (struct s_14135f680_0 *)this->f0x28_64;
        if (v5 != NULL) {
            sub_14135f700(v5);
        }
        this->f0x28_64 = (uint64_t)a4;
        v2 = v2 | 4;
    }
    if (this->f0x30_64 == (uint64_t)v1) {
        return v2;
    }
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    v6 = (struct s_14135f680_0 *)this->f0x30_64;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    this->f0x30_64 = (uint64_t)v1;
    return v2 | 8;
}
