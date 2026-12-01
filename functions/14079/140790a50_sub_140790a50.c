/* sub_140790a50 @ 0x140790a50
 * 181 bytes, 14 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140790aa1 sub_1405b79a0
 *   0x140790aad sub_1405bb570
 *   0x140790add sub_140781960
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7d70 g_1424f7d70 read|write 8
 * interface:
 *   signature: void sub_140790a50(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406529b0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140790a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint64_t f0x3e8_64; /* pointer */
    uint32_t f0x3f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140790a50_0) == 1012, "");

struct s_140790a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140790a50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140790a50_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140790a50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140790a50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140790a50_33) == 136, "");

// 0x140790a50 sub_140790a50 (181 bytes)
// likely: that there is no result (heuristic)
void sub_140790a50(struct s_140790a50_0 *a1)
{
    uint64_t v1;
    int32_t v2, v6;
    struct s_140790a50_32 *v3;
    void *v4;
    struct s_140790a50_33 *v5;

    if ((int32_t)a1->f0x3f0_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x3e8_64);
        if (v3 == NULL) goto continue_b11;
        if (*(uint64_u *)&g_1424f7d70 == 0) {
            *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
            sub_1405bb570();
        }
        v4 = *(ptr_u *)&g_1424f7d70;
        if (v4 != NULL) {
            v5 = (struct s_140790a50_33 *)v3->f0x50_64;
            if (v5 == NULL) goto continue_b11;
            while (v5 != v4) {
                v5 = (struct s_140790a50_33 *)v5->f0x80_64;
                if (v5 == NULL) goto continue_b11;
            }
        }
        sub_140781960(v3);
    continue_b11:
        v6 = v2 + 1;
        v1 = v1 + 8;
        v2 = v6;
    } while (v2 < (int32_t)a1->f0x3f0_32);
    return;
}
