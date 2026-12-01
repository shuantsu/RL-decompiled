/* sub_1418ac230 @ 0x1418ac230
 * 297 bytes, 13 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ac2e3 sub_14187f8c0
 *   0x1418ac2fb sub_14187f8c0
 *   0x1418ac312 sub_1418ac080
 *   0x1418ac331 sub_1418ac1c0
 *   0x1418ac341 __security_check_cookie
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14209a340 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1418ac230(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read rdx, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187f8c0_3; /* likely: accessed elsewhere (types.h) */

struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

// 0x1418ac230 sub_1418ac230 (297 bytes)
// likely: that there is no result (heuristic)
void sub_1418ac230(struct class_14209a340 *this, uint128_t a2, struct s_14187f8c0_3 *a3)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r9; // = r9 at entry
    uint64_t v1, v2, v7;
    uint32_t v3, v4, v5, v6;
    uint8_t local_248[8];
    uint8_t local_240[504];

    if (a3 == NULL) {
        sub_1418ac1c0(this, a2);
    } else {
        v1 = (uint64_t)local_240;
        v2 = 32;
        do {
            *(uint64_u *)(v1 - 8) = 0;
            *(uint64_u *)v1 = 0;
            v1 = v1 + 16;
            v2 = v2 - 1;
        } while (v2 != 0);
        v3 = (uint32_t)((this->f0x30_64 - this->f0x28_64) >> 3);
        if (v3 == 0) {
            sub_1418ac080(this, rdx, a3, r9) /* likely */;
            return;
        }
        v4 = 0;
        do {
            v5 = v4;
            v6 = 0;
            while (v5 < v3) {
                if (v6 > 31) break;
                v7 = (uint64_t)local_248 + ((uint64_t)v6 << 4);
                *(uint32_u *)(v7 + 12) = a2;
                *(ptr_u *)v7 = this;
                *(uint32_u *)(v7 + 8) = v4;
                sub_14187f8c0(0, sub_1418ac6f0, v7, a3);
                v5 = v4 + 1;
                v4 = v5;
                v6 = v6 + 1;
            }
            sub_14187f8c0(1, 0, 0, a3);
        } while (v4 < v3);
        rdx = __clobbered_rdx;
        a3 = (struct s_14187f8c0_3 *)__clobbered_r8;
        r9 = __clobbered_r9;
        sub_1418ac080(this, rdx, a3, r9) /* likely */;
    }
    return;
}
