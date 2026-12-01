/* sub_141248990 @ 0x141248990
 * source (likely, from 5 reporter calls): crypto\provider_core.c:337-1735
 * contains code of (likely; no name: none is this function's alone): get_provider_store (crypto\provider_core.c:337, in 12 functions)
 * 496 bytes, 22 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412489a6 __chkstk
 *   0x1412489cb sub_14120d220
 *   0x1412489d8 sub_1411f1920
 *   0x1412489f0 sub_1411f1a40
 *   0x141248a00 sub_1411f1b40
 *   0x141248a2f sub_1411e16d0
 *   0x141248a58 sub_1411eccf0
 *   0x141248a71 sub_1411e1720
 *   0x141248a87 evp_get_global_properties_str
 *   0x141248a9a (indirect)
 *   0x141248aac sub_1411e1720
 *   0x141248ab5 sub_1411ec540
 *   0x141248ac9 sub_1411ec790
 *   0x141248ad5 sub_1411ecbf0
 *   0x141248ae4 sub_1411eccb0
 *   0x141248af4 (indirect)
 *   0x141248b13 sub_1411ec620
 *   0x141248b36 sub_1411ec790
 *   0x141248b41 (indirect)
 *   0x141248b58 sub_1411e1720
 *   0x141248b63 sub_1411eccb0
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a460 "crypto\\provider_core.c"
 *   0x141f8a478 "get_provider_store"
 * globals:
 *   0x141f8a070 g_141f8a070 arg
 * interface:
 *   signature: i32@rax sub_141248990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141248990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141248990_0) == 88, "");

struct s_141248990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
    uint64_t f0x10_64; /* struct s_1411ec620_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141248990_32) == 40, "");

struct s_141248990_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141248990_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141248990_33) == 40, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141248990_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141248990_34) == 16, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x141248990 sub_141248990 (496 bytes)
// likely: the result (heuristic)
int32_t sub_141248990(struct s_141248990_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v5;
    void *v2;
    struct s_141248990_32 *v3;
    struct s_141248990_33 *v4;
    int32_t v6, v10, v11, v13;
    uint32_t v7, v12;
    struct s_141248990_34 *v8;
    uint8_t v9;

    v1 = a5;
    __chkstk();
    v2 = (void *)a1->f0x50_64;
    v3 = (struct s_141248990_32 *)sub_14120d220(v2, 1, &g_141f8a070);
    if (v3 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\provider_core.c", 337, "get_provider_store");
        sub_1411f1b40((uint32_t)((uint64_t)v3 + 15), 0xc0103, 0) /* likely */;
        return 0;
    }
    v4 = (struct s_141248990_33 *)sub_1411e16d0(40);
    if (v4 == NULL) {
        return 0;
    }
    v4->f0x10_64 = a3;
    v4->f0x20_64 = v1;
    v4->f0x0_64 = (uint64_t)a1;
    v4->f0x8_64 = a2;
    v4->f0x18_64 = a4;
    if ((uint32_t)sub_1411eccf0(v3->f0x20_64) != 0) {
        v5 = evp_get_global_properties_str(v2, 0);
        if (v5 != 0) {
            ((fn_t)a4)(v5, v1) /* likely */;
            sub_1411e1720();
        }
        v6 = (uint32_t)sub_1411ec540(v3->f0x8_64);
        if (v6 < 1) {
            v7 = 0;
        } else {
            v7 = 0;
            for (;;) {
                v8 = (struct s_141248990_34 *)sub_1411ec790(v3->f0x8_64, v7);
                if ((uint32_t)sub_1411ecbf0() == 0) break;
                v9 = v8->f0x0_32;
                sub_1411eccb0(v8->f0x8_64);
                if ((v9 & 2) != 0) {
                    if ((uint32_t)((fn_t)a2)(v8, v1) /* likely */ == 0) break;
                }
                v10 = v7 + 1;
                if (v10 >= v6) {
                    v7 = v10;
                    break;
                }
                v7 = v10;
            }
        }
        if (v7 == (uint32_t)v6) {
            v11 = (uint32_t)sub_1411ec620(v3->f0x10_64, v4);
            if (v11 > 0) {
                v12 = v11;
                sub_1411eccb0(v3->f0x20_64);
                return v12;
            }
        }
        if ((int32_t)v7 >= 0) {
            do {
                ((fn_t)a3)(sub_1411ec790(v3->f0x8_64, v7), v1) /* likely */;
                v13 = v7 - 1;
                v7 = v13;
            } while ((int32_t)v7 > -1);
        }
        sub_1411e1720();
        v12 = 0;
        sub_1411eccb0(v3->f0x20_64);
        return v12;
    }
    sub_1411e1720();
    return 0;
}
