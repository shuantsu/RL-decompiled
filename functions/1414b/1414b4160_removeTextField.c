/* removeTextField @ 0x1414b4160
 * name: removeTextField (registration table, likely)
 * registered (likely) as "removeTextField" in the table at 0x142017f40 (14 entries)
 * 140 bytes, 10 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b4175 (indirect)
 *   0x1414b4187 (indirect)
 *   0x1414b41ab sub_1413cc0b0
 *   0x1414b41c1 sub_14150d6a0
 *   0x1414b41d1 sub_1413c5580
 * tail calls:
 *   sub_1413d2580
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021670 "%s.removeMovieClip() failed - depth must be >= 0"
 * interface:
 *   signature: void removeTextField(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b4160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414b4160_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4160_0) == 24, "");

struct s_1414b4160_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414b4160_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4160_32) == 32, "");

struct s_1414b4160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4160_33) == 48, "");

struct s_1414b4160_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4160_34) == 28, "");

// 0x1414b4160 removeTextField (140 bytes)
// likely: that there is no result (heuristic)
void removeTextField(struct s_1414b4160_0 *a1)
{
    struct s_1414b4160_32 *v1, *v2;
    struct s_1414b4160_33 *v3;
    struct s_1414b4160_34 *v4;
    uint32_t v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414b4160_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 4) {
        return;
    }
    v2 = (struct s_1414b4160_32 *)a1->f0x10_64;
    if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ - 2 > 3) {
        v3 = NULL;
    } else {
        v3 = (struct s_1414b4160_33 *)v2->f0x18_64;
    }
    if ((int32_t)v3->f0x2c_32 > 16383) {
        sub_1413d2580(v3); return;
    }
    sub_14150d6a0((void *)v3 + 24, "%s.removeMovieClip() failed - depth must be >= 0", *(uint64_u *)*(uint64_u *)sub_1413cc0b0(v3, &shadow_0)) /* likely */;
    v4 = (struct s_1414b4160_34 *)shadow_0;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
        return;
    }
    return;
}
