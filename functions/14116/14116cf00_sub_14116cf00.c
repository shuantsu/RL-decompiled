/* sub_14116cf00 @ 0x14116cf00
 * 362 bytes, 17 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116d020 sub_14116d380
 *   0x14116d04a sub_141166b80
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f4a788 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14116cf00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f4a788; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x48_64, f0x50_32, f0x54_32 */

struct s_141166b80_1; /* likely: accessed elsewhere (types.h) */

// 0x14116cf00 sub_14116cf00 (362 bytes)
// likely: the result (heuristic)
int64_t sub_14116cf00(struct class_141f4a788 *this, void *a2, int64_t a3, int64_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v4, v7, v13;
    int64_t v2, v3, v5, v8, v10, v11, v12, v15, v16;
    void *v6, *v9, *v14;
    struct s_141166b80_1 *v17;

    v1 = this->f0x40_64;
    v2 = v1 + 1;
    v3 = v2 > a3 ? v2 : a3;
    v4 = (int32_t)a6;
    v5 = (int64_t)this->f0x48_64 < a4 ? this->f0x48_64 : (uint64_t)a4;
    if (v3 < v5) {
        v6 = a2 + (((v3 - a3) * v4) << 3);
        v7 = v5 - v3;
        do {
            *(uint32_u *)v6 = 0;
            v6 = v6 + (v4 << 3);
            v7 = v7 - 1;
        } while (v7 != 0);
        v1 = this->f0x40_64;
    }
    v8 = v1 + 1;
    if (v8 >= v3 && v8 < v5) {
        v9 = a2 + (((v1 - a3 + 1) * v4) << 3);
        *(uint32_u *)v9 = this->f0x50_32 - 1;
        *(uint32_u *)(v9 + 4) = this->f0x54_32;
        *(uint32_u *)(v9 + 8) = 0;
        v1 = this->f0x40_64;
    }
    v10 = v1 + 2;
    v11 = v10 <= v3 ? v3 : v10;
    v12 = ((uint32_t)(v1 - v11) & 3) + (uint64_t)v11;
    v13 = v12 - a3;
    while (v12 < v5) {
        v14 = a2 + ((v13 * v4) << 3);
        v15 = v12 + 4;
        *(uint32_u *)v14 = this->f0x48_32 - (uint32_t)v12;
        *(uint32_u *)(v14 + 4) = this->f0x54_32;
        *(uint32_u *)(v14 + 8) = 0;
        v13 = v13 + 4;
        v12 = v15;
    }
    v16 = this->f0x48_64;
    if (v5 != v16) {
        return v5;
    }
    if (v16 < (int64_t)this->f0x30_64) {
        sub_14116d380((void *)this + 88, this->f0x8_64 + this->f0x40_64, this->f0x50_32);
    }
    v17 = (struct s_141166b80_1 *)this->f0x38_64;
    if (v17 != NULL) {
        sub_141166b80((void *)this + 168, v17, this->f0x8_64 + this->f0x48_64, this->f0x18_64, 0x40000000);
    }
    this->f0x54_32 = 0;
    return v5;
}
