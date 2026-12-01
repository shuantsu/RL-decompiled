/* sub_14165d540 @ 0x14165d540
 * 240 bytes, 11 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165d556 sub_14164b860
 *   0x14165d5a6 sub_141622590
 *   0x14165d5d4 (indirect)
 *   0x14165d5de sub_141650390
 *   0x14165d620 sub_141650390
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14165d540(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_14165d540_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14165d540_32 * */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165d540_0) == 72, "");

struct s_14165d540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14165d540_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165d540_32) == 40, "");

struct s_14165d540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14165d540_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165d540_33) == 48, "");

struct s_14165d540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14165d540_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165d540_34) == 48, "");

struct s_14165d540_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14165d540_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165d540_35) == 512, "");

struct s_14165d540_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165d540_36) == 208, "");

// 0x14165d540 sub_14165d540 (240 bytes)
// likely: that there is no result (heuristic)
void sub_14165d540(struct s_14165d540_0 *a1)
{
    struct s_14165d540_32 *v1;
    void *v2, *v4, *v6, *v8, *v10;
    uint32_t v3, v5, v7, v9;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_28;
    uint64_t local_20;

    sub_14164b860((void *)a1 + 56, &local_28);
    v1 = (struct s_14165d540_32 *)a1->f0x0_64;
    local_40 = 0;
    local_48 = 8;
    v2 = (void *)a1->f0x38_64;
    local_38 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x20_64 + 40) + 40) + 504) + 200);
    sub_141622590(v2 - 32 + (a1->f0x40_64 << 5), &local_48);
    v3 = local_48;
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            v4 = (void *)local_40;
            v5 = *(uint32_u *)v4;
            *(uint32_u *)v4 = v5 - 1;
            if (v5 == 1) {
                v6 = *(ptr_u *)&g_14251f348;
                VCALL(v6, 12)(v6, v4) /* likely */;
            }
        }
    }
    v7 = local_28;
    if ((uint8_t)(v7 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v7 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v8 = (void *)local_20;
        v9 = *(uint32_u *)v8;
        *(uint32_u *)v8 = v9 - 1;
        if (v9 == 1) {
            v10 = *(ptr_u *)&g_14251f348;
            VCALL(v10, 12)(v10, v8) /* likely */; return;
        }
    }
    return;
}
