/* sub_141453920 @ 0x141453920
 * 287 bytes, 15 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141453978 sub_14144ff60
 *   0x14145398a sub_1414501f0
 *   0x1414539a6 memcpy (import)
 *   0x1414539d3 sub_141455890
 *   0x1414539ea sub_1413b1650
 *   0x1414539fc (indirect)
 *   0x141453a07 sub_1413b1650
 *   0x141453a19 (indirect)
 *   0x141453a1f sub_141455d10
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141453920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e3e0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141453920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453920_0) == 70, "");

struct s_14144ff60_1; /* likely: accessed elsewhere (types.h) */

struct s_141453920_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453920_32) == 4, "");

struct s_141453920_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453920_33) == 4, "");

// 0x141453920 sub_141453920 (287 bytes)
// likely: that there is no result (heuristic)
void sub_141453920(struct s_141453920_0 *a1, struct s_14144ff60_1 *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    void *v3, *v7, *v9;
    struct s_141453920_32 *v4;
    struct s_141453920_33 *v5;
    uint32_t v6, v8;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = a5;
    if (v1 == 0) {
        return;
    }
    if (v1 == -1) {
        if (*(uint16_u *)a3 == 0) {
            v1 = 0;
        } else {
            v1 = 0;
            do {
                v1 = v1 + 1;
            } while (*(uint16_u *)(a3 + (v1 << 1)) != 0);
        }
    }
    if (v1 == 0) {
        return;
    }
    v2 = sub_14144ff60(a1, a2, a4, v1);
    v3 = (void *)a1 + 32;
    sub_1414501f0(v3, a4, v1);
    a1->f0x44_16 = a1->f0x44_16 + 1;
    if (v2 == 0) {
        return;
    }
    memcpy(v2, a3, v1 << 1) /* likely */;
    v4 = (struct s_141453920_32 *)a6;
    if (v4 != NULL) {
        v4->f0x0_32 = v4->f0x0_32 + 2;
        local_38 = a4;
        local_30 = v1;
        local_28 = (uint64_t)v4;
        sub_141455890(v3, &local_38);
        v5 = (struct s_141453920_33 *)local_28;
        if (v5 != NULL) {
            v6 = v5->f0x0_32;
            v5->f0x0_32 = v6 - 1;
            if (v6 == 1) {
                sub_1413b1650(v5);
                v7 = *(ptr_u *)&g_14251f348;
                VCALL(v7, 12)(v7, v5) /* likely */;
            }
        }
        v8 = v4->f0x0_32;
        v4->f0x0_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413b1650(v4);
            v9 = *(ptr_u *)&g_14251f348;
            VCALL(v9, 12)(v9, v4) /* likely */;
        }
    }
    sub_141455d10(a1);
    a1->f0x44_16 = a1->f0x44_16 + 1;
    return;
}
