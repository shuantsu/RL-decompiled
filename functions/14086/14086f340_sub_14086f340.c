/* sub_14086f340 @ 0x14086f340
 * 139 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086f35f sub_14094d1d0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14086f340(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14086f340_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14086f340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[628];
    uint32_t f0x274_32;
    uint8_t _pad_0x278[152];
    union { uint32_t f0x310_32; float f0x310_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086f340_0) == 788, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14086f340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1592];
    uint64_t f0x638_64; /* struct s_14086f340_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086f340_32) == 1600, "");

struct s_14086f340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64; /* struct s_14086f340_33 * */
    uint8_t _pad_0x300[36];
    uint32_t f0x324_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086f340_33) == 808, "");

// 0x14086f340 sub_14086f340 (139 bytes)
// likely: the result (heuristic)
int32_t sub_14086f340(struct s_14086f340_0 *a1)
{
    struct s_14086f340_33 *v1;
    int32_t v2, v3, v4;

    v1 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1592);
    v2 = 0;
    while (v1 != NULL) {
        v3 = v1->f0x324_32;
        if (v3 >= 1) {
            v4 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v3)) * a1->f0x310_f32);
            v1->f0x324_32 = v4;
            v2 = v2 + v4;
        }
        v1 = (struct s_14086f340_33 *)v1->f0x2f8_64;
    }
    a1->f0x274_32 = a1->f0x274_32 & 0xffffdfff;
    a1->f0x274_32 = a1->f0x274_32 | (v2 > 0 ? (uint32_t)8192 : 0);
    return 8192;
}
