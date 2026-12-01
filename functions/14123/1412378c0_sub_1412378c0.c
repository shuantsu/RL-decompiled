/* sub_1412378c0 @ 0x1412378c0
 * 288 bytes, 21 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412378d9 __chkstk
 *   0x141237907 sub_1411ec540
 *   0x141237916 sub_1411ec790
 *   0x14123791e sub_1411f2410
 *   0x14123793b sub_1411ec540
 *   0x14123794c sub_1411ec540
 *   0x14123795a sub_1411ec790
 *   0x141237962 sub_1411f2410
 *   0x14123797e sub_1411ec540
 *   0x1412379a5 sub_141202ca0
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412378c0(i32 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412378c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[100];
    uint64_t f0x140_64; /* struct s_1412378c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412378c0_1) == 328, "");

struct s_1412378c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ec790_0 * */
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412378c0_32) == 16, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

// 0x1412378c0 sub_1412378c0 (288 bytes)
// likely: the result (heuristic)
uint64_t sub_1412378c0(uint32_t a1, struct s_1412378c0_1 *a2, uint8_t a3)
{
    struct s_1412378c0_32 *v1;
    struct s_1411ec790_0 *v2;
    uint32_t v3, v4, v7, v8;
    int32_t v5, v9;
    struct s_1411ec790_0 *v6;
    uint64_t v10;

    __chkstk();
    v1 = (struct s_1412378c0_32 *)a2->f0x140_64;
    if (v1 != NULL) {
        v2 = (struct s_1411ec790_0 *)v1->f0x8_64;
        if (v2 != NULL) {
            if ((int32_t)sub_1411ec540(v2) >= 1) {
                v3 = 0;
                for (;;) {
                    v4 = (uint32_t)sub_1411f2410(sub_1411ec790(v1->f0x8_64, v3));
                    if (v4 == a1 || (v4 == 910 && (a3 & 0x10) != 0)) {
                        return 2;
                    }
                    v5 = v3 + 1;
                    if (v5 < (int32_t)sub_1411ec540(v1->f0x8_64)) {
                        v3 = v5;
                    } else {
                        break;
                    }
                }
            }
        }
        v6 = (struct s_1411ec790_0 *)v1->f0x0_64;
        if (v6 != NULL) {
            if ((int32_t)sub_1411ec540(v6) < 1) {
                return 2;
            }
            v7 = 0;
            for (;;) {
                v8 = (uint32_t)sub_1411f2410(sub_1411ec790(v1->f0x0_64, v7));
                if (v8 == a1 || (v8 == 910 && (a3 & 0x10) != 0)) break;
                v9 = v7 + 1;
                if (v9 >= (int32_t)sub_1411ec540(v1->f0x0_64)) {
                    return 2;
                }
                v7 = v9;
            }
            return 1;
        }
    }
    if ((a3 & 8) != 0) {
        v10 = sub_141202ca0(a2, 0xffffffff, 0) /* likely */;
        if ((uint32_t)v10 == 1 && (a3 & 4) == 0 && (a2->f0xd8_32 & 0x2000) != 0) {
            return v10;
        }
    }
    return 3;
}
