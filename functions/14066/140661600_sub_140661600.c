/* sub_140661600 @ 0x140661600
 * 195 bytes, 12 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14066162f sub_140828c10
 *   0x14066163b sub_140829110
 *   0x140661674 sub_1409d60f0
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424feba8 g_1424feba8 read|write 8
 * interface:
 *   signature: void sub_140661600(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140661600_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140661600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64; /* struct s_140661600_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661600_0) == 1152, "");

struct s_140661600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140661600_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661600_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140661600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140661600_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661600_33) == 136, "");

struct s_140661600_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661600_34) == 1108, "");

// 0x140661600 sub_140661600 (195 bytes)
// likely: that there is no result (heuristic)
void sub_140661600(struct s_140661600_0 *a1, uint32_t a2)
{
    struct s_140661600_32 *v1;
    void *v2;
    struct s_140661600_33 *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (struct s_140661600_32 *)a1->f0x478_64;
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
    v3 = (struct s_140661600_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_140661600_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
L_b7:
    if ((uint32_t)sub_1409d60f0(v1) == 0) {
        v4 = *(uint64_u *)&g_1424fb810 + 1104;
        v5 = *(uint32_u *)v4;
        if (!((v5 >> 8) & 1)) {
            *(uint32_u *)v4 = (((a2 << 7) ^ v5) & 0x80) ^ v5;
            return;
        }
        *(uint32_u *)v4 = v5 & 0xffffff7f;
    }
    return;
}
