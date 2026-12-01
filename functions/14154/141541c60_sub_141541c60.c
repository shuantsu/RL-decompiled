/* sub_141541c60 @ 0x141541c60
 * 175 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141541c79 (indirect)
 *   0x141541cc0 (indirect)
 *   0x141541ccf class_1420245d0::class_1420245d0 (2)
 *   0x141541ce3 sub_141542620
 *   0x141541cff sub_14151f780
 * structure: 6 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141541c60(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_141541c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141541c60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541c60_0) == 56, "");

struct s_141541c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541c60_32) == 28, "");

struct s_141541c60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141541c60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541c60_33) == 240, "");

struct s_141541c60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541c60_34) == 56, "");

struct class_1420245d0; /* likely: a class, its layout is in types.h */

// 0x141541c60 sub_141541c60 (175 bytes)
// likely: that there is no result (heuristic)
void sub_141541c60(struct s_141541c60_0 *a1)
{
    void *v1, *v2, *v4;
    struct s_141541c60_32 *v3;
    struct class_1420245d0 *v5;
    uint32_t v6;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 28) {
            v2 = (void *)a1->f0x10_64;
            v3 = (struct s_141541c60_32 *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
            if (v3 == NULL) goto L_b7;
            v3->f0x18_32 = (v3->f0x18_32 + 1) & 0x8fffffff;
            goto L_b7;
        }
    }
    v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v5 = (struct class_1420245d0 *)VCALL(v4, 10)(v4, 136, 0) /* likely */;
    if (v5 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_141541c60_32 *)class_1420245d0__ctor_2(v5, a1->f0x30_64);
    }
L_b7:
    sub_141542620(a1, v3);
    if (v3 != NULL) {
        v6 = v3->f0x18_32;
        if ((v6 & 0x3ffffff) != 0) {
            v3->f0x18_32 = v6 - 1;
            sub_14151f780(v3);
        }
    }
    return;
}
