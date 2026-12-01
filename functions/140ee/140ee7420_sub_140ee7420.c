/* sub_140ee7420 @ 0x140ee7420
 * 383 bytes, 31 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee745e sub_140f49810
 *   0x140ee7482 sub_140f4a310
 *   0x140ee74fc sub_1408d9130
 *   0x140ee750a sub_14086f180
 *   0x140ee754c sub_140324c10
 *   0x140ee7583 sub_140324c10
 * structure: 19 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f1f18 g_1424f1f18 read 8
 *   0x1424f1f20 g_1424f1f20 read 4
 * interface:
 *   signature: void sub_140ee7420(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec22e0; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0xf8_32, f0xfc_32, f0x100_64, f0x108_32, f0x10c_32, f0x110_64 */

struct s_140ee7420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ee7420_33 * */
    uint8_t _pad_0x58[536];
    uint64_t f0x270_64; /* struct s_1408d9130_0 * */
    uint8_t _pad_0x278[1408];
    uint64_t f0x7f8_64; /* struct s_1408d9130_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7420_32) == 2048, "");

struct s_140ee7420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ee7420_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7420_33) == 136, "");

struct s_1408d9130_0; /* likely: accessed elsewhere (types.h) */

struct s_14086f180_1; /* likely: accessed elsewhere (types.h) */

// 0x140ee7420 sub_140ee7420 (383 bytes)
// likely: that there is no result (heuristic)
void sub_140ee7420(struct class_141ec22e0 *a1)
{
    int32_t v1, v11;
    struct s_140ee7420_32 *v2;
    uint64_t v3, v6, v9, v12, v13;
    struct s_1408d9130_0 *v4;
    struct s_140ee7420_33 *v5, *v7;
    int64_t v8;
    struct s_14086f180_1 *v10;

    v1 = a1->f0xf8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140ee7420_32 *)a1->f0x110_64;
    if (v2 != NULL) {
        v3 = sub_140f49810();
        if (v3 == 0) {
            v4 = (struct s_1408d9130_0 *)v2->f0x270_64;
        } else {
            v5 = (struct s_140ee7420_33 *)v2->f0x50_64;
            while (v5 != NULL) {
                if ((uint64_t)v5 == v3) {
                    v4 = (struct s_1408d9130_0 *)v2->f0x270_64;
                    goto L_b13;
                }
                v5 = (struct s_140ee7420_33 *)v5->f0x80_64;
            }
            v6 = sub_140f4a310();
            if (v6 == 0) {
                v4 = (struct s_1408d9130_0 *)v2->f0x7f8_64;
            } else {
                v7 = (struct s_140ee7420_33 *)v2->f0x50_64;
                while (v7 != NULL) {
                    if ((uint64_t)v7 == v6) {
                        v4 = (struct s_1408d9130_0 *)v2->f0x7f8_64;
                        goto L_b13;
                    }
                    v7 = (struct s_140ee7420_33 *)v7->f0x80_64;
                }
                v4 = NULL;
            }
        }
    L_b13:
        if (v1 >= 1) {
            v8 = 0;
            do {
                v9 = v8 << 3;
                v10 = *(ptr_u *)(a1->f0xf0_64 + v9);
                v11 = *(uint32_u *)(a1->f0x100_64 + v9);
                if (v11 >= 0 && v11 < *(int32_u *)&g_1424f1f20) {
                    if (*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)v11 << 3)) != 0) {
                        if (v4 == NULL) goto continue_b21;
                        sub_1408d9130(v4, v10);
                        goto continue_b21;
                    }
                }
                sub_14086f180(a1->f0x110_64, v10);
            continue_b21:
                v8 = v8 + 1;
            } while (v8 < v1);
        }
    }
    a1->f0xf8_32 = 0;
    if (a1->f0xfc_32 != 0) {
        a1->f0xfc_32 = 0;
        v12 = a1->f0xf0_64;
        if (v12 != 0) {
            a1->f0xf0_64 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    }
    a1->f0x108_32 = 0;
    if (a1->f0x10c_32 != 0) {
        a1->f0x10c_32 = 0;
        v13 = a1->f0x100_64;
        if (v13 != 0) {
            a1->f0x100_64 = sub_140324c10(v13, 0, 8) /* likely */;
        }
    }
    return;
}
