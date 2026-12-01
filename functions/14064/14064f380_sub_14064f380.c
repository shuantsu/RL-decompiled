/* sub_14064f380 @ 0x14064f380
 * 166 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064f3ac sub_1406b8c00
 *   0x14064f3b8 sub_1406bc870
 *   0x14064f3f7 sub_14095c7f0
 *   0x14064f416 sub_140753a10
 * structure: 7 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14064f380(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14064f380_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14064f380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_14064f380_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f380_0) == 312, "");

struct s_14064f380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14064f380_33 * */
    uint8_t _pad_0x58[2564];
    uint8_t f0xa5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f380_32) == 2653, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14064f380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14064f380_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f380_33) == 136, "");

struct s_14095c7f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14064f380_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f380_34) == 1004, "");

// 0x14064f380 sub_14064f380 (166 bytes)
// likely: that there is no result (heuristic)
void sub_14064f380(struct s_14064f380_0 *a1)
{
    struct s_14064f380_32 *v1;
    void *v2;
    struct s_14064f380_33 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424fb838;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
            sub_1406bc870();
            v2 = *(ptr_u *)&g_1424fb838;
            if (v2 == NULL) goto L_b7;
        }
        v3 = (struct s_14064f380_33 *)v1->f0x50_64;
        if (v3 == NULL) goto L_b8;
        while (v3 != v2) {
            v3 = (struct s_14064f380_33 *)v3->f0x80_64;
            if (v3 == NULL) goto L_b8;
        }
    L_b7:
        if ((v1->f0xa5c_8 & 0x20) != 0) {
            return;
        }
    }
L_b8:
    sub_14095c7f0(*(uint64_u *)&g_1424ffc98, 0);
    v4 = a1->f0x130_64 + 1000;
    *(uint32_u *)v4 = *(uint32_u *)v4 | 0x80;
    sub_140753a10(a1->f0x130_64, 0);
    return;
}
