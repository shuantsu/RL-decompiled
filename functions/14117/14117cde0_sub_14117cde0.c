/* sub_14117cde0 @ 0x14117cde0
 * 536 bytes, 13 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14117cf00 sub_14116e480
 *   0x14117cfc1 sub_14117d000
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14117cde0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14116e480_0; /* likely: accessed elsewhere (types.h) */

// 0x14117cde0 sub_14117cde0 (536 bytes)
// likely: the result (heuristic)
uint64_t sub_14117cde0(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11)
{
    int32_t v1, v10, v18;
    int64_t v2, v11, v15, v19;
    uint32_t v3, v4, v8;
    struct s_14116e480_0 *v5;
    float v6, v9;
    void *v7, *v12, *v16;
    uint64_t v13, v14, v17;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    v1 = a11;
    v2 = a5;
    v3 = v1 > 7 ? a6 : a6 & 0xffffffdf;
    v4 = a7;
    if ((uint64_t)a1 < a2) {
        v5 = a1 + 1;
        *(uint8_t *)a1 = 128;
        if (v2 < 1) {
            v6 = 1.0f;
        } else {
            v7 = a3;
            v8 = v1;
            v9 = 1.0f;
            v10 = 0;
            do {
                v11 = *(uint64_u *)(v7 + (a4 - (uint64_t)a3));
                v12 = *(ptr_u *)v7;
                v13 = a10;
                v14 = a8;
                shadow_0 = 0x4e800000;
                v15 = sub_14116e480(v5, a2, v12, v11, v3, v4, v14, &shadow_0, 0x53800000, v13, v8, 0);
                if (v15 < 0) {
                    v16 = (void *)a9;
                    v17 = 0xffffffffffffffff;
                    goto L_b7;
                }
                v6 = v9 + as_f32(shadow_0);
                v5 = (void *)v5 + v15;
                v18 = v10 + 1;
                v7 = v7 + 8;
                v8 = a11;
                v9 = v6;
                v10 = v18;
            } while (v10 < v2);
        }
        v16 = (void *)a9;
        *(float_u *)v16 = v6;
        v17 = (uint64_t)v5 - (uint64_t)a1;
    L_b7:;
    } else {
        v16 = (void *)a9;
        v17 = 0xffffffffffffffff;
    }
    if (((uint8_t)a6 & 0x20) != 0) {
        v19 = sub_14117d000(a1, a2, shadow_2, shadow_3, v2, v3, v4, a8, v16, a10, a11);
        if (v19 > 0) {
            return v19;
        }
    }
    return v17;
}
