/* sub_141762b00 @ 0x141762b00
 * 372 bytes, 23 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141762b2e sub_14177a910
 *   0x141762b34 sub_141747170
 *   0x141762b42 (indirect)
 *   0x141762b61 (indirect)
 *   0x141762b7b (indirect)
 *   0x141762b95 (indirect)
 *   0x141762bad (indirect)
 *   0x141762bc2 sub_141778dd0
 *   0x141762bc8 sub_141747170
 *   0x141762bd6 (indirect)
 *   0x141762bf5 (indirect)
 *   0x141762c0f (indirect)
 *   0x141762c29 (indirect)
 *   0x141762c43 (indirect)
 *   0x141762c5d (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_141762b00(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141762a70_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141762b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* struct class_4538 * */
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64; /* struct s_14177a910_0 * */
    uint64_t f0x88_64; /* struct s_141778b20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141762b00_0) == 144, "");

struct s_14177a910_0; /* likely: accessed elsewhere (types.h) */

struct class_142072ed0; /* likely: a class, its layout is in types.h */

struct s_141778b20_0; /* likely: accessed elsewhere (types.h) */

// 0x141762b00 sub_141762b00 (372 bytes)
// likely: that there is no result (heuristic)
void sub_141762b00(struct s_141762b00_0 *a1)
{
    struct s_14177a910_0 *v1;
    void *v2, *v4, *v6, *v8, *v11, *v13, *v15, *v17, *v19, *v21;
    uint64_t v3, v5, v7, v12, v14, v16, v18, v20;
    struct class_142072ed0 *v9;
    struct s_141778b20_0 *v10;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (struct s_14177a910_0 *)a1->f0x80_64;
    if ((uint64_t)v1 >= 2) {
        sub_14177a910(v1);
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, v1) /* likely */;
        a1->f0x80_64 = 0;
    }
    v3 = a1->f0x40_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1425578d0;
        VCALL(v4, 5)(v4, v3) /* likely */;
        a1->f0x40_64 = 0;
    }
    v5 = a1->f0x38_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1425578d0;
        VCALL(v6, 5)(v6, v5) /* likely */;
        a1->f0x38_64 = 0;
    }
    v7 = a1->f0x30_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1425578d0;
        VCALL(v8, 5)(v8, v7) /* likely */;
        a1->f0x30_64 = 0;
    }
    v9 = (struct class_142072ed0 *)a1->f0x48_64;
    if (v9 != NULL) {
        v9->vt->vf0(v9, 1) /* likely */;
        a1->f0x48_64 = 0;
    }
    v10 = (struct s_141778b20_0 *)a1->f0x88_64;
    if (v10 != NULL) {
        sub_141778b20(v10);
        v11 = (void *)sub_141747170();
        VCALL(v11, 3)(v11, v10) /* likely */;
        a1->f0x88_64 = 0;
    }
    v12 = a1->f0x18_64;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_1425578d0;
        VCALL(v13, 5)(v13, v12) /* likely */;
        a1->f0x18_64 = 0;
    }
    v14 = a1->f0x78_64;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_1425578d0;
        VCALL(v15, 5)(v15, v14) /* likely */;
        a1->f0x78_64 = 0;
    }
    v16 = a1->f0x70_64;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_1425578d0;
        VCALL(v17, 5)(v17, v16) /* likely */;
        a1->f0x70_64 = 0;
    }
    v18 = a1->f0x10_64;
    if (v18 != 0) {
        v19 = *(ptr_u *)&g_1425578d0;
        VCALL(v19, 5)(v19, v18) /* likely */;
        a1->f0x10_64 = 0;
    }
    v20 = a1->f0x8_64;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_1425578d0;
        VCALL(v21, 5)(v21, v20) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
