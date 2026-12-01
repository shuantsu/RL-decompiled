/* sub_140edbc80 @ 0x140edbc80
 * 471 bytes, 32 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edbc96 sub_140f57f00
 *   0x140edbcb8 sub_14030d640
 *   0x140edbd59 memmove (import)
 *   0x140edbda7 (indirect)
 *   0x140edbdc4 (indirect)
 *   0x140edbe03 sub_1403a97a0
 *   0x140edbe2c sub_140324c10
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db628 g_1423db628 read 8
 *   0x1423de6c0 g_1423de6c0 read 8
 *   0x1423de6c8 g_1423de6c8 read|write 4
 *   0x142515a18 g_142515a18 read|write 8
 * interface:
 *   signature: void sub_140edbc80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ede4a0; /* likely: a class, its layout is in types.h; fields used here: f0x178_64, f0x180_32, f0x1d8_64, f0x218_64, f0x220_64 */

struct s_1403016d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403a97a0_1; /* likely: accessed elsewhere (types.h) */

// 0x140edbc80 sub_140edbc80 (471 bytes)
// likely: that there is no result (heuristic)
void sub_140edbc80(struct class_141ede4a0 *a1)
{
    struct s_1403016d0_0 *v1;
    uint64_t v2, v4, v15, v21;
    int32_t v3, v6, v9, v11;
    void *v5, *v12, *v13, *v14, *v16, *v17, *v19, *v20;
    int64_t v7;
    uint32_t v8, v10;
    struct s_1403a97a0_1 *v18;

    sub_140f57f00(a1);
    if (*(uint64_u *)&g_142515a18 == (uint64_t)a1) {
        v1 = *(ptr_u *)&g_1423db628;
        *(uint64_u *)&g_142515a18 = 0;
        sub_14030d640(v1, a1);
    }
    v2 = a1->f0x1d8_64;
    v3 = *(uint32_u *)&g_1423de6c8;
    v4 = v2 == 0 ? 0 : v2 + 288;
    if (v3 != 0) {
        v5 = *(ptr_u *)&g_1423de6c0;
        v6 = 0;
        v7 = 0;
        v8 = *(uint64_u *)v5 != v4;
        v9 = 0;
        do {
            v7 = v7 + 1;
            v10 = v6 + 1;
            while (v7 < v3) {
                if (v8 != (*(uint64_u *)(v5 + (v7 << 3)) != v4)) break;
                v10 = v10 + 1;
                v7 = v7 + 1;
            }
            v11 = v10 - v6;
            if (v8 == 0) goto continue_b12;
            if (v9 != v6) {
                memmove(v5 + ((int64_t)v9 << 3), v5 + ((int64_t)v6 << 3), (int64_t)v11 << 3) /* likely */;
                v5 = *(ptr_u *)&g_1423de6c0;
            }
            v9 = v9 + v11;
        continue_b12:
            v6 = v10;
            v8 = v8 ^ 1;
        } while (v7 < v3);
        *(uint32_u *)&g_1423de6c8 = v9;
    }
    v12 = (void *)a1->f0x218_64;
    a1->f0x1d8_64 = 0;
    if (v12 != NULL) {
        VCALL(v12, 0)(v12, 1) /* likely */;
        a1->f0x218_64 = 0;
    }
    v13 = (void *)a1->f0x220_64;
    if (v13 != NULL) {
        VCALL(v13, 0)(v13, 1) /* likely */;
        a1->f0x220_64 = 0;
    }
    v14 = (void *)a1->f0x178_64;
    v15 = ((int64_t)(int32_t)a1->f0x180_32 << 6) + (uint64_t)v14;
    if ((uint64_t)v14 == v15) {
        return;
    }
    v16 = v14 + 36;
    do {
        v17 = v16 - 28;
        v18 = *(ptr_u *)v17;
        if (v18 == NULL) goto continue_b27;
        v19 = v16 - 4;
        if (*(uint32_u *)v19 != 0) {
            v20 = v16 - 12;
            sub_1403a97a0(*(uint64_u *)v20, v18);
            if (*(int32_u *)v16 < 0) {
                *(uint64_u *)v19 = 0;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    *(uint64_u *)v20 = sub_140324c10(v21, 0, 8) /* likely */;
                }
            } else {
                *(uint32_u *)v19 = 0;
            }
        }
        *(uint64_u *)v14 = 0;
        *(uint64_u *)v17 = 0;
    continue_b27:
        v14 = v14 + 64;
        v16 = v16 + 64;
    } while ((uint64_t)v14 != v15);
    return;
}
