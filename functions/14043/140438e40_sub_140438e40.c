/* sub_140438e40 @ 0x140438e40
 * 238 bytes, 15 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140438e5c (indirect)
 *   0x140438e83 (indirect)
 *   0x140438eac (indirect)
 *   0x140438ecd sub_14053af80
 *   0x140438ed9 sub_14053e2c0
 *   0x140438f1c (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 * interface:
 *   signature: void sub_140438e40(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140438e40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140438e40_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140438e40_0) == 24, "");

struct s_140438e40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140438e40_33 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140438e40_32) == 153, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140438e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140438e40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140438e40_33) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x140438e40 sub_140438e40 (238 bytes)
// likely: that there is no result (heuristic)
void sub_140438e40(struct s_140438e40_0 *a1)
{
    struct s_140438e40_32 *v1, *v3, *v4, *v5;
    bool v2;
    void *v6;
    struct class_141c4b790 *v7;
    struct s_140438e40_33 *v8;

    v1 = (struct s_140438e40_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)VCALL(v1, 86)(v1) /* likely */ == 0;
    if (!v2) {
        v3 = (struct s_140438e40_32 *)a1->f0x0_64;
        if ((v3->f0x98_8 & 1) != 0) {
            VCALL(v3, 82)(v3, 1) /* likely */;
        }
    }
    *(uint64_u *)(a1->f0x0_64 + 136) = a1->f0x8_64;
    *(uint64_u *)(a1->f0x0_64 + 144) = a1->f0x10_64;
    if (!v2) {
        v4 = (struct s_140438e40_32 *)a1->f0x0_64;
        VCALL(v4, 80)(v4) /* likely */;
    }
    v5 = (struct s_140438e40_32 *)a1->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = *(ptr_u *)&g_1424f66d0;
    if (v6 == NULL) {
        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
        sub_14053e2c0();
        v6 = *(ptr_u *)&g_1424f66d0;
        if (v6 == NULL) {
            v7 = *(ptr_u *)&g_1424fb470;
            v7->vt->vf21_DumpTempAllocsToFile(v7, v5) /* likely */;
            return;
        }
    }
    v8 = (struct s_140438e40_33 *)v5->f0x50_64;
    if (v8 != NULL) {
        do {
            if (v8 == v6) {
                v7 = *(ptr_u *)&g_1424fb470;
                v7->vt->vf21_DumpTempAllocsToFile(v7, v5) /* likely */;
                return;
            }
            v8 = (struct s_140438e40_33 *)v8->f0x80_64;
        } while (v8 != NULL);
        return;
    }
    return;
}
