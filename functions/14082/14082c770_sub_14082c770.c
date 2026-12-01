/* sub_14082c770 @ 0x14082c770
 * 126 bytes, 11 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082c798 sub_140ce9770
 *   0x14082c7a4 sub_140cee020
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca7de0 u"GFxUI"
 * globals:
 *   0x14250b940 g_14250b940 read|write 8
 * interface:
 *   signature: void sub_14082c770(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14082c770_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14082c770_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14082c770_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c770_1) == 88, "");

struct s_14082c770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* struct s_14082c770_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c770_0) == 392, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14082c770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14082c770_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c770_32) == 136, "");

// 0x14082c770 sub_14082c770 (126 bytes)
// likely: that there is no result (heuristic)
void sub_14082c770(struct s_14082c770_0 *a1, struct s_14082c770_1 *a2)
{
    void *v1;
    struct s_14082c770_32 *v2;

    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_14250b940;
    if (v1 == NULL) {
        *(uint64_u *)&g_14250b940 = sub_140ce9770(u"GFxUI");
        sub_140cee020();
        v1 = *(ptr_u *)&g_14250b940;
        if (v1 == NULL) {
            a1->f0x180_64 = (uint64_t)a2;
            return;
        }
    }
    v2 = (struct s_14082c770_32 *)a2->f0x50_64;
    if (v2 != NULL) {
        do {
            if (v2 == v1) {
                a1->f0x180_64 = (uint64_t)a2;
                return;
            }
            v2 = (struct s_14082c770_32 *)v2->f0x80_64;
        } while (v2 != NULL);
        return;
    }
    return;
}
