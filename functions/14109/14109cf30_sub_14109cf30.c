/* sub_14109cf30 @ 0x14109cf30
 * 365 bytes, 7 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109cf70 sub_141098570
 *   0x14109cf7a sub_1410976e0
 *   0x14109cfa6 sub_141097870
 *   0x14109cfbf sub_141093ed0
 *   0x14109cfca sub_14108d5b0
 *   0x14109d023 (indirect)
 *   0x14109d034 sub_141098570
 *   0x14109d03e sub_1410976e0
 *   0x14109d052 sub_14108ec20
 *   0x14109d05e sub_1410976e0
 *   0x14109d06b sub_141093ed0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f236a8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_14109cf30(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f236a8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x98_64 */

struct class_141f228a0; /* likely: a class, its layout is in types.h */

struct s_14108d5b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14108ec20_0; /* likely: accessed elsewhere (types.h) */

// 0x14109cf30 sub_14109cf30 (365 bytes)
// likely: the result (heuristic)
int32_t sub_14109cf30(struct class_141f236a8 *this, void *a2, uint64_t a3, int32_t a4, uint64_t a5, uint8_t a6)
{
    void *v1;
    struct class_141f228a0 *v2, *v7;
    uint64_t v3, v6, v8;
    struct s_14108d5b0_0 *v4;
    struct s_14108ec20_0 *v5;
    uint32_t v9, v10;
    uint32_t local_38;
    uint8_t local_34;
    uint32_t local_30;
    uint8_t local_2c;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (void *)a5;
    *(uint32_u *)v1 = 0;
    v2 = (struct class_141f228a0 *)this->f0x98_64;
    v3 = sub_141098570(v2);
    if (a4 >= (int32_t)((uint32_t)v3 + (uint32_t)sub_1410976e0(v2))) {
        return 2;
    }
    v4 = (struct s_14108d5b0_0 *)sub_141097870(this->f0x98_64, this, a2, a3, a6);
    if (v4 != NULL) {
        v5 = (struct s_14108ec20_0 *)sub_141093ed0(this, 0, v4);
        sub_14108d5b0(v4);
        if (v5 != NULL) {
            v6 = (uint64_t)this->vt->vf19__purecall;
            this->f0x70_64 = 0;
            local_38 = a4;
            local_34 = 0;
            local_30 = 0;
            local_2c = 0;
            if ((uint32_t)((fn_t)v6)(this, 0, 0, &local_38, v1, shadow_3, 0, 0) /* likely */ != 0) {
                v7 = (struct class_141f228a0 *)this->f0x98_64;
                v8 = (uint32_t)sub_141098570(v7);
                v9 = (uint32_t)(sub_1410976e0(v7) + v8);
                sub_14108ec20(v5, 0, 4, v9);
                v10 = (int32_t)-(int32_t)(sub_141093ed0(this, (uint32_t)sub_1410976e0(this->f0x98_64), 0) != 0) + 2;
                return v10;
            }
        }
    }
    return 2;
}
