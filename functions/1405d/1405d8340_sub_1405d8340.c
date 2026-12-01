/* sub_1405d8340 @ 0x1405d8340
 * 226 bytes, 12 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d8369 sub_1405dc920
 *   0x1405d838c (indirect)
 *   0x1405d8398 (indirect)
 *   0x1405d83a8 (indirect)
 *   0x1405d83c1 sub_14053af80
 *   0x1405d83cd sub_14053e2c0
 *   0x1405d8407 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 * interface:
 *   signature: i64@rax sub_1405d8340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140434480_1 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1405d8340_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64; /* struct s_1405d8340_32 * */
            uint8_t _pad_0x58[48];
            uint64_t f0x88_64;
            uint64_t f0x90_64; /* pointer */
            uint8_t f0x98_8;
            uint8_t _pad_0x99[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint32_t f0x98_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d8340_0) == 156, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405d8340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405d8340_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d8340_32) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x1405d8340 sub_1405d8340 (226 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_1405d8340(struct s_1405d8340_0 *a1, uint64_t a2, void *a3, void *a4)
{
    void *v1, *v2;
    struct class_141c4b790 *v3;
    struct s_1405d8340_32 *v4;

    if ((a1->f0x98_8 & 1) != 0) {
        sub_1405dc920(a1);
    }
    v1 = (void *)a1->f0x0_64;
    a1->f0x98_32 = a1->f0x98_32 & 0xfffffff3;
    a1->f0x88_64 = a2;
    a1->f0x90_64 = (uint64_t)a3;
    VTCALL(v1, 79)(a1, a4) /* likely */;
    if ((uint32_t)VCALL(a1, 86)(a1) /* likely */ != 0) {
        VCALL(a1, 80)(a1) /* likely */;
    }
    v2 = *(ptr_u *)&g_1424f66d0;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
        sub_14053e2c0();
        v2 = *(ptr_u *)&g_1424f66d0;
        if (v2 == NULL) {
            v3 = *(ptr_u *)&g_1424fb470;
            v4 = (struct s_1405d8340_32 *)v3->vt->vf21_DumpTempAllocsToFile(v3, a1) /* likely */;
            return (uint64_t)v4;
        }
    }
    v4 = (struct s_1405d8340_32 *)a1->f0x50_64;
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    do {
        if (v4 == v2) {
            v3 = *(ptr_u *)&g_1424fb470;
            v4 = (struct s_1405d8340_32 *)v3->vt->vf21_DumpTempAllocsToFile(v3, a1) /* likely */;
            return (uint64_t)v4;
        }
        v4 = (struct s_1405d8340_32 *)v4->f0x80_64;
    } while (v4 != NULL);
    return (uint64_t)v4;
}
