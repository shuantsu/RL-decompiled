/* sub_141093590 @ 0x141093590
 * 238 bytes, 9 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410935fb sub_141095690
 *   0x141093605 sub_141095650
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 * interface:
 *   signature: i8@rax sub_141093590(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141093590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141095650_0 * */
    uint8_t _pad_0x18[74];
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141093590_0) == 99, "");

struct class_141f21c18; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x3a4_32, f0x3a8_32, f0x3ac_32, f0x3b0_32 */

struct s_141095650_0; /* likely: accessed elsewhere (types.h) */

struct s_141093590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141093590_32) == 44, "");

// 0x141093590 sub_141093590 (238 bytes)
// likely: the result (heuristic)
int8_t sub_141093590(struct s_141093590_0 *a1, struct class_141f21c18 *a2, void *a3, void *a4)
{
    struct s_141095650_0 *v1;
    struct s_141093590_32 *v2;
    uint32_t v3, v4, v7, v8, v9;
    uint64_t v5, v6;
    int32_t v10;

    if ((a1->f0x62_8 & 0xf) > 1) {
        return 0;
    }
    v1 = (struct s_141095650_0 *)a1->f0x10_64;
    v2 = (struct s_141093590_32 *)a2->f0x288_64;
    if (((uint8_t)v2->f0xc_32 & 0x7c) != 4) {
        v3 = 0;
    } else {
        v3 = v2->f0x28_32;
    }
    *(uint32_u *)a3 = v3;
    v4 = *(uint16_u *)&g_14238fe7c;
    *(uint32_u *)a3 = (v3 - 1 + v4) / v4 * v4;
    v5 = sub_141095690(v1);
    v6 = sub_141095650(v1);
    v7 = *(uint32_u *)a3;
    v8 = (uint32_t)v6 - (uint32_t)v5;
    v9 = a2->f0x3a4_32;
    if ((int32_t)(v7 + v8) < (int32_t)(a2->f0x3a8_32 + v9)) {
        v10 = (a2->f0x3b0_32 - v9 + v7 + v8) % a2->f0x3ac_32;
        *(uint32_u *)a4 = v10;
        if (v10 <= -1) {
            *(uint32_u *)a4 = 0;
        }
        return 1;
    }
    return 0;
}
