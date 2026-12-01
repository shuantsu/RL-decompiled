/* sub_14138c640 @ 0x14138c640
 * 254 bytes, 18 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138c6a9 sub_14138e440
 *   0x14138c6bc sub_14137b5a0
 *   0x14138c6da memmove (import)
 *   0x14138c707 (indirect)
 *   0x14138c71a sub_1413f0e30
 *   0x14138c724 sub_1413f0c70
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cf98 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14138c640(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x4380_64, f0x4388_64, f0x44a8_64 */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f0c70_0; /* likely: accessed elsewhere (types.h) */

// 0x14138c640 sub_14138c640 (254 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_14138c640(struct class_14200cf98 *this, uint64_t a2)
{
    bool v1;
    uint64_t v2, v3, v4, v6, v8;
    uint8_t v5;
    struct s_14137b5a0_0 *v7;
    void *v9;
    struct s_1413f0c70_0 *v10;

    v1 = this->f0x4388_64 == 0;
    if (v1) {
        return;
    }
    v2 = this->f0x44a8_64;
    if (v1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = v3 + this->f0x4380_64;
        if (v2 <= *(uint64_u *)v6) {
            v4 = v4 + 1;
            v3 = v3 + 16;
        } else if (this->f0x4388_64 != 1) {
            v7 = *(ptr_u *)(v6 + 8);
            if (v7 != NULL) {
                sub_14137b5a0(v7);
            }
            v8 = this->f0x4380_64 + v3;
            memmove(v8, v8 + 16, ((this->f0x4388_64 - v4) << 4) - 16) /* likely */;
            this->f0x4388_64 = this->f0x4388_64 - 1;
            v5 = 1;
        } else {
            sub_14138e440((void *)this + 0x4380, __noarg, 0);
            v5 = 1;
        }
    } while (v4 < this->f0x4388_64);
    if (v5 != 0) {
        v9 = (void *)this->f0x18_64;
        v10 = (struct s_1413f0c70_0 *)VCALL(v9, 56)(v9) /* likely */;
        if (v10 != NULL) {
            sub_1413f0e30(v10, 0);
            sub_1413f0c70(v10, 0);
        }
    }
    return;
}
