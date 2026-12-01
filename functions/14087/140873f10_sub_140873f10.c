/* sub_140873f10 @ 0x140873f10
 * 347 bytes, 21 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140873f24 sub_140893e50
 *   0x140873f31 sub_140893e50
 *   0x140873f49 (indirect)
 *   0x140873f70 (indirect)
 *   0x140873fa9 (indirect)
 *   0x140873fc7 (indirect)
 *   0x140873ff5 (indirect)
 *   0x14087400e sub_14053af80
 *   0x14087401a sub_14053e2c0
 *   0x140874054 (indirect)
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 * interface:
 *   signature: void sub_140873f10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140434480_1 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_140873f10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140873f10_32 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873f10_0) == 153, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140873f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140873f10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873f10_32) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x140873f10 sub_140873f10 (347 bytes)
// likely: that there is no result (heuristic)
void sub_140873f10(struct s_140873f10_0 *a1)
{
    uint64_t v1, v2;
    bool v3;
    void *v4;
    struct class_141c4b790 *v5;
    struct s_140873f10_32 *v6;

    sub_140893e50(a1, 0);
    sub_140893e50(a1, 1);
    if ((a1->f0x98_8 & 1) == 0) {
        if ((uint32_t)VCALL(a1, 86)(a1) /* likely */ != 0) {
            a1 = NULL;
            v1 = 0;
            v2 = 0;
            goto L_b7;
        }
    }
    if (a1->f0x88_64 == 0) {
        a1 = NULL;
        v1 = 0;
        v2 = 0;
    } else {
        if ((a1->f0x98_8 & 1) != 0) {
            VCALL(a1, 82)(a1, 1) /* likely */;
        }
        v2 = a1->f0x90_64;
        a1->f0x90_64 = 0;
        v1 = a1->f0x88_64;
        a1->f0x88_64 = 0;
    }
L_b7:
    if (a1 == NULL) {
        return;
    }
    v3 = (uint32_t)VCALL(a1, 86)(a1) /* likely */ == 0;
    if (v3 || (a1->f0x98_8 & 1) == 0) {
        a1->f0x88_64 = v1;
        a1->f0x90_64 = v2;
        if (!v3) {
            VCALL(a1, 80)(a1) /* likely */;
        }
    } else {
        VCALL(a1, 82)(a1, 1) /* likely */;
        a1->f0x88_64 = v1;
        a1->f0x90_64 = v2;
        VCALL(a1, 80)(a1) /* likely */;
    }
    v4 = *(ptr_u *)&g_1424f66d0;
    if (v4 == NULL) {
        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
        sub_14053e2c0();
        v4 = *(ptr_u *)&g_1424f66d0;
        if (v4 == NULL) {
            v5 = *(ptr_u *)&g_1424fb470;
            v5->vt->vf21_DumpTempAllocsToFile(v5, a1) /* likely */;
            return;
        }
    }
    v6 = (struct s_140873f10_32 *)a1->f0x50_64;
    while (v6 != NULL) {
        if (v6 == v4) {
            v5 = *(ptr_u *)&g_1424fb470;
            v5->vt->vf21_DumpTempAllocsToFile(v5, a1) /* likely */;
            return;
        }
        v6 = (struct s_140873f10_32 *)v6->f0x80_64;
    }
    return;
}
