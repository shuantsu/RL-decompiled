/* sub_14129e700 @ 0x14129e700
 * source (likely, from 1 reporter call): crypto\x509\v3_ist.c
 * contains code of (likely; no name: none is this function's alone): i2r_issuer_sign_tool (crypto\x509\v3_ist.c)
 * 407 bytes, 17 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129e710 __chkstk
 *   0x14129e728 sub_1411f1920
 *   0x14129e73e sub_1411f1a40
 *   0x14129e74e sub_1411f1b40
 *   0x14129e77e sub_1412082d0
 *   0x14129e790 sub_1411e3460
 *   0x14129e7b3 sub_1411e3460
 *   0x14129e7cc sub_1412082d0
 *   0x14129e7df sub_1411e3460
 *   0x14129e802 sub_1411e3460
 *   0x14129e81b sub_1412082d0
 *   0x14129e82e sub_1411e3460
 *   0x14129e851 sub_1411e3460
 *   0x14129e86a sub_1412082d0
 *   0x14129e87d sub_1411e3460
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb9458 "crypto\\x509\\v3_ist.c"
 *   0x141fb9470 "i2r_issuer_sign_tool"
 *   0x141fb9488 "%*ssignTool    : "
 *   0x141fb94a0 "%*scATool      : "
 *   0x141fb94b8 "%*ssignToolCert: "
 *   0x141fb94d0 "%*scAToolCert  : "
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 *   0x141f4a3d8 g_141f4a3d8 arg
 * interface:
 *   signature: i32@rax sub_14129e700(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_14129e700_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14129e700_32 * */
    uint64_t f0x8_64; /* struct s_14129e700_33 * */
    uint64_t f0x10_64; /* struct s_14129e700_34 * */
    uint64_t f0x18_64; /* struct s_14129e700_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129e700_1) == 32, "");

struct s_14129e700_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129e700_32) == 16, "");

struct s_14129e700_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129e700_33) == 16, "");

struct s_14129e700_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129e700_34) == 16, "");

struct s_14129e700_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129e700_35) == 16, "");

// 0x14129e700 sub_14129e700 (407 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_14129e700(uint64_t a1, struct s_14129e700_1 *a2, struct s_1411e3820_0 *a3, uint32_t a4)
{
    uint32_t v1;
    struct s_14129e700_32 *v2;
    struct s_14129e700_33 *v3;
    struct s_14129e700_34 *v4;
    struct s_14129e700_35 *v5;

    __chkstk();
    if (a2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_ist.c", (uint32_t)((uint64_t)a2 + 99), "i2r_issuer_sign_tool");
        sub_1411f1b40((uint32_t)((uint64_t)a2 + 34), 0x80106, 0) /* likely */;
        return 0;
    }
    if (a2->f0x0_64 == 0) {
        v1 = 0;
    } else {
        sub_1412082d0(a3, "%*ssignTool    : ", a4, &g_141d8c2b8) /* likely */;
        v2 = (struct s_14129e700_32 *)a2->f0x0_64;
        sub_1411e3460(a3, v2->f0x8_64, v2->f0x0_32);
        v1 = 1;
    }
    if (a2->f0x8_64 != 0) {
        if (v1 == 1) {
            sub_1411e3460(a3, &g_141f4a3d8, v1);
        }
        sub_1412082d0(a3, "%*scATool      : ", a4, &g_141d8c2b8) /* likely */;
        v3 = (struct s_14129e700_33 *)a2->f0x8_64;
        sub_1411e3460(a3, v3->f0x8_64, v3->f0x0_32);
        v1 = 1;
    }
    if (a2->f0x10_64 != 0) {
        if (v1 == 1) {
            sub_1411e3460(a3, &g_141f4a3d8, v1);
        }
        sub_1412082d0(a3, "%*ssignToolCert: ", a4, &g_141d8c2b8) /* likely */;
        v4 = (struct s_14129e700_34 *)a2->f0x10_64;
        sub_1411e3460(a3, v4->f0x8_64, v4->f0x0_32);
        v1 = 1;
    }
    if (a2->f0x18_64 != 0) {
        if (v1 == 1) {
            sub_1411e3460(a3, &g_141f4a3d8, v1);
        }
        sub_1412082d0(a3, "%*scAToolCert  : ", a4, &g_141d8c2b8) /* likely */;
        v5 = (struct s_14129e700_35 *)a2->f0x18_64;
        sub_1411e3460(a3, v5->f0x8_64, v5->f0x0_32);
    }
    return 1;
}
