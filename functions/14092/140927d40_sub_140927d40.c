/* sub_140927d40 @ 0x140927d40
 * 431 bytes, 38 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140927d8c (indirect)
 *   0x140927da4 (indirect)
 *   0x140927dcc (indirect)
 *   0x140927de4 (indirect)
 *   0x140927e0c (indirect)
 *   0x140927e24 (indirect)
 *   0x140927e4c (indirect)
 *   0x140927e64 (indirect)
 *   0x140927e7d sub_140919e80
 *   0x140927ed5 (indirect)
 *   0x140927edf (indirect)
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b8e08 g_1423b8e08 read 4
 *   0x1423c174c g_1423c174c read 4
 * interface:
 *   signature: i64@rax sub_140927d40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140911030_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140927d40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140927d40_1) == 116, "");

struct s_140927d40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct class_1658 * */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140927d40_0) == 72, "");

struct class_141ce7ab0; /* likely: a class, its layout is in types.h */

// 0x140927d40 sub_140927d40 (431 bytes)
// likely: the result (heuristic)
uint64_t sub_140927d40(struct s_140927d40_0 *a1, struct s_140927d40_1 *a2, uint32_t a3)
{
    void *v1, *v4, *v7, *v10;
    int32_t v2, v3, v5, v6, v8, v9, v11, v12;
    uint64_t v13;
    uint32_t v14;
    struct class_141ce7ab0 *v15, *v16;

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
        sub_140919e80(a1, a3);
    }
    if (a2->f0x18_32 == 0 || *(uint32_u *)&g_1423c174c != 0) {
        v13 = 0;
    } else {
        v13 = 1;
    }
    if (a2->f0x1c_32 == 0 || (*(uint32_u *)&g_1423b8e08 == 0 && (*(uint32_u *)&g_1423b0ce0 & 0x2002) != 0)) {
        v14 = 0;
    } else {
        v14 = 1;
    }
    if ((uint32_t)v13 == 0) {
        if (v14 == 0 && a2->f0x70_32 == v14) {
            return v13;
        }
    }
    v15 = (struct class_141ce7ab0 *)a1->f0x30_64;
    if (v15 == NULL) {
        return v13;
    }
    v15->vt->vf5__purecall(v15, a2) /* likely */;
    v16 = (struct class_141ce7ab0 *)a1->f0x30_64;
    v13 = v16->vt->vf3__purecall(v16) /* likely */;
    a1->f0x40_64 = v13;
    return v13;
}
