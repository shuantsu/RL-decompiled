/* sub_140ac0a20 @ 0x140ac0a20
 * 220 bytes, 15 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac0a7e sub_140906ef0
 *   0x140ac0aa2 sub_1402d7bd0
 *   0x140ac0ac3 sub_140324c10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ac0a20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ac0a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140906ef0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac0a20_0) == 648, "");

struct s_140ac0a20_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac0a20_2) == 16, "");

struct s_140ac0a20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac0a20_1) == 12, "");

struct s_140906ef0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ac0a20 sub_140ac0a20 (220 bytes)
// likely: that there is no result (heuristic)
void sub_140ac0a20(struct s_140ac0a20_0 *a1, struct s_140ac0a20_1 *a2, struct s_140ac0a20_2 *a3)
{
    uint64_t v1, v7, v8;
    int32_t v2, v4, v5, v6, v9;
    uint32_t v3;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x280_64 == 0) {
        return;
    }
    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (uint32_t)sub_140906ef0(a1->f0x280_64, *(uint64_u *)(v1 + a2->f0x0_64));
        if (v3 == -1) goto continue_b10;
        v4 = a3->f0x8_32;
        v5 = a3->f0xc_32;
        v6 = v4 + 1;
        a3->f0x8_32 = v6;
        if (v6 > v5) {
            v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 4);
            a3->f0xc_32 = v7;
            v8 = a3->f0x0_64;
            if (v8 != 0 || (int32_t)v7 >= 1) {
                a3->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(a3->f0x0_64 + ((int64_t)v4 << 2)) = v3;
    continue_b10:
        v9 = v2 + 1;
        v1 = v1 + 8;
        v2 = v9;
    } while (v2 < (int32_t)a2->f0x8_32);
    return;
}
