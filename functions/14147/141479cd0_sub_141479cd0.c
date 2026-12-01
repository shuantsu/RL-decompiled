/* sub_141479cd0 @ 0x141479cd0
 * 265 bytes, 20 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141479d22 sub_141479bb0
 *   0x141479d34 (indirect)
 *   0x141479d8f (indirect)
 *   0x141479dc9 memmove (import)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141479cd0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414782a0_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_141479cd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479cd0_0) == 24, "");

struct s_141479bb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141479cd0 sub_141479cd0 (265 bytes)
// likely: that there is no result (heuristic)
void sub_141479cd0(struct s_141479cd0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v9, v10, v11;
    uint32_t v3, v4, v8;
    struct s_141479bb0_0 *v6;
    void *v7, *v12;

    v1 = a2;
    v2 = a3;
    if (a3 != 0) {
        v3 = v1;
        v4 = 0;
        while (a1 != NULL) {
            v5 = v3;
            if (v5 >= a1->f0x8_64 || (int32_t)v3 < 0) break;
            v6 = *(ptr_u *)(a1->f0x0_64 + (v5 << 3));
            if (v6 != NULL) {
                sub_141479bb0(v6);
                v7 = *(ptr_u *)&g_14251f348;
                VCALL(v7, 12)(v7, v6) /* likely */;
            }
            if (v5 < a1->f0x8_64) {
                v3 = v3 + 1;
            }
            v8 = v4 + 1;
            if (v8 >= a3) break;
            v4 = v8;
        }
    }
    v9 = a1->f0x8_64;
    if (v9 != v2) {
        v10 = a1->f0x0_64;
        memmove(v10 + (v1 << 3), v10 + ((v1 + v2) << 3), (v9 - v1 - v2) << 3, v1) /* likely */;
        a1->f0x8_64 = a1->f0x8_64 - v2;
        return;
    }
    if (v9 == 0) {
        a1->f0x8_64 = 0;
        return;
    }
    if ((a1->f0x10_64 & 0xfffffffffffffffe) != 0) {
        v11 = a1->f0x0_64;
        if (v11 != 0) {
            v12 = *(ptr_u *)&g_14251f348;
            VCALL(v12, 12)(v12, v11, v9, v1) /* likely */;
            a1->f0x0_64 = 0;
        }
        a1->f0x10_64 = 0;
    }
    a1->f0x8_64 = 0;
    return;
}
