/* sub_1407db790 @ 0x1407db790
 * 366 bytes, 23 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407db7c6 sub_1407876d0
 *   0x1407db7d2 sub_14078adc0
 *   0x1407db7e1 sub_1403ab670
 *   0x1407db82b atexit
 *   0x1407db85c sub_140324c10
 *   0x1407db898 (indirect)
 *   0x1407db8ad sub_1407cd750
 *   0x1407db8d4 (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422dbf64 g_1422dbf64 read 4
 *   0x1424fde00 g_1424fde00 read|write 8
 *   0x1424fe628 g_1424fe628 read|write|arg 8
 *   0x1424fe630 g_1424fe630 read|write 4,8
 *   0x1424fe634 g_1424fe634 read|write 4
 *   0x1424fe638 g_1424fe638 read|write 4
 * interface:
 *   signature: void sub_1407db790(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407db790_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403ab670_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407db790_2) == 72, "");

struct s_1407db790_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407db790_32 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[110];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407db790_1) == 132, "");

struct s_1403ab670_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab670_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407db790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407db790_32) == 248, "");

struct s_1407d0620_0; /* likely: accessed elsewhere (types.h) */

struct s_1407db790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407db790_33) == 76, "");

// 0x1407db790 sub_1407db790 (366 bytes)
// likely: that there is no result (heuristic)
void sub_1407db790(uint64_t a1, struct s_1407db790_1 *a2, struct s_1407db790_2 *a3)
{
    struct s_1403ab670_0 *v1;
    void *v2;
    struct s_1403ab670_1 *v3;
    uint32_t v4;
    int32_t v5, v10, v13;
    uint64_t v6, v9, v12;
    uint8_t v7;
    struct s_1407d0620_0 *v8;
    struct s_1407db790_33 *v11;

    v1 = (struct s_1403ab670_0 *)a3->f0x40_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_1424fde00;
        if (v3 == NULL) {
            *(uint64_u *)&g_1424fde00 = sub_1407876d0(u"Engine");
            sub_14078adc0();
            v3 = *(ptr_u *)&g_1424fde00;
        }
        v2 = (void *)sub_1403ab670(v1, v3);
    }
    if (*(uint32_u *)&g_1422dbf64 == 0 || v2 == NULL) {
        return;
    }
    v4 = *(uint32_u *)&g_1424fe638;
    if (((uint8_t)v4 & 1) == 0) {
        *(uint32_u *)&g_1424fe638 = v4 | 1;
        *(uint64_u *)&g_1424fe628 = 0;
        *(uint64_u *)&g_1424fe630 = 0;
        atexit(sub_141a10440);
    }
    v5 = *(uint32_u *)&g_1424fe634;
    *(uint32_u *)&g_1424fe630 = 0;
    if (v5 <= -1 && v5 != 0) {
        v6 = *(uint64_u *)&g_1424fe628;
        *(uint32_u *)&g_1424fe634 = 0;
        if (v6 != 0) {
            *(uint64_u *)&g_1424fe628 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    v7 = a2->f0x10_32;
    if ((v7 & 4) != 0) {
        if ((v7 & 8) == 0) {
            v8 = NULL;
        } else {
            v8 = (struct s_1407d0620_0 *)VCALL(a2, 12)(a2) /* likely */;
        }
    } else if ((v7 & 8) != 0) {
        v8 = (struct s_1407d0620_0 *)VCALL(a2, 12)(a2) /* likely */;
    } else {
        v8 = (struct s_1407d0620_0 *)((uint64_t)a2->f0x82_16 * 176 + *(uint64_u *)(a2->f0x8_64 + 240));
    }
    sub_1407cd750(a2, v8, &g_1424fe628);
    if (*(int32_u *)&g_1424fe630 >= 1) {
        v9 = 0;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v9 + *(uint64_u *)&g_1424fe628);
            v12 = VCALL(v2, 8)(v2, v11) /* likely */;
            v11->f0x48_32 = v11->f0x48_32 + (uint32_t)v12;
            v13 = v10 + 1;
            v9 = v9 + 8;
            v10 = v13;
        } while (v10 < *(int32_u *)&g_1424fe630);
    }
    return;
}
