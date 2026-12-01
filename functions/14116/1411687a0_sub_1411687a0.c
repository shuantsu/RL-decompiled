/* sub_1411687a0 @ 0x1411687a0
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\templates/rrvector.h:191
 * contains code of (likely; no name: none is this function's alone): oo2::vector_storage<struct oo2::LRM *>::makefit1 (v:\devel\projects\oodle2\core\templates/rrvector.h:191)
 * 281 bytes, 14 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141168833 (indirect)
 *   0x141168848 sub_141124330
 *   0x141168867 sub_141123040
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f4a160 "pNew != NULL"
 *   0x141f4a1a8 "v:\\devel\\projects\\oodle2\\core\\templates/rrvector.h"
 *   0x141f4a1e0 "oo2::vector_storage<struct oo2::LRM *>::makefit1"
 * globals:
 *   0x142398520 g_142398520 read 8
 * interface:
 *   signature: i64@rax sub_1411687a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411673c0_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411687a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411687a0_0) == 16, "");

// 0x1411687a0 sub_1411687a0 (281 bytes)
// likely: the result (heuristic)
uint64_t sub_1411687a0(struct s_1411687a0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v14;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_64;
    v3 = v1 + 0x400000;
    v4 = v1 << 1;
    v5 = v4 >= v3 ? v3 : v4;
    v6 = v5 > a2 ? v5 : a2;
    v7 = v6 << 3;
    if (v7 < 0x10001) {
        if (v7 >= 512) {
            v8 = v7 + 4095;
            v9 = 0x1ffffffffffffe00;
            v6 = (v8 >> 3) & v9;
        }
    } else {
        v10 = v7 + 0xffff;
        v11 = 0x1fffffffffffe000;
        v6 = (v10 >> 3) & v11;
    }
    v12 = v6 << 3;
    v13 = ((fn_t)*(uint64_u *)&g_142398520)(v12, 16, a3, v3) /* likely */;
    if (v13 == 0) {
        sub_141124330(v12);
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    v14 = (void *)v13;
    while (a3 != 0) {
        if (v14 != NULL) {
            *(uint64_u *)v14 = *(uint64_u *)(v14 + (v2 - v13));
        }
        v14 = v14 + 8;
        a3 = a3 - 1;
    }
    a1->f0x0_64 = v13;
    a1->f0x8_64 = v6;
    return v2;
}
