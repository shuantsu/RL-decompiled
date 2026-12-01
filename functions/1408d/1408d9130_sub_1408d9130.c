/* sub_1408d9130 @ 0x1408d9130
 * 365 bytes, 25 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d9197 sub_14053af80
 *   0x1408d91a3 sub_14053e2c0
 *   0x1408d91e0 (indirect)
 *   0x1408d91eb sub_1405d8450
 *   0x1408d9220 memmove (import)
 *   0x1408d923d sub_1402d7bd0
 *   0x1408d9269 sub_140324c10
 *   0x1408d9278 sub_140467140
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 * interface:
 *   signature: void sub_1408d9130(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408d9130_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408d9130_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9130_1) == 88, "");

struct s_1408d9130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1096];
    uint64_t f0x448_64; /* pointer */
    uint32_t f0x450_32;
    uint32_t f0x454_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9130_0) == 1112, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408d9130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408d9130_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9130_32) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

struct s_1408d9130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9130_33) == 656, "");

// 0x1408d9130 sub_1408d9130 (365 bytes)
// likely: that there is no result (heuristic)
void sub_1408d9130(struct s_1408d9130_0 *a1, struct s_1408d9130_1 *a2)
{
    int32_t v1, v4, v9, v11;
    void *v2, *v5;
    uint64_t v3, v10, v12;
    struct class_141c4b790 *v6, *v8;
    struct s_1408d9130_32 *v7;
    struct s_1408d9130_33 *v13;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x450_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x448_64;
    v3 = 0;
    while (*(uint64_u *)v2 != (uint64_t)a2) {
        v4 = (uint32_t)v3 + 1;
        if (v4 >= v1) {
            return;
        }
        v2 = v2 + 56;
        v3 = (uint32_t)v4;
    }
    v5 = *(ptr_u *)&g_1424f66d0;
    if (v5 == NULL) {
        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
        sub_14053e2c0();
        v5 = *(ptr_u *)&g_1424f66d0;
        if (v5 == NULL) {
            v6 = *(ptr_u *)&g_1424fb470;
            v6->vt->vf18_DumpTempAllocsToFile(v6) /* likely */;
            goto L_b14;
        }
    }
    v7 = (struct s_1408d9130_32 *)a2->f0x50_64;
    if (v7 != NULL) {
        while (v7 != v5) {
            v7 = (struct s_1408d9130_32 *)v7->f0x80_64;
            if (v7 == NULL) goto L_b14;
        }
        v8 = *(ptr_u *)&g_1424fb470;
        v8->vt->vf18_DumpTempAllocsToFile(v8) /* likely */;
    }
L_b14:
    sub_1405d8450(a2, 0) /* likely */;
    v9 = ~(uint32_t)v3 + a1->f0x450_32;
    if (v9 != 0) {
        v10 = a1->f0x448_64;
        memmove((uint64_t)(uint32_t)v3 * 56 + v10, (int64_t)(int32_t)(v3 + 1) * 56 + v10, (int64_t)v9 * 56, v10) /* likely */;
    }
    a1->f0x450_32 = a1->f0x450_32 - 1;
    v11 = (uint32_t)sub_1402d7bd0(a1->f0x450_32, a1->f0x454_32, 56);
    if ((uint32_t)v11 != a1->f0x454_32) {
        a1->f0x454_32 = v11;
        v12 = a1->f0x448_64;
        if (v12 != 0 || v11 >= 1) {
            a1->f0x448_64 = sub_140324c10(v12, (uint32_t)(v11 * 56), 8) /* likely */;
        }
    }
    v13 = (struct s_1408d9130_33 *)sub_140467140(a2);
    if (v13 != NULL) {
        v13->f0x288_64 = 0;
    }
    return;
}
