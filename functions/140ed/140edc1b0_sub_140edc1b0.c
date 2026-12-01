/* sub_140edc1b0 @ 0x140edc1b0
 * 302 bytes, 23 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edc1c6 (indirect)
 *   0x140edc1df sub_1408db2a0
 *   0x140edc1eb sub_1408ddd90
 *   0x140edc273 sub_14053af80
 *   0x140edc27f sub_14053e2c0
 *   0x140edc2b6 sub_140edc1b0
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424ff820 g_1424ff820 read|write 8
 * interface:
 *   signature: void sub_140edc1b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140edc1b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140edc1b0_32 * */
    uint8_t _pad_0x58[1008];
    uint64_t f0x448_64; /* pointer */
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edc1b0_0) == 1108, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140edc1b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140edc1b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edc1b0_32) == 136, "");

struct s_140edc1b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140edc1b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edc1b0_33) == 88, "");

struct s_140edc1b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140edc1b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edc1b0_34) == 136, "");

// 0x140edc1b0 sub_140edc1b0 (302 bytes)
// likely: that there is no result (heuristic)
void sub_140edc1b0(struct s_140edc1b0_0 *a1)
{
    void *v1, *v6;
    struct s_140edc1b0_32 *v2;
    uint64_t v3;
    int32_t v4, v8;
    struct s_140edc1b0_33 *v5;
    struct s_140edc1b0_34 *v7;

    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 157)(a1, 0) /* likely */;
    v1 = *(ptr_u *)&g_1424ff820;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
        sub_1408ddd90();
        v1 = *(ptr_u *)&g_1424ff820;
        if (v1 == NULL) goto L_b8;
    }
    v2 = (struct s_140edc1b0_32 *)a1->f0x50_64;
    if (v2 == NULL) {
        return;
    }
    while (v2 != v1) {
        v2 = (struct s_140edc1b0_32 *)v2->f0x80_64;
        if (v2 == NULL) {
            return;
        }
    }
L_b8:
    if ((int32_t)a1->f0x450_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + a1->f0x448_64);
        if (v5 != NULL) {
            v6 = *(ptr_u *)&g_1424f66d0;
            if (v6 == NULL) {
                *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                sub_14053e2c0();
                v6 = *(ptr_u *)&g_1424f66d0;
                if (v6 == NULL) goto continue_b18;
            }
            v7 = (struct s_140edc1b0_34 *)v5->f0x50_64;
            if (v7 == NULL) {
                v5 = NULL;
            } else {
                while (v7 != v6) {
                    v7 = (struct s_140edc1b0_34 *)v7->f0x80_64;
                    if (v7 == NULL) {
                        v5 = NULL;
                        break;
                    }
                }
            }
        }
    continue_b18:
        sub_140edc1b0(v5) /* likely */;
        v8 = v4 + 1;
        v3 = v3 + 56;
        v4 = v8;
    } while (v4 < (int32_t)a1->f0x450_32);
    return;
}
