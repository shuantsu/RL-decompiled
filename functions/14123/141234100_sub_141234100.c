/* sub_141234100 @ 0x141234100
 * source (likely, from 5 reporter calls): crypto\engine\eng_dyn.c:163-215
 * contains code of (likely; no name: none is this function's alone): dynamic_set_data_ctx (crypto\engine\eng_dyn.c:163-168), dynamic_get_data_ctx (crypto\engine\eng_dyn.c:215)
 * 520 bytes, 22 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141234115 __chkstk
 *   0x14123414c sub_1411ed210
 *   0x141234158 sub_1411f1920
 *   0x141234170 sub_1411f1a40
 *   0x141234181 sub_1411f1b40
 *   0x141234194 sub_1411eccf0
 *   0x1412341b5 sub_1411eccb0
 *   0x1412341c3 sub_141234930
 *   0x1412341e4 sub_1411e1a00
 *   0x1412341f1 sub_1411f1920
 *   0x141234209 sub_1411f1a40
 *   0x141234218 sub_1411ec470
 *   0x141234226 sub_1411f1920
 *   0x14123423e sub_1411f1a40
 *   0x14123424f sub_1411f1b40
 *   0x14123427a sub_1411eccf0
 *   0x14123428c sub_141234930
 *   0x1412342a5 sub_141234a60
 *   0x1412342bb sub_1411eccb0
 *   0x1412342ce sub_1411ec2e0
 *   0x1412342e3 sub_1411e1720
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86988 "crypto\\engine\\eng_dyn.c"
 *   0x141f869a0 "dynamic_set_data_ctx"
 *   0x141f869b8 "v_check"
 *   0x141f869c0 "bind_engine"
 *   0x141f869d0 "dynamic_get_data_ctx"
 * globals:
 *   0x14239dbe8 g_14239dbe8 read|write 4
 *   0x14255ca08 g_14255ca08 read 8
 * interface:
 *   signature: i64@rax sub_141234100(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce9a60_0 (likely: the first parameter of 31 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141234100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* struct s_1411ec2e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141234100_32) == 88, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141234100 sub_141234100 (520 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141234100(void *a1)
{
    int32_t v1, v3, v5;
    int64_t v2;
    uint64_t v4, v9;
    struct s_1411eccb0_0 *v6;
    void *v7;
    struct s_141234100_32 *v8;
    uint32_t v10;

    __chkstk();
    v1 = *(uint32_u *)&g_14239dbe8;
    if (v1 > -1) {
        v2 = (uint32_t)v1;
    } else {
        v3 = (uint32_t)sub_1411ed210(10, 0, 0, 0, 0, sub_141234080);
        if (v3 == -1) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\engine\\eng_dyn.c", 215, "dynamic_get_data_ctx");
            v4 = 144;
            sub_1411f1b40(38, v4, 0) /* likely */;
            return NULL;
        }
        if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14255ca08) == 0) {
            return NULL;
        }
        v5 = *(uint32_u *)&g_14239dbe8;
        v6 = *(ptr_u *)&g_14255ca08;
        *(uint32_u *)&g_14239dbe8 = v5 < 0 ? v3 : v5;
        sub_1411eccb0(v6);
        v2 = *(uint32_u *)&g_14239dbe8;
    }
    v7 = (void *)sub_141234930(a1, v2);
    if (v7 != NULL) {
        return v7;
    }
    v8 = (struct s_141234100_32 *)sub_1411e1a00((uint32_t)((uint64_t)v7 + 88));
    if (v8 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\engine\\eng_dyn.c", 163, "dynamic_set_data_ctx");
        v4 = 0xc0100;
        sub_1411f1b40(38, v4, 0) /* likely */;
        return NULL;
    }
    v9 = sub_1411ec470();
    v8->f0x50_64 = v9;
    if (v9 != 0) {
        v8->f0x48_32 = 1;
        v8->f0x38_64 = (uint64_t)"v_check";
        v8->f0x40_64 = (uint64_t)"bind_engine";
        if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14255ca08) == 0) {
            v10 = 0;
        } else {
            v7 = (void *)sub_141234930(a1, *(uint32_u *)&g_14239dbe8);
            if (v7 == NULL) {
                if ((uint32_t)sub_141234a60(a1, *(uint32_u *)&g_14239dbe8, v8) != 0) {
                    v7 = (void *)v8;
                    v8 = NULL;
                }
            }
            sub_1411eccb0(*(uint64_u *)&g_14255ca08);
            v10 = 1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\engine\\eng_dyn.c", 168, "dynamic_set_data_ctx");
        sub_1411f1b40(38, 0xc0100, 0) /* likely */;
        v10 = 0;
    }
    if (v8 != NULL) {
        sub_1411ec2e0(v8->f0x50_64);
    }
    sub_1411e1720();
    if (v10 == 0) {
        return NULL;
    }
    return v7;
}
