/* sub_14127e100 @ 0x14127e100
 * source (likely, from 4 reporter calls): crypto\engine\eng_table.c:110-132
 * contains code of (likely; no name: none is this function's alone): engine_table_register (crypto\engine\eng_table.c:132)
 * 533 bytes, 26 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127e114 __chkstk
 *   0x14127e132 sub_1411eccf0
 *   0x14127e15a sub_1411f1650
 *   0x14127e173 sub_141234ba0
 *   0x14127e1b0 sub_1411f1750
 *   0x14127e1cb sub_1411e16d0
 *   0x14127e1e7 sub_1411ec470
 *   0x14127e203 sub_1411f14a0
 *   0x14127e210 sub_1411f1750
 *   0x14127e225 sub_1411ec050
 *   0x14127e231 sub_1411ec620
 *   0x14127e246 sub_141228ed0
 *   0x14127e25e sub_141228e00
 *   0x14127e28c sub_1411eccb0
 *   0x14127e2b1 sub_1411ec2e0
 *   0x14127e2c6 sub_1411e1720
 *   0x14127e2dd sub_1411e1720
 *   0x14127e2e4 sub_1411f1920
 *   0x14127e2fc sub_1411f1a40
 *   0x14127e30b sub_1411f1b40
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c8e0 "crypto\\engine\\eng_table.c"
 *   0x141f9c900 "engine_table_register"
 * globals:
 *   0x14255ca08 g_14255ca08 read 8
 * interface:
 *   signature: i32@rax sub_14127e100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141228ed0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f14a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127e100_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ec050_0 * */
    uint64_t f0x10_64; /* struct s_141228ed0_0 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127e100_32) == 28, "");

struct s_1411ec050_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14127e100 sub_14127e100 (533 bytes)
// likely: the result (heuristic)
int32_t sub_14127e100(void *a1, uint64_t a2, struct s_141228ed0_0 *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v10, v11;
    bool v2;
    struct s_1411f14a0_0 *v3, *v8;
    uint32_t v4, v5, v6, v7;
    struct s_14127e100_32 *v9;
    uint32_t local_38;

    __chkstk();
    v1 = sub_1411eccf0(*(uint64_u *)&g_14255ca08);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = *(uint64_u *)a1 != 0;
    if (!v2) {
        v3 = (struct s_1411f14a0_0 *)sub_1411f1650(sub_14119d490, sub_1410ee690);
        if (v3 == NULL) {
            v4 = 0;
            sub_1411eccb0(*(uint64_u *)&g_14255ca08);
            return (uint64_t)v4;
        }
        *(ptr_u *)a1 = v3;
        if (!v2) {
            sub_141234ba0(a2) /* likely */;
        }
    }
    v5 = a5;
    if (v5 == 0) {
        v4 = 1;
        sub_1411eccb0(*(uint64_u *)&g_14255ca08);
        return (uint64_t)v4;
    }
    v6 = a6;
    v7 = v5;
    do {
        v8 = *(ptr_u *)a1;
        local_38 = *(uint32_u *)a4;
        v9 = (struct s_14127e100_32 *)sub_1411f1750(v8, &local_38) /* likely */;
        if (v9 == NULL) {
            v9 = (struct s_14127e100_32 *)sub_1411e16d0((uint32_t)((uint64_t)v9 + 32));
            if (v9 == NULL) {
                v4 = 0;
                sub_1411eccb0(*(uint64_u *)&g_14255ca08);
                return (uint64_t)v4;
            }
            v9->f0x18_32 = 1;
            v9->f0x0_32 = *(uint32_u *)a4;
            v10 = sub_1411ec470();
            v9->f0x8_64 = v10;
            if (v10 == 0) {
                sub_1411e1720();
                v4 = 0;
                sub_1411eccb0(*(uint64_u *)&g_14255ca08);
                return (uint64_t)v4;
            }
            v9->f0x10_64 = 0;
            sub_1411f14a0(*(uint64_u *)a1, v9);
            if (sub_1411f1750(*(uint64_u *)a1, &local_38) /* likely */ != (uint64_t)v9) {
                sub_1411ec2e0(v9->f0x8_64);
                sub_1411e1720();
                v4 = 0;
                sub_1411eccb0(*(uint64_u *)&g_14255ca08);
                return (uint64_t)v4;
            }
        }
        sub_1411ec050(v9->f0x8_64, a3);
        if ((uint32_t)sub_1411ec620(v9->f0x8_64, a3) /* likely */ == 0) {
            v4 = 0;
            sub_1411eccb0(*(uint64_u *)&g_14255ca08);
            return (uint64_t)v4;
        }
        v9->f0x18_32 = 0;
        if (v6 == 0) goto continue_b17;
        if ((uint32_t)sub_141228ed0(a3) == 0) {
            sub_1411f1920() /* likely */;
            sub_1411f1a40("crypto\\engine\\eng_table.c", 132, "engine_table_register") /* likely */;
            sub_1411f1b40(38, 109, 0) /* likely */;
            v4 = 0;
            sub_1411eccb0(*(uint64_u *)&g_14255ca08);
            return (uint64_t)v4;
        }
        v11 = v9->f0x10_64;
        if (v11 != 0) {
            sub_141228e00(v11, 0) /* likely */;
        }
        v9->f0x10_64 = (uint64_t)a3;
        v9->f0x18_32 = 1;
    continue_b17:
        a4 = a4 + 4;
        v7 = v7 - 1;
    } while (v7 != 0);
    v4 = 1;
    sub_1411eccb0(*(uint64_u *)&g_14255ca08);
    return (uint64_t)v4;
}
