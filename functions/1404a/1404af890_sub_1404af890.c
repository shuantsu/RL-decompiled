/* sub_1404af890 @ 0x1404af890
 * 562 bytes, 25 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404af8b1 sub_140393c60
 *   0x1404af8d5 sub_1403adea0
 *   0x1404af8f9 sub_140396550
 *   0x1404af92c _isnan (import)
 *   0x1404af939 _finite (import)
 *   0x1404af95f sub_1403adea0
 *   0x1404af983 sub_140396550
 *   0x1404af98e sub_1404b3770
 *   0x1404af9da sub_140324c10
 *   0x1404af9fd memcpy (import)
 *   0x1404afa2c sub_140324c10
 *   0x1404afa4f memcpy (import)
 *   0x1404afa5f sub_1403c4d50
 *   0x1404afa85 sub_1403963c0
 *   0x1404afa9a sub_140324820
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ba8dd8 u"READ DOUBLE: %f"
 *   0x141ba8e00 u"FJsonStructReader - Invalid number '%f', defaulting to 0.0"
 *   0x141ba8e80 u"FJsonStructReader - cannot write float values to properties ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i32@rax sub_1404af890(i64 a0@rcx, f64 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404ad1a0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1404af890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1404af890_33 * */
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404af890_0) == 56, "");

struct s_1404af890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404af890_32) == 10216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1404af890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1404af890_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404af890_33) == 88, "");

struct s_1404af890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404af890_34) == 492, "");

struct s_1404af890_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404af890_35) == 10216, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404af890 sub_1404af890 (562 bytes)
// likely: the result (heuristic)
int32_t sub_1404af890(struct s_1404af890_0 *a1, double a2)
{
    uint64_t v1, v4, v6, v8, v10;
    struct s_1404af890_33 *v2;
    uint32_t v3;
    int32_t v5, v7;
    double v9;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = sub_140393c60();
    if (*(uint32_u *)v1 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"READ DOUBLE: %f", a2) /* likely */;
    } else if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"READ DOUBLE: %f", a2) /* likely */;
    }
    v2 = (struct s_1404af890_33 *)a1->f0x18_64;
    if (v2 == NULL || (*(uint32_u *)(v2->f0x50_64 + 488) & 0x100) == 0) {
        if (a1->f0x34_32 != 0) {
            a1->f0x30_32 = a1->f0x30_32 + 1;
            return 1;
        }
        if (v2 != NULL) {
            if (v2->f0x38_32 != -1) {
                sub_1403c4d50((void *)v2 + 72, &local_38);
                v3 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v4 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v4;
                v5 = *(uint32_u *)local_30;
                if (v5 == 0) {
                    v3 = v5;
                } else {
                    memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
                    v3 = *(uint32_u *)local_30;
                }
            }
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 5;
            *(uint32_u *)&local_30[4] = 5;
            v6 = sub_140324c10(v2, 10, 8) /* likely */;
            local_38 = v6;
            v7 = *(uint32_u *)local_30;
            if (v7 == 0) {
                v3 = v7;
            } else {
                memcpy(v6, u"None", (int64_t)v7 << 1) /* likely */;
                v3 = *(uint32_u *)local_30;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FJsonStructReader - cannot write float values to properties of type %s", v3 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_30 = 0;
        v8 = local_38;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
    } else {
        if ((uint32_t)_isnan(v2) /* likely */ == 0) {
            if ((uint32_t)_finite(v_fconvert32to64x2((uint64_t)as_u32((float)a2))) /* likely */ != 0) {
                v9 = a2;
                goto L_b11;
            }
        }
        if (*(uint32_u *)v1 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"FJsonStructReader - Invalid number '%f', defaulting to 0.0", a2) /* likely */;
            v9 = 0.0;
        } else {
            if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) == 0) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"FJsonStructReader - Invalid number '%f', defaulting to 0.0", a2) /* likely */;
            }
            v9 = 0.0;
        }
    L_b11:
        v10 = sub_1404b3770(a1);
        if (v10 != 0) {
            *(float_u *)v10 = (float)v9;
        }
    }
    a1->f0x30_32 = a1->f0x30_32 + 1;
    return 1;
}
