/* prepare_from_text @ 0x1412a1960
 * name: prepare_from_text (string, likely)
 * source (likely, from 3 reporter calls): crypto\params_from_text.c:62-114
 * name from strings (likely, unique): "prepare_from_text" in crypto\params_from_text.c:62-114
 * 600 bytes, 41 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a1979 __chkstk
 *   0x1412a199b strncmp (import)
 *   0x1412a19c2 sub_141215d50
 *   0x1412a1a4f sub_1411f1920
 *   0x1412a1a67 sub_1411f1a40
 *   0x1412a1a79 sub_1411f1b40
 *   0x1412a1acb sub_141244d90
 *   0x1412a1ad2 sub_141244630
 *   0x1412a1ae9 sub_141214400
 *   0x1412a1af2 sub_1411f1920
 *   0x1412a1b0a sub_1411f1a40
 *   0x1412a1b24 sub_141214400
 *   0x1412a1b35 sub_141247480
 *   0x1412a1b45 sub_141214820
 *   0x1412a1b82 sub_1411f1920
 *   0x1412a1b9a sub_1411f1a40
 * structure: 22 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb9834 "hex"
 *   0x141fb9838 "prepare_from_text"
 *   0x141fb9850 "crypto\\params_from_text.c"
 * interface:
 *   signature: i32@rax prepare_from_text(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a1960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a1960_32) == 32, "");

struct s_141214400_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a1960 prepare_from_text (600 bytes)
// likely: the result (heuristic)
int32_t prepare_from_text(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint32_t v6, v8;
    struct s_1412a1960_32 *v7;
    uint64_t v9, v11, v12, v13, v14, v15, v16, v17;
    struct s_141214400_0 *v10;

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a9;
    v4 = (void *)a5;
    v5 = (void *)a6;
    __chkstk();
    v6 = (uint32_t)strncmp(a2, "hex", 3) /* likely */;
    *(uint32_u *)v5 = v6 == 0;
    if (v6 == 0) {
        a2 = a2 + 3;
    }
    v7 = (struct s_1412a1960_32 *)sub_141215d50(a1, a2);
    *(ptr_u *)v4 = v7;
    if (v3 != NULL) {
        *(uint32_u *)v3 = v7 != NULL;
    }
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x8_32;
    if (v8 == 0) {
        return 1;
    }
    if (v8 < 3) {
        if (*(uint32_u *)v5 == 0) {
            v9 = sub_141244630(v1, a3);
        } else {
            v9 = sub_141244d90(v1, a3);
        }
        if ((uint32_t)v9 == 0) {
            return 0;
        }
        v10 = *(ptr_u *)v1;
        if (v10 == NULL) {
            return 0;
        }
        if (v7->f0x8_32 == 2) {
            if ((uint32_t)sub_141214400(v10) != 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\params_from_text.c", 62, "prepare_from_text");
                v11 = 122;
                sub_1411f1b40(15, v11, 0) /* likely */;
                return 0;
            }
        }
        if (v7->f0x8_32 == 1) {
            if ((uint32_t)sub_141214400(*(uint64_u *)v1) != 0) {
                if ((uint32_t)sub_141247480(*(uint64_u *)v1, 1) == 0) {
                    return 0;
                }
            }
        }
        v12 = sub_141214820(*(uint64_u *)v1);
        v13 = (int32_t)v12;
        if (v7->f0x8_32 == 1 && ((uint8_t)v12 & 7) == 0) {
            v13 = v13 + 8;
        }
        *(uint64_u *)v2 = (v13 + 7) >> 3;
        v14 = v7->f0x18_64;
        if (v14 == 0) {
            return 1;
        }
        if (v13 <= v14 << 3) {
            *(uint64_u *)v2 = v14;
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\params_from_text.c", 104, "prepare_from_text");
        v11 = 116;
    } else {
        if (v8 != 4) {
            if (v8 != 5) {
                return 1;
            }
            if (*(uint32_u *)v5 == 0) {
                *(uint64_u *)v2 = a4;
                return 1;
            }
            v15 = 0xffffffffffffffff;
            do {
                v15 = v15 + 1;
            } while (*(uint8_t *)(a3 + v15) != 0);
            *(uint64_u *)v2 = v15 >> 1;
            return 1;
        }
        if (*(uint32_u *)v5 == 0) {
            v16 = 0xffffffffffffffff;
            for (;;) {
                v17 = v16 + 1;
                if (*(uint8_t *)(a3 + v17) != 0) {
                    v16 = v17;
                } else {
                    break;
                }
            }
            *(uint64_u *)v2 = v16 + 2;
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\params_from_text.c", 114, "prepare_from_text");
        v11 = 0x80106;
    }
    sub_1411f1b40(15, v11, 0) /* likely */;
    return 0;
}
