/* sub_1400ef850 @ 0x1400ef850
 * 514 bytes, 20 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400efa60, unwind sub_1400efa80
 * calls:
 *   0x1400ef961 free (import)
 *   0x1400efa31 free (import)
 * structure: 12 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_1400ef850(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ef850_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_3644 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ef850_0) == 16, "");

struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x30_64, f0x40_64, f0x48_64, f0x50_64 */

// 0x1400ef850 sub_1400ef850 (514 bytes)
// likely: that there is no result (heuristic)
void sub_1400ef850(struct s_1400ef850_0 *a1)
{
    struct class_141fff7e0 *v1;
    void *v2, *v6, *v7, *v12, *v16, *v17, *v22;
    uint64_t v3, v4, v5, v8, v9, v10, v11, v13, v14, v15, v18, v19, v20, v21;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    v1 = (struct class_141fff7e0 *)a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    if (v1 == v2) {
        return;
    }
    do {
        v1->f0x30_64 = (uint64_t)&g_141fff7e0;
        v3 = v1->f0x40_64;
        v4 = v1->f0x48_64;
        v5 = v3 < v4 ? v3 : v4;
        v6 = (void *)v1->f0x50_64;
        if (v5 != 0) {
            v7 = v6 + (v5 << 3);
            v8 = v5 & 7;
            if (v8 == 0) {
                v9 = v5;
            } else {
                v10 = 0;
                do {
                    v7 = v7 - 8;
                    *(uint64_u *)v7 = 0;
                    v10 = v10 + 1;
                } while (v8 != v10);
                v9 = v5 - v10;
            }
            if (v5 - 1 >= 7) {
                v11 = 0;
                do {
                    v12 = v7 + (v11 << 3);
                    *(uint64_u *)(v12 - 8) = 0;
                    *(uint64_u *)(v12 - 16) = 0;
                    *(uint64_u *)(v12 - 24) = 0;
                    *(uint64_u *)(v12 - 32) = 0;
                    *(uint64_u *)(v12 - 40) = 0;
                    *(uint64_u *)(v12 - 48) = 0;
                    *(uint64_u *)(v12 - 56) = 0;
                    *(uint64_u *)(v12 - 64) = 0;
                    v11 = v11 - 8;
                } while (-v9 != v11);
            }
        }
        free(v6) /* likely */;
        v1->vt = (void *)&g_141fff7e0;
        v13 = v1->f0x10_64;
        v14 = v1->f0x18_64;
        v15 = v13 < v14 ? v13 : v14;
        v16 = (void *)v1->f0x20_64;
        if (v15 == 0) goto continue_b18;
        v17 = v16 + (v15 << 3);
        v18 = v15 & 7;
        if (v18 == 0) {
            v19 = v15;
        } else {
            v20 = 0;
            do {
                v17 = v17 - 8;
                *(uint64_u *)v17 = 0;
                v20 = v20 + 1;
            } while (v18 != v20);
            v19 = v15 - v20;
        }
        if (v15 - 1 < 7) goto continue_b18;
        v21 = 0;
        do {
            v22 = v17 + (v21 << 3);
            *(uint64_u *)(v22 - 8) = 0;
            *(uint64_u *)(v22 - 16) = 0;
            *(uint64_u *)(v22 - 24) = 0;
            *(uint64_u *)(v22 - 32) = 0;
            *(uint64_u *)(v22 - 40) = 0;
            *(uint64_u *)(v22 - 48) = 0;
            *(uint64_u *)(v22 - 56) = 0;
            *(uint64_u *)(v22 - 64) = 0;
            v21 = v21 - 8;
        } while (-v19 != v21);
    continue_b18:
        free(v16) /* likely */;
        v1 = (void *)v1 + 112;
    } while (v1 != v2);
    return;
}
