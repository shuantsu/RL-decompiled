/* sub_140877320 @ 0x140877320
 * 283 bytes, 18 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14087735b sub_140ba54e0
 *   0x140877367 sub_140ba6e70
 *   0x1408773b0 memcpy (import)
 *   0x1408773e5 sub_140ba54e0
 *   0x1408773f1 sub_140ba6e70
 *   0x140877430 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x14250a6c8 g_14250a6c8 read|write 8
 * interface:
 *   signature: i64@rax sub_140877320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140877320_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140877320_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140877320_1) == 16, "");

struct s_140877320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64; /* struct s_140877320_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140877320_0) == 1152, "");

struct s_140877320_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140877320_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140877320_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140877320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140877320_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140877320_33) == 136, "");

// 0x140877320 sub_140877320 (283 bytes)
// likely: the result (heuristic)
struct s_140877320_1 *sub_140877320(struct s_140877320_0 *a1, struct s_140877320_1 *a2)
{
    struct s_140877320_32 *v1, *v4;
    void *v2;
    struct s_140877320_33 *v3, *v5;

    v1 = (struct s_140877320_32 *)a1->f0x478_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14250a6c8;
        if (v2 == NULL) {
            *(uint64_u *)&g_14250a6c8 = sub_140ba54e0(u"Engine");
            sub_140ba6e70();
            v2 = *(ptr_u *)&g_14250a6c8;
            if (v2 == NULL) goto L_b8;
        }
        v3 = (struct s_140877320_33 *)v1->f0x50_64;
        if (v3 == NULL) goto L_b6;
        while (v3 != v2) {
            v3 = (struct s_140877320_33 *)v3->f0x80_64;
            if (v3 == NULL) goto L_b6;
        }
    L_b8:
        v4 = (struct s_140877320_32 *)a1->f0x478_64;
        if (v4 == NULL) {
            VCALL(v4, 79)(v4, a2, 0) /* likely */;
            return a2;
        }
        if (v2 == NULL) {
            *(uint64_u *)&g_14250a6c8 = sub_140ba54e0(u"Engine");
            sub_140ba6e70();
            v2 = *(ptr_u *)&g_14250a6c8;
            if (v2 == NULL) {
                VCALL(v4, 79)(v4, a2, 0) /* likely */;
                return a2;
            }
        }
        v5 = (struct s_140877320_33 *)v4->f0x50_64;
        while (v5 != NULL) {
            if (v5 == v2) {
                VCALL(v4, 79)(v4, a2, 0) /* likely */;
                return a2;
            }
            v5 = (struct s_140877320_33 *)v5->f0x80_64;
        }
        v4 = NULL;
        VCALL(v4, 79)(v4, a2, 0) /* likely */;
        return a2;
    }
L_b6:
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
