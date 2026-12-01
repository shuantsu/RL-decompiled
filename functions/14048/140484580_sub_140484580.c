/* sub_140484580 @ 0x140484580
 * 440 bytes, 26 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404845df (indirect)
 *   0x140484606 (indirect)
 *   0x14048462f (indirect)
 *   0x140484650 sub_14053af80
 *   0x14048465c sub_14053e2c0
 *   0x140484696 (indirect)
 *   0x1404846a5 sub_1417096b8
 *   0x1404846d4 memmove (import)
 *   0x1404846eb sub_1402d7bd0
 *   0x140484713 sub_140324c10
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 * interface:
 *   signature: void sub_140484580(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140468640_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140484580_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140484580_0) == 16, "");

struct s_140484580_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140484580_33 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140484580_32) == 24, "");

struct s_140484580_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140484580_34 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140484580_33) == 153, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140484580_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140484580_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140484580_34) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x140484580 sub_140484580 (440 bytes)
// likely: that there is no result (heuristic)
void sub_140484580(struct s_140484580_0 *a1, int32_t a2, uint64_t a3)
{
    int64_t v1, v3;
    int32_t v2;
    struct s_140484580_32 *v4;
    struct s_140484580_33 *v5, *v7, *v8, *v9;
    bool v6;
    void *v10;
    struct class_141c4b790 *v11, *v13;
    struct s_140484580_34 *v12;
    uint32_t v14;
    uint64_t v15, v16, v17;

    v1 = a2;
    v2 = v1 + a3;
    if (a2 < v2) {
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v3 << 3));
            if (v4 == NULL) goto continue_b18;
            v5 = (struct s_140484580_33 *)v4->f0x0_64;
            if (v5 != NULL) {
                v6 = (uint32_t)VCALL(v5, 86)(v5) /* likely */ == 0;
                if (!v6) {
                    v7 = (struct s_140484580_33 *)v4->f0x0_64;
                    if ((v7->f0x98_8 & 1) != 0) {
                        VCALL(v7, 82)(v7, 1) /* likely */;
                    }
                }
                *(uint64_u *)(v4->f0x0_64 + 136) = v4->f0x8_64;
                *(uint64_u *)(v4->f0x0_64 + 144) = v4->f0x10_64;
                if (!v6) {
                    v8 = (struct s_140484580_33 *)v4->f0x0_64;
                    VCALL(v8, 80)(v8) /* likely */;
                }
                v9 = (struct s_140484580_33 *)v4->f0x0_64;
                if (v9 == NULL) {
                    sub_14038f780();
                    goto continue_b18;
                }
                v10 = *(ptr_u *)&g_1424f66d0;
                if (v10 == NULL) {
                    *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                    sub_14053e2c0();
                    v10 = *(ptr_u *)&g_1424f66d0;
                    if (v10 == NULL) {
                        v11 = *(ptr_u *)&g_1424fb470;
                        v11->vt->vf21_DumpTempAllocsToFile(v11, v9) /* likely */;
                        sub_14038f780();
                        goto continue_b18;
                    }
                }
                v12 = (struct s_140484580_34 *)v9->f0x50_64;
                if (v12 == NULL) {
                    sub_14038f780();
                    goto continue_b18;
                }
                do {
                    if (v12 == v10) {
                        v13 = *(ptr_u *)&g_1424fb470;
                        v13->vt->vf21_DumpTempAllocsToFile(v13, v9) /* likely */;
                        goto L_b17;
                    }
                    v12 = (struct s_140484580_34 *)v12->f0x80_64;
                } while (v12 != NULL);
                sub_14038f780();
                goto continue_b18;
            }
        L_b17:
            sub_14038f780();
        continue_b18:
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    v14 = a1->f0x8_32 - a2;
    if (v14 != (uint32_t)a3) {
        v15 = a1->f0x0_64;
        memmove(v15 + (v1 << 3), v15 + ((int64_t)v2 << 3), (int64_t)(int32_t)(v14 - (uint32_t)a3) << 3) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - (uint32_t)a3;
    v16 = sub_1402d7bd0(a1->f0x8_32, a1->f0xc_32, 8);
    if ((uint32_t)v16 != a1->f0xc_32) {
        a1->f0xc_32 = v16;
        v17 = a1->f0x0_64;
        if (v17 != 0 || (int32_t)v16 >= 1) {
            a1->f0x0_64 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
        }
    }
    return;
}
