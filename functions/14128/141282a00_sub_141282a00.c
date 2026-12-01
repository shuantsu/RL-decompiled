/* sub_141282a00 @ 0x141282a00
 * 260 bytes, 16 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141282a1f __chkstk
 *   0x141282a5f sub_1411e2540
 *   0x141282a83 memcpy (import)
 *   0x141282a9f sub_141282f10
 *   0x141282ab7 sub_1411e3390
 *   0x141282acf sub_1411e2550
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141282a00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_141282a00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141282a00_32 * */
    uint64_t f0x48_64; /* struct s_1411e3610_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282a00_0) == 80, "");

struct s_141282a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282a00_32) == 24, "");

struct s_1411e3610_0; /* likely: accessed elsewhere (types.h) */

// 0x141282a00 sub_141282a00 (260 bytes)
// likely: the result (heuristic)
int32_t sub_141282a00(struct s_141282a00_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_141282a00_32 *v1;
    int32_t v2, v5, v6;
    uint32_t v3, v4;

    __chkstk();
    if (a2 == 0) {
        return 0;
    }
    if (a3 == 0) {
        return 0;
    }
    v1 = (struct s_141282a00_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x48_64 == 0) {
        return 0;
    }
    sub_1411e2540(a1, 15);
    v2 = v1->f0x10_32;
    v3 = a3;
    v4 = 0;
    for (;;) {
        if (v2 != 0) {
            v5 = v2 <= (int32_t)v3 ? (uint32_t)v2 : v3;
            memcpy(a2, (int32_t)v1->f0x14_32 + v1->f0x8_64, (int64_t)v5) /* likely */;
            v1->f0x14_32 = v1->f0x14_32 + v5;
            v4 = v4 + v5;
            v1->f0x10_32 = v1->f0x10_32 - v5;
            if (v3 == (uint32_t)v5) break;
            v3 = v3 - v5;
            a2 = a2 + v5;
        }
        if ((uint32_t)sub_141282f10(v1, v3) == 0) {
            return 0;
        }
        v6 = (uint32_t)sub_1411e3390(a1->f0x48_64, (int32_t)v1->f0x14_32 + v1->f0x8_64, v3);
        if (v6 >= 1) goto continue_141282ac2;
        sub_1411e2550(a1);
        if (v6 > -1) break;
        return (int32_t)v4 > 0 ? v4 : (uint32_t)v6;
    continue_141282ac2:
        v1->f0x10_32 = v6;
        v2 = v6;
    }
    return v4;
}
