/* EVP_DigestFinalXOF @ 0x1411f79c0
 * name: EVP_DigestFinalXOF (string, likely)
 * source (likely, from 3 reporter calls): crypto\evp\digest.c:478-509
 * name from strings (likely, unique): "EVP_DigestFinalXOF" in crypto\evp\digest.c:478-509
 * 556 bytes, 23 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f79d5 __chkstk
 *   0x1411f79ee sub_1411f1920
 *   0x1411f7a06 sub_1411f1a40
 *   0x1411f7a16 sub_1411f1b40
 *   0x1411f7a42 (indirect)
 *   0x1411f7a53 (indirect)
 *   0x1411f7a68 (indirect)
 *   0x1411f7a72 sub_1411f3a70
 *   0x1411f7a83 sub_14000b700
 *   0x1411f7a8d sub_1411f1920
 *   0x1411f7aa5 sub_1411f1a40
 *   0x1411f7ab6 sub_1411f1b40
 *   0x1411f7ac9 sub_1411f1920
 *   0x1411f7ae1 sub_1411f1a40
 *   0x1411f7af2 sub_1411f1b40
 *   0x1411f7b12 sub_141215420
 *   0x1411f7b38 sub_141215300
 *   0x1411f7bab (indirect)
 *   0x1411f7bcd (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f811d8 "crypto\\evp\\digest.c"
 *   0x141f81280 "EVP_DigestFinalXOF"
 *   0x141f81294 "xoflen"
 * interface:
 *   signature: i32@rax EVP_DigestFinalXOF(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1411f79c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* struct s_1411f79c0_34 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f79c0_0) == 64, "");

struct s_1411f79c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f79c0_32) == 40, "");

struct s_1411f79c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f79c0_33) == 40, "");

struct s_1411f79c0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64; /* struct s_1411f79c0_35 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f79c0_34) == 56, "");

struct s_1411f79c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f79c0_35) == 240, "");

// 0x1411f79c0 EVP_DigestFinalXOF (556 bytes)
// likely: the result (heuristic)
int32_t EVP_DigestFinalXOF(struct s_1411f79c0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v7, *v9;
    struct s_1411f79c0_32 *v2;
    struct s_1411f79c0_33 *v3;
    struct s_1411f79c0_34 *v4;
    uint64_t v5, v6, v10;
    uint32_t v8, v11;
    uint8_t local_88[48];
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint128_t local_30;
    uint128_t local_20;
    uint64_t local_10;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    __chkstk();
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        if (*(uint64_u *)(v1 + 104) != 0) {
            if (*(uint64_u *)(v1 + 152) == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\digest.c", 486, "EVP_DigestFinalXOF");
                sub_1411f1b40(6, 188, 0) /* likely */;
                return 0;
            }
            v2 = (struct s_1411f79c0_32 *)sub_141215420(local_88, "xoflen", &shadow_2);
            local_58 = *(uint128_u *)v2;
            local_48 = *(uint128_u *)((void *)v2 + 16);
            local_38 = v2->f0x20_64;
            v3 = (struct s_1411f79c0_33 *)sub_141215300(local_88);
            v4 = (struct s_1411f79c0_34 *)a1->f0x28_64;
            local_30 = *(uint128_u *)v3;
            local_20 = *(uint128_u *)((void *)v3 + 16);
            local_10 = v3->f0x20_64;
            if (v4 != NULL && ((v4->f0x0_32 - 128) & 0xffffff7f) == 0) {
                v5 = v4->f0x30_64;
                if (v5 != 0) {
                    v6 = *(uint64_u *)(v4->f0x28_64 + 232);
                    if (v6 != 0) goto L_b19;
                }
            }
            v7 = (void *)a1->f0x8_64;
            if (v7 == NULL) {
                v8 = 0;
                return v8;
            }
            v6 = *(uint64_u *)(v7 + 192);
            if (v6 == 0) {
                v8 = 0;
                return v8;
            }
            v5 = a1->f0x38_64;
        L_b19:
            if ((int32_t)((fn_t)v6)(v5, &local_58) /* likely */ < 1) {
                v8 = 0;
            } else {
                v8 = (uint32_t)((fn_t)*(uint64_u *)(a1->f0x8_64 + 152))(a1->f0x38_64, a2, &shadow_2, shadow_2) /* likely */;
            }
        } else {
            if ((*(uint8_t *)(v1 + 12) & 2) != 0 && a3 <= 0x7fffffff) {
                if ((uint32_t)VTCALL(v1, 9)(a1, 3, a3, 0) /* likely */ != 0) {
                    v8 = (uint32_t)VCALL(&a1->f0x8_64, 5)(a1, a2) /* likely */;
                    v9 = (void *)a1->f0x8_64;
                    v10 = *(uint64_u *)(v9 + 56);
                    if (v10 != 0) {
                        ((fn_t)v10)(a1) /* likely */;
                        sub_1411f3a70(a1, 2);
                        v9 = (void *)a1->f0x8_64;
                    }
                    sub_14000b700(a1->f0x20_64, (int64_t)*(int32_u *)(v9 + 68));
                    return v8;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\digest.c", 509, "EVP_DigestFinalXOF");
            sub_1411f1b40(6, 178, 0) /* likely */;
            v8 = 0;
        }
        v11 = v8;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\digest.c", 478, "EVP_DigestFinalXOF");
        sub_1411f1b40(6, 218, 0) /* likely */;
        v11 = 0;
    }
    return v11;
}
