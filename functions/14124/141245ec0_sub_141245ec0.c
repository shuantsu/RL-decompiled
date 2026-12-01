/* sub_141245ec0 @ 0x141245ec0
 * source (likely, from 1 reporter call): crypto\x509\x509name.c:225
 * contains code of (likely; no name: none is this function's alone): X509_NAME_add_entry (crypto\x509\x509name.c:225)
 * 346 bytes, 24 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141245ecf __chkstk
 *   0x141245f0e sub_1411ec540
 *   0x141245f55 sub_1411ec790
 *   0x141245f66 sub_1411ec790
 *   0x141245f71 sub_1411ff150
 *   0x141245f8a sub_1411ec330
 *   0x141245f93 sub_1411f1920
 *   0x141245fab sub_1411f1a40
 *   0x141245fbc sub_1411f1b40
 *   0x141245fc4 sub_1411ff170
 *   0x141245ff1 sub_1411ec540
 *   0x141246005 sub_1411ec790
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f89ac0 "X509_NAME_add_entry"
 *   0x141f89ad8 "crypto\\x509\\x509name.c"
 * interface:
 *   signature: i32@rax sub_141245ec0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141245ec0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141245ec0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ec330_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141245ec0_0) == 12, "");

struct s_1411ec330_0; /* likely: accessed elsewhere (types.h) */

struct s_141245ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141245ec0_32) == 20, "");

struct s_141245ec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141245ec0_33) == 20, "");

struct s_141245ec0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141245ec0_34) == 20, "");

struct s_141245ec0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141245ec0_35) == 20, "");

// 0x141245ec0 sub_141245ec0 (346 bytes)
// likely: the result (heuristic)
int32_t sub_141245ec0(struct s_141245ec0_0 *a1, uint64_t a2, int32_t a3, uint32_t a4)
{
    struct s_1411ec330_0 *v1;
    int32_t v2, v10, v13;
    uint64_t v3, v9;
    uint32_t v4, v6, v11;
    int64_t v5, v7;
    struct s_141245ec0_34 *v8;
    struct s_141245ec0_35 *v12;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1411ec330_0 *)a1->f0x0_64;
    v2 = (uint32_t)sub_1411ec540(v1);
    if (a3 <= v2) {
        v3 = (uint32_t)(a3 < 0 ? v2 : a3);
    } else {
        v3 = (uint32_t)v2;
    }
    a1->f0x8_32 = 1;
    v4 = a4 == 0;
    if (a4 != -1) {
        if ((int32_t)v3 < v2) {
            v5 = (uint32_t)v3;
            v6 = *(uint32_u *)(sub_1411ec790(v1, v5) + 16);
        } else if ((uint32_t)v3 == 0) {
            v6 = 0;
        } else {
            v6 = *(uint32_u *)(sub_1411ec790(v1, (uint32_t)(v3 - 1)) + 16) + 1;
        }
    } else if ((uint32_t)v3 != 0) {
        v7 = (uint32_t)(v3 - 1);
        v6 = *(uint32_u *)(sub_1411ec790(v1, v7) + 16);
    } else {
        v6 = 0;
        v4 = 1;
    }
    v8 = (struct s_141245ec0_34 *)sub_1411ff150(a2);
    if (v8 == NULL) {
        sub_1411ff170(v8);
        return 0;
    }
    v8->f0x10_32 = v6;
    if ((uint32_t)sub_1411ec330(v1, v8, (uint32_t)v3) != 0) {
        if (v4 != 0) {
            v9 = sub_1411ec540(v1);
            v10 = (uint32_t)v3 + 1;
            v11 = v10;
            while ((int32_t)v11 < (int32_t)v9) {
                v12 = (struct s_141245ec0_35 *)sub_1411ec790(v1, v11);
                v13 = v11 + 1;
                v12->f0x10_32 = v12->f0x10_32 + 1;
                v11 = v13;
            }
        }
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x509name.c", 225, "X509_NAME_add_entry");
    sub_1411f1b40(11, 0xc0100, 0) /* likely */;
    sub_1411ff170(v8);
    return 0;
}
