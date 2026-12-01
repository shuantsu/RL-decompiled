/* sub_14126b7f0 @ 0x14126b7f0
 * 260 bytes, 9 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126b80f __chkstk
 *   0x14126b831 sub_141238f70
 *   0x14126b846 sub_1412b6d90
 *   0x14126b853 sub_14126c120
 *   0x14126b88f sub_1412c19d0
 *   0x14126b8c2 sub_1412b6ab0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14126b7f0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126b1b0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14126b7f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_141238f70_0 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64; /* struct s_14126b7f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126b7f0_0) == 160, "");

struct s_14126b7f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126b7f0_32) == 76, "");

struct s_141238f70_0; /* likely: accessed elsewhere (types.h) */

struct s_1412b6ab0_3; /* likely: accessed elsewhere (types.h) */

// 0x14126b7f0 sub_14126b7f0 (260 bytes)
// likely: the result (heuristic)
uint64_t sub_14126b7f0(struct s_14126b7f0_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v4, v5, v6;
    struct s_14126b7f0_32 *v2;
    struct s_1412b6ab0_3 *v3;
    int64_t v7;
    uint64_t v8;
    uint32_t local_38;

    v1 = a5;
    __chkstk();
    v2 = (struct s_14126b7f0_32 *)a1->f0x98_64;
    v3 = (struct s_1412b6ab0_3 *)sub_141238f70(a1->f0x88_64);
    v4 = v2->f0x1c_32;
    if (v4 != 4) {
        v5 = v4;
        v6 = v1;
    } else {
        v7 = sub_1412b6d90(v3);
        if ((uint32_t)sub_14126c120(v2, a1) == 0) {
            return 0xffffffff;
        }
        if ((uint32_t)sub_1412c19d0(v2->f0x38_64, (uint32_t)v7, a4, v1, v2->f0x40_64, v2->f0x48_32, v2->f0x20_64, v2->f0x28_64) == 0) {
            return 0xffffffff;
        }
        v5 = 3;
        a4 = v2->f0x38_64;
        v6 = v7;
    }
    local_38 = v5;
    v8 = sub_1412b6ab0(v6, a4, a2, v3);
    if ((int32_t)v8 < 0) {
        return v8;
    }
    *(uint64_u *)a3 = (int32_t)v8;
    return 1;
}
