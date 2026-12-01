/* sub_140e3bdb0 @ 0x140e3bdb0
 * 413 bytes, 35 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3be83 sub_140e3e490
 *   0x140e3beed sub_140e29740
 *   0x140e3bf07 sub_140e29740
 *   0x140e3bf17 sub_140e1a4a0
 * structure: 21 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e3bdb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e1a4a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e3bdb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3bdb0_0) == 12, "");

// 0x140e3bdb0 sub_140e3bdb0 (413 bytes)
// likely: that there is no result (heuristic)
void sub_140e3bdb0(struct s_140e3bdb0_0 *a1, void *a2, int32_t a3, struct s_140e1a4a0_0 *a4)
{
    void *v1, *v3, *v5, *v9, *v11, *v15;
    uint64_t v2;
    int32_t v4, v6, v7, v8, v10, v12, v13, v14, v16, v19, v20, v23;
    uint32_t v17, v21;
    int64_t v18, v22;

    if (a3 < 1) {
        return;
    }
    v1 = a2 + 20;
    v2 = a3;
    do {
        v3 = v1 - 4;
        v4 = *(uint32_u *)v3;
        if (v4 >= 1) {
            v5 = a2;
            v6 = 0;
            do {
                v7 = *(uint32_u *)v5;
                if (v7 >= 0 && v7 < (int32_t)a1->f0x8_32) {
                    if (((*(uint8_t *)((int64_t)v7 * 272 + a1->f0x0_64 + 184) + 1) & 0xfe) != 0) goto continue_b31;
                }
                v8 = v6 + 1;
                v5 = v5 + 4;
                v6 = v8;
            } while (v6 < v4);
        }
        v9 = v1 + 16;
        v10 = *(uint32_u *)v9;
        if (v10 >= 1) {
            v11 = v1;
            v12 = 0;
            do {
                v13 = *(uint32_u *)v11;
                if (v13 >= 0 && v13 < (int32_t)a1->f0x8_32) {
                    if (((*(uint8_t *)((int64_t)v13 * 272 + a1->f0x0_64 + 184) + 1) & 0xfd) != 0) goto continue_b31;
                }
                v14 = v12 + 1;
                v11 = v11 + 4;
                v12 = v14;
            } while (v12 < v10);
        }
        v15 = v1 - 20;
        if ((uint32_t)sub_140e3e490(v15, v1, a1) != 0) goto continue_b31;
        v16 = *(uint32_u *)v3;
        if (v16 < 1) {
            v17 = 0;
        } else {
            v18 = 0;
            v17 = 0;
            do {
                v19 = *(uint32_u *)(v1 + (v18 << 2) - 20);
                if (v19 >= 0 && v19 < (int32_t)a1->f0x8_32) {
                    v17 = v17 + 1;
                }
                v18 = v18 + 1;
            } while (v18 < v16);
        }
        v20 = *(uint32_u *)v9;
        if (v20 < 1) {
            v21 = 0;
        } else {
            v22 = 0;
            v21 = 0;
            do {
                v23 = *(uint32_u *)(v1 + (v22 << 2));
                if (v23 >= 0 && v23 < (int32_t)a1->f0x8_32) {
                    v21 = v21 + 1;
                }
                v22 = v22 + 1;
            } while (v22 < v20);
        }
        if ((int32_t)(v17 - v21) >= 2) {
            if ((uint32_t)sub_140e29740(v15, v1, a1) != 0) goto continue_b31;
        }
        if ((int32_t)(v21 - v17) >= 2) {
            if ((uint32_t)sub_140e29740(v1, v15, a1) != 0) goto continue_b31;
        }
        sub_140e1a4a0(a4, v15);
    continue_b31:
        v1 = v1 + 40;
        a2 = a2 + 40;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
