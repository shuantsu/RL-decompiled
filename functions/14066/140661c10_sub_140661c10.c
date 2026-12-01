/* sub_140661c10 @ 0x140661c10
 * 159 bytes, 11 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140661c3b sub_140828c10
 *   0x140661c47 sub_140829110
 *   0x140661c9e (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424feba8 g_1424feba8 read|write 8
 * interface:
 *   signature: void sub_140661c10(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140661c10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140661c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64; /* struct s_140661c10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661c10_0) == 1152, "");

struct s_140661c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140661c10_33 * */
    uint8_t _pad_0x58[112];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64; /* struct s_140661c10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661c10_32) == 216, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140661c10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140661c10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661c10_33) == 136, "");

struct s_140661c10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661c10_34) == 120, "");

// 0x140661c10 sub_140661c10 (159 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140661c10(struct s_140661c10_0 *a1, uint32_t a2)
{
    struct s_140661c10_32 *v1;
    void *v2, *v5;
    struct s_140661c10_33 *v3;
    struct s_140661c10_34 *v4;

    v1 = (struct s_140661c10_32 *)a1->f0x478_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1424feba8;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424feba8 = sub_140828c10(u"Engine");
        sub_140829110();
        v2 = *(ptr_u *)&g_1424feba8;
        if (v2 == NULL) goto L_b7;
    }
    v3 = (struct s_140661c10_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_140661c10_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
L_b7:
    v4 = (struct s_140661c10_34 *)v1->f0xd0_64;
    if (v4 != NULL) {
        v5 = (void *)v4->f0x70_64;
        if (v5 != NULL) {
            VCALL(v5, 36)(v5, v1->f0xc8_32, a2) /* likely */;
        }
    }
    return;
}
