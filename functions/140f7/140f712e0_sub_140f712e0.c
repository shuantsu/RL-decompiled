/* sub_140f712e0 @ 0x140f712e0
 * 295 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f71323 (indirect)
 *   0x140f71342 (indirect)
 *   0x140f71369 memmove (import)
 *   0x140f71386 sub_1402d7bd0
 *   0x140f713b6 sub_140324c10
 *   0x140f713f5 sub_1403963c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e81f00 u"UpdateSaveResult(): User %d does not have a pending save"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i8@rax sub_140f712e0(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f712e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f712e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f712e0_0) == 152, "");

struct s_140f712e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[68];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f712e0_32) == 77, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f712e0 sub_140f712e0 (295 bytes)
// likely: the result; parameter a2 (heuristic)
int8_t sub_140f712e0(struct s_140f712e0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v4, v8, v9, v10;
    struct s_140f712e0_32 *v3;
    uint8_t v5, v6;
    uint32_t v7;

    v1 = a1->f0x90_32;
    if (v1 - 1 < 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UpdateSaveResult(): User %d does not have a pending save", a2) /* likely */;
        return 1;
    }
    v2 = (int64_t)v1 << 3;
    v3 = *(ptr_u *)(v2 + a1->f0x88_64 - 8);
    v4 = VCALL(v3, 9)(v3) /* likely */;
    if ((uint32_t)v4 == 0) {
        v5 = 0;
    } else {
        v6 = v3->f0x4c_8;
        VCALL(v3, 0)(v3, 1) /* likely */;
        v7 = a1->f0x90_32;
        if (v7 != (uint32_t)v1) {
            v8 = a1->f0x88_64;
            memmove(v8 - 8 + v2, v8 + v2, (int64_t)(int32_t)(v7 - v1) << 3) /* likely */;
        }
        a1->f0x90_32 = a1->f0x90_32 - 1;
        v9 = sub_1402d7bd0(a1->f0x90_32, a1->f0x94_32, 8);
        if ((uint32_t)v9 != a1->f0x94_32) {
            a1->f0x94_32 = v9;
            v10 = a1->f0x88_64;
            if (v10 != 0 || (int32_t)v9 >= 1) {
                a1->f0x88_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
            }
        }
        v5 = v6;
    }
    return v5;
}
