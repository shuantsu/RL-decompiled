/* sub_1406630f0 @ 0x1406630f0
 * 371 bytes, 18 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140663132 sub_1404267a0
 *   0x1406631a3 memmove (import)
 *   0x1406631c0 sub_1402d7bd0
 *   0x1406631ef sub_140324c10
 *   0x14066324c sub_1403a9c70
 *   0x14066325f (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc620 g_1424fc620 read 8
 * interface:
 *   signature: void sub_1406630f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406630f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406630f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* pointer */
    uint32_t f0x270_32;
    uint32_t f0x274_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406630f0_0) == 632, "");

struct s_1406630f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1406630f0_33 * */
    uint8_t _pad_0x58[816];
    uint32_t f0x388_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406630f0_32) == 908, "");

struct s_1406630f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406630f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406630f0_33) == 136, "");

// 0x1406630f0 sub_1406630f0 (371 bytes)
// likely: that there is no result (heuristic)
void sub_1406630f0(struct s_1406630f0_0 *a1)
{
    int32_t v1, v9, v13;
    uint64_t v2, v4, v6, v7, v10, v11, v12;
    struct s_1406630f0_32 *v3;
    struct s_1406630f0_33 *v5;
    uint32_t v8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)a1->f0x270_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v2 + a1->f0x268_64);
        if (v3 != NULL) {
            v4 = sub_1404267a0();
            if (v4 != 0) {
                v5 = (struct s_1406630f0_33 *)v3->f0x50_64;
                if (v5 == NULL) goto L_b8;
                while ((uint64_t)v5 != v4) {
                    v5 = (struct s_1406630f0_33 *)v5->f0x80_64;
                    if (v5 == NULL) goto L_b8;
                }
            }
            v6 = *(uint64_u *)&g_1424fc620;
            shadow_0 = ~(v3->f0x388_32 >> 1) & 1;
            v7 = *(uint64_u *)(v3->f0x0_64 + 536);
            ((fn_t)v7)(v3, sub_1403a9c70(v3, v6, 0), &shadow_0, 0) /* likely */;
            v8 = v1;
            goto continue_b14;
        }
    L_b8:
        v2 = v2 - 24;
        v8 = v1 - 1;
        v9 = a1->f0x270_32 + ~v1;
        if (v9 != 0) {
            v10 = a1->f0x268_64;
            memmove(v10 + (int64_t)v1 * 24, v10 + (int64_t)(v1 + 1) * 24, (int64_t)v9 * 24, v10) /* likely */;
        }
        a1->f0x270_32 = a1->f0x270_32 - 1;
        v11 = sub_1402d7bd0(a1->f0x270_32, a1->f0x274_32, 24);
        if ((uint32_t)v11 == a1->f0x274_32) goto continue_b14;
        a1->f0x274_32 = v11;
        v12 = a1->f0x268_64;
        if (v12 != 0 || (int32_t)v11 >= 1) {
            a1->f0x268_64 = sub_140324c10(v12, (uint32_t)(v11 * 3) << 3, 8) /* likely */;
        }
    continue_b14:
        v13 = v8 + 1;
        v1 = v13;
        v2 = v2 + 24;
    } while (v1 < (int32_t)a1->f0x270_32);
    return;
}
