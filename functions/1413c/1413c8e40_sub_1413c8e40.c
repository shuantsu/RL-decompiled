/* sub_1413c8e40 @ 0x1413c8e40
 * 519 bytes, 32 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c8e9a sub_141397690
 *   0x1413c8ec2 sub_141374c20
 *   0x1413c8f3a sub_1413ca040
 *   0x1413c9039 sub_141374c20
 * structure: 14 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413c8e40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c8e40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413c8e40_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[511];
    uint64_t f0x200_64;
    uint64_t f0x208_64; /* struct s_1413c8e40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c8e40_0) == 528, "");

struct s_141374c20_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c8e40 sub_1413c8e40 (519 bytes)
// likely: that there is no result (heuristic)
void sub_1413c8e40(struct s_1413c8e40_0 *a1, uint64_t a2, uint64_t a3, struct s_141374c20_0 *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v4, v5, v6;
    void *v2;
    uint8_t v3, v12, v14, v15, v16, v18, v20, v21, v22;
    struct s_1413c8e40_0 *v7, *v11, *v13, *v17, *v19;
    uint32_t v8, v10;
    int32_t v9;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = a2 + a3;
    a1->f0x208_64 = (uint64_t)a1;
    if (a2 < v1) {
        v2 = (void *)a5;
        v3 = a6;
        do {
            v4 = shadow_1;
            v5 = sub_141397690(&shadow_1);
            v6 = (uint32_t)v5;
            v7 = (struct s_1413c8e40_0 *)a1->f0x208_64;
            if ((uint64_t)v7 + 7 >= a1->f0x200_64) {
                v7->f0x0_8 = 0;
                sub_141374c20(a4, a1, 0xffffffffffffffff);
                a1->f0x208_64 = (uint64_t)a1;
            }
            if ((int32_t)v5 <= 127) {
                v8 = (uint32_t)v5 & 0x1f;
                if ((int32_t)v5 > -1) {
                    v9 = v6;
                    v10 = v8;
                } else {
                    v9 = (uint32_t)v5 + 31;
                    v10 = v8 - 32;
                }
                if ((*(uint32_u *)(v2 + ((int64_t)(v9 >> 5) << 2)) >> (v10 & 0x1f)) & 1) {
                    v11 = (struct s_1413c8e40_0 *)a1->f0x208_64;
                    goto L_b27;
                }
            }
            if (((uint32_t)v5 & 0xff00) != 0) {
                if (v3 == 0) {
                    *(uint8_t *)a1->f0x208_64 = 37;
                    a1->f0x208_64 = a1->f0x208_64 + 1;
                    *(uint8_t *)a1->f0x208_64 = 117;
                    a1->f0x208_64 = a1->f0x208_64 + 1;
                    sub_1413ca040(a1, (uint16_t)v5);
                    continue;
                }
                if (v4 >= shadow_1) continue;
                for (;;) {
                    *(uint8_t *)a1->f0x208_64 = 37;
                    a1->f0x208_64 = a1->f0x208_64 + 1;
                    v12 = *(uint8_t *)v4;
                    v13 = (struct s_1413c8e40_0 *)a1->f0x208_64;
                    v14 = v12 >> 4;
                    if (v14 > 9) {
                        v15 = v14 + 55;
                    } else {
                        v15 = v14 + 48;
                    }
                    v13->f0x0_8 = v15;
                    v16 = v12 & 0xf;
                    a1->f0x208_64 = a1->f0x208_64 + 1;
                    v17 = (struct s_1413c8e40_0 *)a1->f0x208_64;
                    if (v16 > 9) {
                        v18 = v16 + 55;
                    } else {
                        v18 = v16 + 48;
                    }
                    v17->f0x0_8 = v18;
                    v4 = v4 + 1;
                    a1->f0x208_64 = a1->f0x208_64 + 1;
                    if (v4 >= shadow_1) goto continue_1413c9006;
                }
            }
            *(uint8_t *)a1->f0x208_64 = 37;
            a1->f0x208_64 = a1->f0x208_64 + 1;
            v19 = (struct s_1413c8e40_0 *)a1->f0x208_64;
            v20 = (uint8_t)v5 >> 4;
            if (v20 > 9) {
                v21 = v20 + 55;
            } else {
                v21 = v20 + 48;
            }
            v19->f0x0_8 = v21;
            v22 = (uint8_t)v5 & 0xf;
            a1->f0x208_64 = a1->f0x208_64 + 1;
            v11 = (struct s_1413c8e40_0 *)a1->f0x208_64;
            if (v22 > 9) {
                v6 = (v6 & 0xffffffffffffff00) | (uint8_t)(v22 + 55);
            } else {
                v6 = (v6 & 0xffffffffffffff00) | (uint8_t)(v22 + 48);
            }
        L_b27:
            v11->f0x0_8 = v6;
            a1->f0x208_64 = a1->f0x208_64 + 1;
        continue_1413c9006:;
        } while (shadow_1 < v1);
    }
    *(uint8_t *)a1->f0x208_64 = 0;
    sub_141374c20(a4, a1, 0xffffffffffffffff);
    return;
}
