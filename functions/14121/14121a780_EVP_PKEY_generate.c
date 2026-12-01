/* EVP_PKEY_generate @ 0x14121a780
 * name: EVP_PKEY_generate (string, likely)
 * source (likely, from 4 reporter calls): crypto\evp\pmeth_gn.c:148-253
 * name from strings (likely, unique): "EVP_PKEY_generate" in crypto\evp\pmeth_gn.c:148-253
 * 565 bytes, 32 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121a78d __chkstk
 *   0x14121a7b4 sub_1411f1920
 *   0x14121a7cc sub_1411f1a40
 *   0x14121a7dc sub_1411f1b40
 *   0x14121a7f1 EVP_PKEY_new
 *   0x14121a804 sub_1411f1920
 *   0x14121a81c sub_1411f1a40
 *   0x14121a82c sub_1411f1b40
 *   0x14121a85d sub_1411f1920
 *   0x14121a875 sub_1411f1a40
 *   0x14121a886 sub_1411f1b40
 *   0x14121a8ac (indirect)
 *   0x14121a8bd (indirect)
 *   0x14121a8f2 sub_1411fc080
 *   0x14121a90a sub_141217c90
 *   0x14121a92a sub_14124e8c0
 *   0x14121a94c sub_1411fc410
 *   0x14121a95f sub_1411f1920
 *   0x14121a977 sub_1411f1a40
 *   0x14121a988 sub_1411f1b40
 *   0x14121a9a1 sub_1411fa4c0
 * structure: 16 ifs, 0 switches, 0 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84870 "crypto\\evp\\pmeth_gn.c"
 *   0x141f848a8 "EVP_PKEY_generate"
 * interface:
 *   signature: i32@rax EVP_PKEY_generate(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14121a780_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64; /* struct s_141217a70_0 * */
            uint64_t f0x28_64;
            uint8_t _pad_0x30[56];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64; /* pointer */
            uint8_t _pad_0x80[8];
            uint64_t f0x88_64; /* struct s_14121a780_33 * */
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121a780_0) == 144, "");

struct s_14121a780_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121a780_32) == 4, "");

struct s_14121a780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121a780_33) == 104, "");

struct s_141217a70_0; /* likely: accessed elsewhere (types.h) */

// 0x14121a780 EVP_PKEY_generate (565 bytes)
// likely: the result (heuristic)
int32_t EVP_PKEY_generate(struct s_14121a780_0 *a1, void *a2)
{
    struct s_14121a780_32 *v1, *v3;
    uint32_t v2, v8;
    struct s_14121a780_33 *v4;
    uint64_t v5, v6, v7;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    __chkstk();
    if (a2 == NULL) {
        return 0xffffffff;
    }
    if (a1 != NULL) {
        if ((a1->f0x0_8 & 6) == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\pmeth_gn.c", 248, "EVP_PKEY_generate");
            sub_1411f1b40(6, 151, 0) /* likely */;
            v1 = NULL;
            v2 = 0xffffffff;
            sub_1411fa4c0(v1);
            return v2;
        }
        v3 = *(ptr_u *)a2;
        if (v3 != NULL) {
            v1 = NULL;
        } else {
            v3 = (struct s_14121a780_32 *)EVP_PKEY_new();
            *(ptr_u *)a2 = v3;
            if (v3 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\pmeth_gn.c", 148, "EVP_PKEY_generate");
                sub_1411f1b40((uint32_t)((uint64_t)v3 + 6), 0xc0100, 0) /* likely */;
                return 0xffffffff;
            }
            v1 = v3;
        }
        v4 = (struct s_14121a780_33 *)a1->f0x88_64;
        if (a1->f0x28_64 != 0) {
            a1->f0x70_32 = 2;
            a1->f0x68_64 = (uint64_t)shadow_2;
            if (v4 != NULL) {
                v5 = a1->f0x10_64;
                v6 = a1->f0x8_64;
                shadow_1 = a1->f0x20_64;
                v7 = sub_1411fc080(v4, v6, &shadow_1, v5);
                if (shadow_1 == 0) goto L_b27;
                if ((uint32_t)sub_141217c90(a1->f0x20_64, a1->f0x28_64, v7) /* likely */ == 0) {
                    v2 = 0;
                    goto L_b22;
                }
            }
            if (sub_14124e8c0(*(uint64_u *)a2, a1->f0x20_64, a1->f0x28_64, sub_14121af30, a1) /* likely */ == 0) {
                v2 = 0;
            } else {
                v2 = 1;
            }
        L_b22:
            a1->f0x68_64 = 0;
            if (v2 != 0) {
                sub_1411fc410(*(uint64_u *)a2);
            }
            *(uint32_u *)*(uint64_u *)a2 = a1->f0x74_32;
        } else {
            if (v4 != NULL && v4->f0x60_64 != 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\pmeth_gn.c", 253, "EVP_PKEY_generate");
                sub_1411f1b40(6, 204, 0) /* likely */;
                v2 = 0xffffffff;
                goto L_b28;
            }
            v8 = a1->f0x0_32;
            if (v8 == 2) {
                v2 = (uint32_t)VCALL(&a1->f0x78_64, 5)(a1, v3) /* likely */;
            } else {
                if (v8 != 4) goto L_b27;
                v2 = (uint32_t)VCALL(&a1->f0x78_64, 7)(a1, v3) /* likely */;
            }
        }
        if ((int32_t)v2 > 0) {
            return v2;
        }
        goto L_b28;
    }
    v1 = NULL;
L_b27:
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\pmeth_gn.c", 244, "EVP_PKEY_generate");
    sub_1411f1b40(6, 150, 0) /* likely */;
    v2 = 0xfffffffe;
L_b28:
    if (v1 == NULL) {
        sub_1411fa4c0(v1);
        return v2;
    }
    *(uint64_u *)a2 = 0;
    sub_1411fa4c0(v1);
    return v2;
}
