/* sub_1411e9f90 @ 0x1411e9f90
 * source (likely, from 1 reporter call): crypto\x509\v3_utl.c:289
 * contains code of (likely; no name: none is this function's alone): X509V3_get_value_bool (crypto\x509\v3_utl.c:289)
 * 604 bytes, 41 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e9f97 __chkstk
 *   0x1411ea193 sub_1411f1920
 *   0x1411ea1ab sub_1411f1a40
 *   0x1411ea1ba sub_1411f1b40
 *   0x1411ea1df sub_1411e8610
 * structure: 16 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 14 loads from read-only memory folded
 * strings:
 *   0x141f47730 "false"
 *   0x141f659d8 "crypto\\x509\\v3_utl.c"
 *   0x141f65a08 "TRUE"
 *   0x141f65a10 "FALSE"
 *   0x141f65a7c "true"
 *   0x141f65a8c "YES"
 *   0x141f65a90 "yes"
 *   0x141f65aa8 "X509V3_get_value_bool"
 *   0x141f65ac0 ", value="
 *   0x141f65acc "name="
 * interface:
 *   signature: i32@rax sub_1411e9f90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e9f90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e9f90_0) == 24, "");

// 0x1411e9f90 sub_1411e9f90 (604 bytes)
// likely: the result (heuristic)
int32_t sub_1411e9f90(struct s_1411e9f90_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    __chkstk();
    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = 0;
        for (;;) {
            if (*(uint8_t *)(v1 + v2) != *(uint8_t *)("TRUE" + v2)) break;
            if (v2 == 4) {
                *(uint32_u *)a2 = 255;
                return v2 - 3;
            }
            v2 = v2 + 1;
        }
        v3 = 0;
        for (;;) {
            if (*(uint8_t *)(v1 + v3) != *(uint8_t *)("true" + v3)) break;
            if (v3 == 4) {
                *(uint32_u *)a2 = 255;
                return v3 - 3;
            }
            v3 = v3 + 1;
        }
        if ((*(uint8_t *)v1 == 89 && *(uint8_t *)(v1 + 1) == 0) || (*(uint8_t *)v1 == 121 && *(uint8_t *)(v1 + 1) == 0)) {
            *(uint32_u *)a2 = 255;
            return 1;
        }
        v4 = 0;
        for (;;) {
            if (*(uint8_t *)(v1 + v4) != *(uint8_t *)("YES" + v4)) break;
            if (v4 == 3) {
                *(uint32_u *)a2 = 255;
                return v4 - 2;
            }
            v4 = v4 + 1;
        }
        v5 = 0;
        for (;;) {
            if (*(uint8_t *)(v1 + v5) != *(uint8_t *)("yes" + v5)) break;
            if (v5 == 3) {
                *(uint32_u *)a2 = 255;
                return 1;
            }
            v5 = v5 + 1;
        }
        v6 = 0;
        for (;;) {
            if (*(uint8_t *)(v1 + v6) != *(uint8_t *)("FALSE" + v6)) break;
            if (v6 == 5) {
                *(uint32_u *)a2 = 0;
                return v6 - 4;
            }
            v6 = v6 + 1;
        }
        v7 = 0;
        for (;;) {
            if (*(uint8_t *)(v1 + v7) != *(uint8_t *)("false" + v7)) break;
            if (v7 == 5) {
                *(uint32_u *)a2 = 0;
                return v7 - 4;
            }
            v7 = v7 + 1;
        }
        if (*(uint8_t *)v1 == 78 && *(uint8_t *)(v1 + 1) == 0) {
            *(uint32_u *)a2 = 0;
            return 1;
        }
        if ((*(uint8_t *)v1 == 110 && *(uint8_t *)(v1 + 1) == 0) || (*(uint8_t *)v1 == 78 && *(uint8_t *)(v1 + 1) == 79 && *(uint8_t *)(v1 + 2) == 0) || (*(uint8_t *)v1 == 110 && *(uint8_t *)(v1 + 1) == 111 && *(uint8_t *)(v1 + 2) == 0)) {
            *(uint32_u *)a2 = 0;
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\v3_utl.c", 289, "X509V3_get_value_bool");
    sub_1411f1b40(34, 104, 0) /* likely */;
    sub_1411e8610(4, "name=", a1->f0x8_64, ", value=", a1->f0x10_64) /* likely */;
    return 0;
}
