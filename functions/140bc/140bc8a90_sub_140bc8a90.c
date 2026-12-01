/* sub_140bc8a90 @ 0x140bc8a90
 * 600 bytes, 39 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc8b1c sub_140bcb590
 *   0x140bc8b4f sub_140bc94f0
 *   0x140bc8c10 memmove (import)
 *   0x140bc8c5a sub_140bc6d50
 *   0x140bc8c68 sub_140bc4030
 *   0x140bc8c94 sub_1402d7bd0
 *   0x140bc8cbc sub_140324c10
 *   0x140bc8cd6 sub_140bc0b10
 * structure: 22 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bc8a90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bbf580_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140bc8a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bc8a90_0 * */
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc8a90_0) == 152, "");

// 0x140bc8a90 sub_140bc8a90 (600 bytes)
// likely: that there is no result (heuristic)
void sub_140bc8a90(struct s_140bc8a90_0 *a1, struct s_140bc8a90_0 *a2, uint64_t a3)
{
    struct s_140bc8a90_0 *v1, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v19;
    bool v2;
    int32_t v10, v11, v14, v17, v20, v21, v22;
    int64_t v12;
    uint32_t v13, v15;
    void *v16;
    uint64_t v18, v23, v24;

    v1 = (struct s_140bc8a90_0 *)a1->f0x80_64;
    if (a2 == v1) {
        return;
    }
    v2 = a2 == NULL;
    if (v2) {
        v3 = NULL;
        v4 = NULL;
    } else {
        v5 = a2;
        do {
            if (v5 == a1) {
                return;
            }
            v5 = (struct s_140bc8a90_0 *)v5->f0x80_64;
        } while (v5 != NULL);
        v3 = a2;
        v4 = a2;
        for (;;) {
            v6 = a1;
            do {
                if (v6 == v3) goto break_b10;
                v6 = (struct s_140bc8a90_0 *)v6->f0x80_64;
            } while (v6 != NULL);
            v3 = (struct s_140bc8a90_0 *)v3->f0x80_64;
            if (v3 == NULL) {
                v4 = NULL;
                break;
            }
            v4 = v3;
        }
    }
break_b10:
    if (v1 != NULL) {
        sub_140bcb590(a1);
        if (v2) {
            sub_140bc94f0(a1, v3, a3);
        } else {
            v7 = (struct s_140bc8a90_0 *)a1->f0x80_64;
            if (v7 == NULL) {
                sub_140bc94f0(a1, v3, a3);
            } else {
                v8 = a2;
                while (v8 != v7) {
                    v8 = (struct s_140bc8a90_0 *)v8->f0x80_64;
                    if (v8 == NULL) {
                        sub_140bc94f0(a1, v3, a3);
                        break;
                    }
                }
            }
        }
        v9 = (struct s_140bc8a90_0 *)a1->f0x80_64;
        v10 = v9->f0x90_32;
        if (v10 != 0) {
            v11 = 0;
            v12 = 0;
            v13 = *(uint64_u *)v9->f0x88_64 != (uint64_t)a1;
            v14 = 0;
            do {
                v12 = v12 + 1;
                v15 = v11 + 1;
                if (v12 < v10) {
                    v16 = (void *)(v9->f0x88_64 + (v12 << 3));
                    while (v13 == (*(uint64_u *)v16 != (uint64_t)a1)) {
                        v15 = v15 + 1;
                        v12 = v12 + 1;
                        if (v12 >= v10) break;
                        v16 = v16 + 8;
                    }
                }
                v17 = v15 - v11;
                if (v13 == 0) goto continue_b27;
                if (v14 != v11) {
                    v18 = v9->f0x88_64;
                    memmove(v18 + ((int64_t)v14 << 3), v18 + ((int64_t)v11 << 3), (int64_t)v17 << 3) /* likely */;
                }
                v14 = v14 + v17;
            continue_b27:
                v11 = v15;
                v13 = v13 ^ 1;
            } while (v12 < v10);
            v9->f0x90_32 = v14;
            v3 = v4;
        }
    }
    a1->f0x80_64 = (uint64_t)a2;
    if (v2) {
        sub_140bc0b10();
        return;
    }
    sub_140bc6d50(a1);
    sub_140bc4030(a1, v3, a3);
    v19 = (struct s_140bc8a90_0 *)a1->f0x80_64;
    v20 = v19->f0x90_32;
    v21 = v19->f0x94_32;
    v22 = v20 + 1;
    v19->f0x90_32 = v22;
    if (v22 > v21) {
        v23 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v21, 8);
        v19->f0x94_32 = v23;
        v24 = v19->f0x88_64;
        if (v24 != 0 || (int32_t)v23 >= 1) {
            v19->f0x88_64 = sub_140324c10(v24, (uint32_t)(v23 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v19->f0x88_64 + ((int64_t)v20 << 3)) = a1;
    sub_140bc0b10();
    return;
}
