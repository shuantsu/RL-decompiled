/* sub_14165dc50 @ 0x14165dc50
 * 183 bytes, 6 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165dc5f sub_14164e4b0
 *   0x14165dcac sub_14164b860
 *   0x14165dcf4 sub_141650390
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14165dc50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14165dc50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14165dc50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165dc50_32) == 40, "");

struct s_14165dc50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14165dc50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165dc50_33) == 48, "");

struct s_14165dc50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_14165dc50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165dc50_34) == 152, "");

struct s_14165dc50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165dc50_35) == 184, "");

// 0x14165dc50 sub_14165dc50 (183 bytes)
// likely: that there is no result (heuristic)
void sub_14165dc50(void *a1, uint32_t a2)
{
    struct s_14165dc50_32 *v1;
    struct s_14165dc50_34 *v2;
    uint32_t v3, v5;
    void *v4, *v6;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    sub_14164e4b0(a1, a2);
    v1 = *(ptr_u *)a1;
    local_50 = (uint64_t)a1;
    local_48 = 0;
    v2 = *(ptr_u *)(v1->f0x20_64 + 40);
    local_40 = (uint64_t)v2;
    local_58 = v2->f0x28_64;
    local_38 = ((uint64_t)a2 << 4) + *(uint64_u *)(v2->f0x90_64 + 176);
    sub_14164b860(a1 + 56, &local_30);
    v3 = local_30;
    local_48 = local_48 + 1;
    if ((uint8_t)(v3 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v3 >> 9) & 1) == 0) {
        sub_141650390(&local_30);
    } else {
        v4 = (void *)local_28;
        v5 = *(uint32_u *)v4;
        *(uint32_u *)v4 = v5 - 1;
        if (v5 == 1) {
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v4) /* likely */; return;
        }
    }
    return;
}
