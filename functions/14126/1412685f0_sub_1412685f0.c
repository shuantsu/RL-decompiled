/* sub_1412685f0 @ 0x1412685f0
 * source (likely, from 3 reporter calls): crypto\dh\dh_pmeth.c:108
 * contains code of (likely; no name: none is this function's alone): pkey_dh_init (crypto\dh\dh_pmeth.c, in 2 functions)
 * 331 bytes, 8 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141268600 __chkstk
 *   0x14126861c sub_1411e1a00
 *   0x141268629 sub_1411f1920
 *   0x14126863f sub_1411f1a40
 *   0x14126864f sub_1411f1b40
 *   0x1412686d0 OBJ_dup
 *   0x141268704 sub_1411edb30
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f94d80 "crypto\\dh\\dh_pmeth.c"
 *   0x141f94d98 "pkey_dh_init"
 * interface:
 *   signature: i32@rax sub_1412685f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412685f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1412685f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412685f0_1) == 160, "");

struct s_1412685f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[36];
    uint64_t f0x98_64; /* struct s_1412685f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412685f0_0) == 160, "");

struct s_1412685f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412685f0_32) == 88, "");

struct s_1412685f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64; /* struct s_1412376e0_0 * */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412685f0_33) == 88, "");

struct s_1412376e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412685f0 sub_1412685f0 (331 bytes)
// likely: the result (heuristic)
int32_t sub_1412685f0(struct s_1412685f0_0 *a1, struct s_1412685f0_1 *a2)
{
    struct s_1412685f0_32 *v1;
    struct s_1412685f0_33 *v2;
    uint64_t v3, v4, v5;

    __chkstk();
    v1 = (struct s_1412685f0_32 *)sub_1411e1a00(88);
    if (v1 != NULL) {
        v1->f0x0_32 = 2048;
        v1->f0xc_32 = 0xffffffff;
        v1->f0x4_32 = 2;
        v1->f0x2c_8 = 1;
        a1->f0x68_64 = (uint64_t)v1 + 36;
        a1->f0x98_64 = (uint64_t)v1;
        a1->f0x70_32 = 2;
        v2 = (struct s_1412685f0_33 *)a2->f0x98_64;
        v1->f0x0_32 = v2->f0x0_32;
        v1->f0xc_32 = v2->f0xc_32;
        v1->f0x4_32 = v2->f0x4_32;
        v1->f0x8_32 = v2->f0x8_32;
        v1->f0x10_32 = v2->f0x10_32;
        v1->f0x18_64 = v2->f0x18_64;
        v1->f0x20_32 = v2->f0x20_32;
        v1->f0x2c_8 = v2->f0x2c_8;
        v3 = OBJ_dup(v2->f0x30_64);
        v1->f0x30_64 = v3;
        if (v3 == 0) {
            return 0;
        }
        v1->f0x38_64 = v2->f0x38_64;
        v4 = v2->f0x40_64;
        if (v4 != 0) {
            v5 = sub_1411edb30(v4, v2->f0x48_64, "crypto\\dh\\dh_pmeth.c", 108) /* likely */;
            v1->f0x40_64 = v5;
            if (v5 == 0) {
                return 0;
            }
            v1->f0x48_64 = v2->f0x48_64;
        }
        v1->f0x50_64 = v2->f0x50_64;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\dh\\dh_pmeth.c", (uint32_t)((uint64_t)v1 + 59), "pkey_dh_init");
    sub_1411f1b40((uint32_t)((uint64_t)v1 + 5), 0xc0100, 0) /* likely */;
    return 0;
}
