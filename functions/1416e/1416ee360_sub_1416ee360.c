/* sub_1416ee360 @ 0x1416ee360
 * 327 bytes, 17 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ee3f2 sub_1416e9160
 *   0x1416ee408 sub_1416e9160
 *   0x1416ee417 (indirect)
 *   0x1416ee442 sub_1416e9c60
 *   0x1416ee468 sub_1416edec0
 *   0x1416ee476 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142061fc0 "REFUSED_STREAM, retrying a fresh connect\n"
 *   0x142061ff0 "Connection died, retrying a fresh connect\n"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416ee360(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416ee360_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416ee360_32 * */
    uint8_t _pad_0x8[997];
    uint8_t f0x3ed_8;
    uint8_t _pad_0x3ee[12];
    uint8_t f0x3fa_8;
    uint8_t _pad_0x3fb[53];
    uint64_t f0x430_64; /* struct s_1416ee360_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ee360_0) == 1080, "");

struct s_1416ee360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[3288];
    uint32_t f0xde8_32;
    uint8_t _pad_0xdec[179];
    uint8_t f0xe9f_8;
    uint8_t f0xea0_8;
    uint8_t _pad_0xea1[31];
    uint64_t f0xec0_64;
    uint8_t _pad_0xec8[1614];
    uint8_t f0x1516_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ee360_32) == 5399, "");

struct s_1416ee360_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[124];
            uint8_t f0x7c_8;
            uint8_t _pad_0x7d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[124];
            uint32_t f0x7c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ee360_33) == 128, "");

// 0x1416ee360 sub_1416ee360 (327 bytes)
// likely: the result (heuristic)
int32_t sub_1416ee360(struct s_1416ee360_0 *a1, void *a2)
{
    struct s_1416ee360_32 *v1;
    uint64_t v2, v4, v6;
    bool v3;
    struct s_1416ee360_33 *v5;

    v1 = (struct s_1416ee360_32 *)a1->f0x0_64;
    *(uint64_u *)a2 = 0;
    if (v1->f0xea0_8 != 0 && (*(uint32_u *)(a1->f0x430_64 + 124) & 0x40003) == 0) {
        return 0;
    }
    v2 = v1->f0x108_64 + v1->f0xf8_64;
    v3 = v2 != 0;
    if (!v3) {
        if (a1->f0x3ed_8 != (uint8_t)v2 && (v1->f0xe9f_8 == (uint8_t)v2 || (*(uint8_t *)(a1->f0x430_64 + 124) & 3) != 0) && v1->f0xde8_32 != 11) goto L_b10;
    }
    if (v1->f0x1516_8 == 0 || v3) {
        return 0;
    }
    sub_1416e9160(a1->f0x0_64, "REFUSED_STREAM, retrying a fresh connect\n") /* likely */;
    v1->f0x1516_8 = 0;
L_b10:
    sub_1416e9160(a1->f0x0_64, "Connection died, retrying a fresh connect\n") /* likely */;
    v4 = ((fn_t)*(uint64_u *)&g_1423a8768)(*(uint64_u *)(a1->f0x0_64 + 3776)) /* likely */;
    *(uint64_u *)a2 = v4;
    if (v4 == 0) {
        return 27;
    }
    sub_1416e9c60(a1, 1);
    v5 = (struct s_1416ee360_33 *)a1->f0x430_64;
    a1->f0x3fa_8 = 1;
    if ((v5->f0x7c_8 & 3) != 0 && v1->f0x100_64 != 0) {
        v6 = sub_1416edec0(a1);
        if ((uint32_t)v6 != 0) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)a2) /* likely */;
            *(uint64_u *)a2 = 0;
            return v6;
        }
    }
    return 0;
}
