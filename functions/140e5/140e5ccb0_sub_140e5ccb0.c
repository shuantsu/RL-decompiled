/* sub_140e5ccb0 @ 0x140e5ccb0
 * 280 bytes, 21 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5cd44 (indirect)
 *   0x140e5cda7 (indirect)
 * structure: 12 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e5ccb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e5ccb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ccb0_1) == 12, "");

struct class_141e73758; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x278_32 */

// 0x140e5ccb0 sub_140e5ccb0 (280 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140e5ccb0(struct class_141e73758 *a1, struct s_140e5ccb0_1 *a2, uint32_t a3)
{
    uint64_t v1, v4, v7, v8, v12;
    int32_t v2, v5, v10, v11, v13, v15;
    void *v3, *v6, *v9, *v14;

    if ((int32_t)a1->f0x278_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)a1->f0x270_64;
            if (*(int32_u *)(v3 + v1 + 24) < 1) goto continue_b11;
            v4 = 0;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v4 + *(uint64_u *)(v3 + v1 + 16));
                if (v6 == NULL) goto continue_b10;
                v7 = a2->f0x0_64;
                v8 = v7 + ((int64_t)(int32_t)a2->f0x8_32 << 3);
                v9 = (void *)v7;
                while ((uint64_t)v9 < v8) {
                    if (*(uint64_u *)v9 == (uint64_t)v6) {
                        if ((uint32_t)(((uint64_t)v9 - v7) >> 3) != -1) goto continue_b10;
                        break;
                    }
                    v9 = v9 + 8;
                }
                VCALL(v6, 155)(v6, a3, v7) /* likely */;
            continue_b10:
                v3 = (void *)a1->f0x270_64;
                v10 = v5 + 1;
                v4 = v4 + 8;
                v5 = v10;
            } while (v5 < *(int32_u *)(v3 + v1 + 24));
        continue_b11:
            v11 = v2 + 1;
            v1 = v1 + 112;
            v2 = v11;
        } while (v2 < (int32_t)a1->f0x278_32);
    }
    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v12 = 0;
    v13 = 0;
    do {
        v14 = *(ptr_u *)(v12 + a2->f0x0_64);
        if (v14 != NULL) {
            VCALL(v14, 155)(v14, a3 == 0) /* likely */;
        }
        v15 = v13 + 1;
        v12 = v12 + 8;
        v13 = v15;
    } while (v13 < (int32_t)a2->f0x8_32);
    return;
}
