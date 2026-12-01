/* sub_141257800 @ 0x141257800
 * source (likely, from 4 reporter calls): crypto\ct\ct_sct_ctx.c:220-244
 * 303 bytes, 10 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141257819 __chkstk
 *   0x141257842 sub_1411f8750
 *   0x141257873 sub_1411e16d0
 *   0x141257888 sub_1411e6f50
 *   0x1412578ab sub_1411f7790
 *   0x1412578c9 sub_1411e1720
 *   0x1412578e3 sub_1411f87a0
 *   0x1412578f8 sub_1411e1720
 *   0x14125790f sub_1411e1720
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5de50 "SHA2-256"
 *   0x141f8d758 "crypto\\ct\\ct_sct_ctx.c"
 * class: class_141c4b9c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_141257800(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64 */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141257800 sub_141257800 (303 bytes)
// likely: the result (heuristic)
int32_t sub_141257800(struct class_141c4b9c0 *this, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v5;
    struct s_1411f87a0_0 *v3;
    uint32_t v4;
    int32_t v6;
    uint64_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = this->f0x58_64;
    v2 = this->f0x50_64;
    local_28 = 0;
    v3 = (struct s_1411f87a0_0 *)sub_1411f8750(v2, "SHA2-256", v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = *(uint64_u *)a3;
        if (v5 == 0 || *(uint64_u *)a4 <= 31) {
            v5 = sub_1411e16d0(32);
            if (v5 == 0) {
                v4 = 0;
                goto L_b9;
            }
        }
        v6 = (uint32_t)sub_1411e6f50(a2, &local_28);
        if (v6 < 1) {
            v4 = 0;
        } else if ((uint32_t)sub_1411f7790(local_28, (int64_t)v6, v5, shadow_0, v3, 0) == 0) {
            v4 = 0;
        } else {
            if (v5 != *(uint64_u *)a3) {
                sub_1411e1720();
                *(uint64_u *)a3 = v5;
                *(uint64_u *)a4 = 32;
            }
            v4 = 1;
        }
    }
L_b9:
    sub_1411f87a0(v3);
    sub_1411e1720();
    sub_1411e1720();
    return v4;
}
