/* sub_140df8de0 @ 0x140df8de0
 * 366 bytes, 23 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df8e17 (indirect)
 *   0x140df8e2c (indirect)
 *   0x140df8e53 (indirect)
 *   0x140df8e8c (indirect)
 *   0x140df8eaa (indirect)
 *   0x140df8ed8 (indirect)
 *   0x140df8ef1 sub_14053af80
 *   0x140df8efd sub_14053e2c0
 *   0x140df8f37 (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 * interface:
 *   signature: void sub_140df8de0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df8de0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140df8de0_32 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8de0_0) == 153, "");

struct s_140df8de0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8de0_1) == 48, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140df8de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140df8de0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8de0_32) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x140df8de0 sub_140df8de0 (366 bytes)
// likely: that there is no result (heuristic)
void sub_140df8de0(struct s_140df8de0_0 *a1, struct s_140df8de0_1 *a2)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4;
    bool v5;
    struct class_141c4b790 *v7;
    struct s_140df8de0_32 *v8;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if ((a1->f0x98_8 & 1) == 0) {
        if ((uint32_t)VCALL(a1, 86)(a1) /* likely */ != 0) {
            a1 = NULL;
            v3 = 0;
            v4 = 0;
            goto L_b9;
        }
    }
    if (a1->f0x88_64 == 0) {
        a1 = NULL;
        v3 = 0;
        v4 = 0;
    } else {
        if ((a1->f0x98_8 & 1) != 0) {
            VCALL(a1, 82)(a1, 1) /* likely */;
        }
        v4 = a1->f0x90_64;
        a1->f0x90_64 = 0;
        v3 = a1->f0x88_64;
        a1->f0x88_64 = 0;
    }
L_b9:
    if (a1 == NULL) {
        return;
    }
    v5 = (uint32_t)VCALL(a1, 86)(a1) /* likely */ == 0;
    if (v5 || (a1->f0x98_8 & 1) == 0) {
        a1->f0x88_64 = v3;
        a1->f0x90_64 = v4;
        if (!v5) {
            VCALL(a1, 80)(a1) /* likely */;
        }
    } else {
        VCALL(a1, 82)(a1, 1) /* likely */;
        a1->f0x88_64 = v3;
        a1->f0x90_64 = v4;
        VCALL(a1, 80)(a1) /* likely */;
    }
    v6 = *(ptr_u *)&g_1424f66d0;
    if (v6 == NULL) {
        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
        sub_14053e2c0();
        v6 = *(ptr_u *)&g_1424f66d0;
        if (v6 == NULL) {
            v7 = *(ptr_u *)&g_1424fb470;
            v7->vt->vf21_DumpTempAllocsToFile(v7, a1) /* likely */;
            return;
        }
    }
    v8 = (struct s_140df8de0_32 *)a1->f0x50_64;
    while (v8 != NULL) {
        if (v8 == v6) {
            v7 = *(ptr_u *)&g_1424fb470;
            v7->vt->vf21_DumpTempAllocsToFile(v7, a1) /* likely */;
            return;
        }
        v8 = (struct s_140df8de0_32 *)v8->f0x80_64;
    }
    return;
}
