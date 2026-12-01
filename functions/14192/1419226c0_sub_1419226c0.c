/* sub_1419226c0 @ 0x1419226c0
 * 252 bytes, 12 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14192270f sub_141921090
 *   0x141922729 sub_1419207e0
 *   0x14192274f (indirect)
 *   0x141922796 sub_14174e770
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1419226c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419207e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1419226c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419226c0_0) == 24, "");

struct s_141921090_3; /* likely: accessed elsewhere (types.h) */

// 0x1419226c0 sub_1419226c0 (252 bytes)
// likely: that there is no result (heuristic)
void sub_1419226c0(struct s_1419226c0_0 *a1, uint32_t a2, struct s_141921090_3 *a3)
{
    void *v1, *v6, *v8;
    uint64_t v2, v4, v5, v7, v10, v11;
    uint32_t v3;
    int64_t v9;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_64;
    v3 = (int64_t)((uint64_t)v1 - v2) / 48;
    if (a2 <= v3) {
        if (a2 < v3) {
            sub_1419207e0(a1, (uint64_t)a2 * 48 + v2, v1);
        }
    } else {
        sub_141921090(a1, v1, a2 - v3, a3);
    }
    v4 = a1->f0x0_64;
    if (v4 == a1->f0x8_64) {
        if (v4 != 0) {
            v5 = *(uint64_u *)(v4 - 8);
            if (v5 != 0) {
                v6 = *(ptr_u *)&g_1425578d0;
                VCALL(v6, 5)(v6, v5) /* likely */;
            }
        }
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
    }
    v7 = a1->f0x8_64;
    if (a1->f0x10_64 > v7) {
        v8 = (void *)a1->f0x0_64;
        v9 = (int64_t)(v7 - (uint64_t)v8) / 48;
        v10 = sub_14174e770(v8, (uint64_t)(uint32_t)v9 * 48, 16);
        a1->f0x0_64 = v10;
        v11 = v10 + v9 * 48;
        a1->f0x8_64 = v11;
        a1->f0x10_64 = v11;
    }
    return;
}
