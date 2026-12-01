/* sub_1418edc10 @ 0x1418edc10
 * 272 bytes, 12 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418edc49 (indirect)
 *   0x1418edc6b sub_141771df0
 *   0x1418edc8b sub_14177ad10
 *   0x1418edcfc sub_1418edb70
 *   0x1418edd0b sub_1418ede50
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b960 g_14255b960 read 8
 * interface:
 *   signature: i8@rax sub_1418edc10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418edb70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418edc10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_1418edc10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418edc10_1) == 48, "");

struct s_1418edb70_0; /* likely: accessed elsewhere (types.h) */

struct s_1418edc10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418edc10_32) == 12, "");

struct s_1418edc10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418edc10_33) == 12, "");

struct s_1418edc10_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418edc10_34) == 24, "");

// 0x1418edc10 sub_1418edc10 (272 bytes)
// likely: the result (heuristic)
int8_t sub_1418edc10(struct s_1418edb70_0 *a1, struct s_1418edc10_1 *a2)
{
    uint64_t v1, v2, v7;
    uint32_t v3, v5;
    struct s_1418edc10_32 *v4;
    struct s_1418edc10_33 *v6;
    struct s_1418edc10_34 *v8;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t local_3c[12];
    uint8_t local_30[12];
    uint32_t local_24;
    uint8_t local_20[8];
    uint32_t local_18;
    uint8_t local_14[8];
    uint32_t local_c;

    if (a2->f0x28_64 == 0) {
        v1 = 0;
        return sub_1418ede50(a1, a2, v1);
    }
    v2 = *(uint64_u *)&g_14255b960;
    if (v2 != 0) {
        ((fn_t)v2)(a2->f0x8_64, local_30, 0) /* likely */;
    }
    v3 = local_24;
    local_48 = v3;
    local_44 = v3;
    local_40 = v3;
    v4 = (struct s_1418edc10_32 *)sub_141771df0(local_30, local_3c, &local_48);
    v5 = v4->f0x8_32;
    *(uint64_u *)local_20 = v4->f0x0_64;
    local_18 = v5;
    v6 = (struct s_1418edc10_33 *)sub_14177ad10(local_30, local_3c, &local_48);
    v7 = v6->f0x0_64;
    local_c = v6->f0x8_32;
    v8 = (struct s_1418edc10_34 *)a2->f0x28_64;
    *(uint64_u *)local_14 = v7;
    if (*(float_u *)local_20 >= v8->f0x0_f32) {
        if (*(float_u *)&local_20[4] >= v8->f0x4_f32) {
            if (as_f32(local_18) >= v8->f0x8_f32) {
                if (!(*(float_u *)local_14 > v8->f0xc_f32)) {
                    if (!(*(float_u *)&local_14[4] > v8->f0x10_f32)) {
                        if (!(as_f32(local_c) > v8->f0x14_f32)) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    sub_1418edb70(a1, a2);
    v1 = (uint64_t)local_20;
    return sub_1418ede50(a1, a2, v1);
}
