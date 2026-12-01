/* v2i_BASIC_CONSTRAINTS @ 0x1412587f0
 * name: v2i_BASIC_CONSTRAINTS (string, likely)
 * source (likely, from 2 reporter calls): crypto\x509\v3_bcons.c:76
 * name from strings (likely, unique): "v2i_BASIC_CONSTRAINTS" in crypto\x509\v3_bcons.c:76
 * 411 bytes, 18 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412587fb __chkstk
 *   0x14125880d sub_14121efa0
 *   0x14125881a sub_1411f1920
 *   0x141258830 sub_1411f1a40
 *   0x141258840 sub_1411f1b40
 *   0x141258866 sub_1411ec540
 *   0x141258885 sub_1411ec790
 *   0x1412588ba sub_1411e9f90
 *   0x1412588eb sub_1411ea1f0
 *   0x1412588fd sub_1411ec540
 *   0x141258927 sub_1411f1920
 *   0x14125893f sub_1411f1a40
 *   0x14125894e sub_1411f1b40
 *   0x141258973 sub_1411e8610
 *   0x141258982 sub_14121f720
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141f65ac0 ", value="
 *   0x141f65acc "name="
 *   0x141f8e6a8 "pathlen"
 *   0x141f8e6c8 "v2i_BASIC_CONSTRAINTS"
 *   0x141f8e6e0 "crypto\\x509\\v3_bcons.c"
 * globals:
 *   0x141f8e670 g_141f8e670 arg
 * interface:
 *   signature: i64@rax v2i_BASIC_CONSTRAINTS(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412587f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412587f0_32) == 24, "");

// 0x1412587f0 v2i_BASIC_CONSTRAINTS (411 bytes)
// likely: the result (heuristic)
uint64_t v2i_BASIC_CONSTRAINTS(uint64_t a1, uint64_t a2, struct s_1411ec790_0 *a3)
{
    void *v1, *v4;
    uint32_t v2;
    struct s_1412587f0_32 *v3;
    uint64_t v5, v6;
    int32_t v7;

    __chkstk();
    v1 = (void *)sub_14121efa0(&g_141f8e670);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_bcons.c", (uint32_t)((uint64_t)v1 + 64), "v2i_BASIC_CONSTRAINTS");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 34), 0xc0100, 0) /* likely */;
        return 0;
    }
    if ((int32_t)sub_1411ec540(a3) < 1) {
        return (uint64_t)v1;
    }
    v2 = 0;
    for (;;) {
        v3 = (struct s_1412587f0_32 *)sub_1411ec790(a3, v2);
        v4 = (void *)v3->f0x8_64;
        if (*(uint8_t *)v4 != 67 || *(uint8_t *)(v4 + 1) != 65 || *(uint8_t *)(v4 + 2) != 0) {
            v5 = 0;
            do {
                if (*(uint8_t *)(v4 + v5) != *(uint8_t *)("pathlen" + v5)) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\x509\\v3_bcons.c", 76, "v2i_BASIC_CONSTRAINTS");
                    sub_1411f1b40(34, 106, 0) /* likely */;
                    sub_1411e8610(4, "name=", v3->f0x8_64, ", value=", v3->f0x10_64) /* likely */;
                    sub_14121f720(v1, &g_141f8e670);
                    return 0;
                }
                v5 = v5 + 1;
            } while (v5 != 8);
            v6 = sub_1411ea1f0(v3, v1 + 8);
        } else {
            v6 = sub_1411e9f90(v3, v1);
        }
        if ((uint32_t)v6 == 0) break;
        v7 = v2 + 1;
        if (v7 >= (int32_t)sub_1411ec540(a3)) {
            return (uint64_t)v1;
        }
        v2 = v7;
    }
    sub_14121f720(v1, &g_141f8e670);
    return 0;
}
