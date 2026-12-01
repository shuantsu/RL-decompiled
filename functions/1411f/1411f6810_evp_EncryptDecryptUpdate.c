/* evp_EncryptDecryptUpdate @ 0x1411f6810
 * name: evp_EncryptDecryptUpdate (string, likely)
 * source (likely, from 4 reporter calls): crypto\evp\evp_enc.c:522-571
 * name from strings (likely, unique): "evp_EncryptDecryptUpdate" in crypto\evp\evp_enc.c:522-571
 * 756 bytes, 36 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f6828 __chkstk
 *   0x1411f6848 sub_1411f3430
 *   0x1411f68b2 sub_1411f1920
 *   0x1411f68ca sub_1411f1a40
 *   0x1411f68db sub_1411f1b40
 *   0x1411f68f3 (indirect)
 *   0x1411f6956 sub_1411f1920
 *   0x1411f696e sub_1411f1a40
 *   0x1411f697f sub_1411f1b40
 *   0x1411f69a1 (indirect)
 *   0x1411f69d5 sub_141246bc0
 *   0x1411f6a02 memcpy (import)
 *   0x1411f6a2a sub_1411f1920
 *   0x1411f6a42 sub_1411f1a40
 *   0x1411f6a53 sub_1411f1b40
 *   0x1411f6a72 memcpy (import)
 *   0x1411f6a8a (indirect)
 *   0x1411f6abb (indirect)
 *   0x1411f6ada memcpy (import)
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80e90 "crypto\\evp\\evp_enc.c"
 *   0x141f80f40 "evp_EncryptDecryptUpdate"
 *   0x141f80f60 "assertion failed: bl <= (int)sizeof(ctx->buf)"
 * interface:
 *   signature: i32@rax evp_EncryptDecryptUpdate(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f6810_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[100];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f6810_0) == 128, "");

// 0x1411f6810 evp_EncryptDecryptUpdate (756 bytes)
// likely: the result (heuristic)
int32_t evp_EncryptDecryptUpdate(struct s_1411f6810_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    int32_t v1, v2, v4, v5, v12, v15, v16, v19;
    void *v3, *v14;
    uint64_t v6, v7, v8, v17, v18;
    uint32_t v9, v10, v11, v13;

    v1 = a5;
    __chkstk();
    if ((uint32_t)sub_1411f3430(a1, 8192) == 0) {
        v2 = v1;
    } else {
        v2 = (v1 + 7) / 8;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = *(uint32_u *)(v3 + 4);
    if ((*(uint32_u *)(v3 + 16) & 0x100000) == 0) {
        if (v1 <= 0) {
            *(uint32_u *)a3 = 0;
            return (uint32_t)(v1 == 0);
        }
        v5 = a1->f0x14_32;
        v6 = v2;
        v7 = v5 - a4 + a2;
        if (((v2 > 0) & (v7 != 0 ? (v7 > -v6) | (uint32_t)(v7 < v6) : 0)) != 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\evp_enc.c", 539, "evp_EncryptDecryptUpdate");
            sub_1411f1b40(6, 162, 0) /* likely */;
            return 0;
        }
        if (v5 == 0 && (a1->f0x7c_32 & v1) == 0) {
            if ((uint32_t)VTCALL(v3, 4)(a1, a2, a4, (int64_t)v1) /* likely */ == 0) {
                *(uint32_u *)a3 = 0;
                return 0;
            }
            *(uint32_u *)a3 = v1;
            return 1;
        }
        if (v4 < 33) {
            v8 = v5;
        } else {
            sub_141246bc0("assertion failed: bl <= (int)sizeof(ctx->buf)") /* likely */;
            v8 = (uint32_t)v5;
        }
        if ((uint32_t)v8 == 0) {
            v9 = v4 - 1;
            v10 = v1;
            v11 = 0;
        } else {
            v12 = v4 - (uint32_t)v8;
            if (v12 > v1) {
                memcpy((void *)a1 + 56 + (int32_t)v8, a4, (int64_t)v1, v8) /* likely */;
                a1->f0x14_32 = a1->f0x14_32 + v1;
                *(uint32_u *)a3 = 0;
                return 1;
            }
            v13 = v1 - v12;
            if ((int32_t)(-v4 & v13) > 2147483647 - v4) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\evp_enc.c", 571, "evp_EncryptDecryptUpdate");
                sub_1411f1b40(6, 202, 0) /* likely */;
                return 0;
            }
            v14 = (void *)a1 + 56;
            memcpy(v14 + (int32_t)v8, a4, (int64_t)v12, v8) /* likely */;
            if ((uint32_t)VCALL(a1, 4)(a1, a2, v14, (int64_t)v4) /* likely */ == 0) {
                return 0;
            }
            v9 = v4 - 1;
            v10 = v13;
            v11 = v4;
            a4 = a4 + v12;
            a2 = a2 + v4;
        }
        v15 = v9 & v10;
        *(uint32_u *)a3 = v11;
        v16 = v10 - v15;
        if (v16 >= 1) {
            if ((uint32_t)VCALL(a1, 4)(a1, a2, a4, (int64_t)v16) /* likely */ == 0) {
                return 0;
            }
            *(uint32_u *)a3 = *(uint32_u *)a3 + v16;
        }
        if (v15 != 0) {
            memcpy((void *)a1 + 56, v16 + a4, (int64_t)v15) /* likely */;
        }
        a1->f0x14_32 = v15;
        return 1;
    }
    if (v4 == 1) {
        v17 = v2;
        v18 = a2 - a4;
        if (((v2 > 0) & (a2 != a4 ? (v18 > -v17) | (uint32_t)(v18 < v17) : 0)) != 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\evp_enc.c", 522, "evp_EncryptDecryptUpdate");
            sub_1411f1b40((uint32_t)(v4 + 5), 162, 0) /* likely */;
            return 0;
        }
    }
    v19 = (uint32_t)VTCALL(v3, 4)(a1, a2, a4, (int64_t)v1) /* likely */;
    if (v19 >= 0) {
        *(uint32_u *)a3 = v19;
        return 1;
    }
    return 0;
}
