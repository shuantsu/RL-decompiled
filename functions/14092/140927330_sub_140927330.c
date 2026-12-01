/* sub_140927330 @ 0x140927330
 * 363 bytes, 24 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092737f (indirect)
 *   0x140927398 (indirect)
 *   0x1409273bf (indirect)
 *   0x1409273d8 (indirect)
 *   0x1409273ff (indirect)
 *   0x140927418 (indirect)
 *   0x14092743f (indirect)
 *   0x140927458 (indirect)
 *   0x140927471 sub_140919b50
 *   0x140927480 (indirect)
 *   0x14092748a (indirect)
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140927330(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140919b50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140927330_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140927330_1) == 84, "");

struct s_140927330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct class_1658 * */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140927330_0) == 72, "");

struct class_141ce7ab0; /* likely: a class, its layout is in types.h */

// 0x140927330 sub_140927330 (363 bytes)
// likely: that there is no result (heuristic)
void sub_140927330(struct s_140927330_0 *a1, struct s_140927330_1 *a2, uint32_t a3)
{
    void *v1, *v4, *v7, *v10;
    int32_t v2, v3, v5, v6, v8, v9, v11, v12;
    struct class_141ce7ab0 *v13, *v14;

    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 56, 4) /* likely */;
    } else {
        v1 = (void *)a1 + 59;
        v2 = 3;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 72, 4) /* likely */;
    } else {
        v4 = (void *)a1 + 75;
        v5 = 3;
        do {
            VCALL(a2, 1)(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 76, 4) /* likely */;
    } else {
        v7 = (void *)a1 + 79;
        v8 = 3;
        do {
            VCALL(a2, 1)(a2, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 80, 4) /* likely */;
    } else {
        v10 = (void *)a1 + 83;
        v11 = 3;
        do {
            VCALL(a2, 1)(a2, v10, 1) /* likely */;
            v12 = v11 - 1;
            v10 = v10 - 1;
            v11 = v12;
        } while (v11 > -1);
    }
    if (a2->f0x18_32 != 0) {
        sub_140919b50(a1, a3);
    }
    v13 = (struct class_141ce7ab0 *)a1->f0x30_64;
    v13->vt->vf5__purecall(v13, a2) /* likely */;
    v14 = (struct class_141ce7ab0 *)a1->f0x30_64;
    a1->f0x40_64 = v14->vt->vf3__purecall(v14) /* likely */;
    return;
}
