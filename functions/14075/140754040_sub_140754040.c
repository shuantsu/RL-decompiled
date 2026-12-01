/* sub_140754040 @ 0x140754040
 * 267 bytes, 20 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075408c sub_140575a20
 *   0x140754098 sub_140577c20
 *   0x1407540dd sub_140575a20
 *   0x1407540e9 sub_140577c20
 * structure: 13 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7280 g_1424f7280 read|write 8
 * interface:
 *   signature: i64@rax sub_140754040(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c251e0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

struct s_140754040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140754040_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140754040_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140754040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140754040_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140754040_33) == 136, "");

// 0x140754040 sub_140754040 (267 bytes)
// likely: the result (heuristic)
void *sub_140754040(struct class_141c251e0 *a1)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    struct s_140754040_32 *v4;
    struct s_140754040_33 *v5, *v7;
    int32_t v6;

    if ((int32_t)a1->f0x78_32 < 1) {
        return NULL;
    }
    v1 = 0;
    v2 = *(ptr_u *)&g_1424f7280;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v1 + a1->f0x70_64);
        if (v4 == NULL) goto continue_b8;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f7280 = sub_140575a20(u"Engine");
            sub_140577c20();
            v2 = *(ptr_u *)&g_1424f7280;
            if (v2 == NULL) goto L_b11;
        }
        v5 = (struct s_140754040_33 *)v4->f0x50_64;
        if (v5 == NULL) goto continue_b8;
        do {
            if (v5 == v2) {
                if (v2 != NULL) goto L_b12;
                goto L_b11;
            }
            v5 = (struct s_140754040_33 *)v5->f0x80_64;
        } while (v5 != NULL);
    continue_b8:
        v6 = v3 + 1;
        if (v6 >= (int32_t)a1->f0x78_32) {
            v4 = NULL;
            break;
        }
        v1 = v1 + 8;
        v3 = v6;
    }
    return (void *)v4;
L_b11:
    *(uint64_u *)&g_1424f7280 = sub_140575a20(u"Engine");
    sub_140577c20();
    v2 = *(ptr_u *)&g_1424f7280;
    if (v2 == NULL) {
        return (void *)v4;
    }
L_b12:
    v7 = (struct s_140754040_33 *)v4->f0x50_64;
    if (v7 == NULL) {
        return NULL;
    }
    do {
        if (v7 == v2) {
            return (void *)v4;
        }
        v7 = (struct s_140754040_33 *)v7->f0x80_64;
    } while (v7 != NULL);
    return NULL;
}
